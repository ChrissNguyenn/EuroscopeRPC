#pragma once
#include <memory>
#include <vector>
#include <unordered_set>
#include <string>
#define WIN32_LEAN_AND_MEAN
#include <Windows.h>
#include <EuroScopePlugIn.h>
#include <discord_rpc.h>
#include "PositionNames.h"

using namespace EuroScopePlugIn;

enum State {
    IDLE = 0,
	CONTROLLING,
	OBSERVING,
    SWEATBOX,
    PLAYBACK,
    PROXY,
};

enum Tier {
    NONE = 0,
    GOLD
};

namespace rpc {
    // VCLvACC's Discord app: it sets the card title and images, see assets/discord/README.md
    constexpr auto APPLICATION_ID = "1583378603465515060";
    static int64_t StartTime;
    static bool SendPresence = true;

	constexpr uint32_t ONFIRE_THRESHOLD = 10; // 10 Traffics
	constexpr uint32_t HOUR_THRESHOLD = 3600; // 1 hour

    class EuroscopeRPCCommandProvider;

    class EuroscopeRPC : public CPlugIn
    {
    public:
        EuroscopeRPC();
        ~EuroscopeRPC();

		// Plugin lifecycle methods
		void Initialize();
		void Shutdown();
        void Reset();

        // Radar commands
        void DisplayMessage(const std::string& message, const std::string& sender = "");
		
        // Scope events
        void OnTimer(int Counter) override;

        // Getters
		bool getPresence() const { return m_presence; }

		// Setters
		void setPresence(bool presence) { m_presence = presence; }

    private:
        void discordSetup();
        void changeIdlingText();
		void updatePresence();
		void updateData();
		void updateConnectionType();
        void getAicraftCount();
        void runUpdate();

    private:
        // Plugin state
        bool initialized_ = false;
		bool m_presence = true; // Send presence to Discord

		int connectionType_ = State::IDLE;
		int lastUnknownConnectionType_ = -1;

		int tier_ = Tier::NONE;
        bool isOnFire_ = false;
        bool isGolden_ = false;
        std::string currentController_ = "";
        std::string currentFrequency_ = "";
        PositionNames positionNames_; // callsign -> radio name, from EuroscopeRPC_positions.txt
		std::string idlingText_ = "Đang nghỉ nhìn cái l gì?";
		int onlineTime_ = 0; // in hours
		int64_t controllingTime_ = 0; // in seconds
		int64_t lastUpdate_ = 0;
		std::unordered_set<std::string> trackedCallsigns_;
        
		uint32_t totalTracks_ = 0;
		uint32_t totalAircrafts_ = 0;
		uint32_t aircraftTracked_ = 0;

    };
} // namespace rpc