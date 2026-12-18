# Discord images

The plugin only sends an image *key*. Discord shows the image stored under that key in the application whose ID is `APPLICATION_ID` in [`src/EuroscopeRPC.h`](../../src/EuroscopeRPC.h). Changing a PNG here does nothing until it is uploaded.

`APPLICATION_ID` (`1583378603465515060`) is VCLvACC's own Discord application, "VCLvACC RPC". Discord uses that application name as the card title.

> **The card has no images until they are uploaded to that application.** [This list](https://discord.com/api/v10/oauth2/applications/1583378603465515060/assets) shows what is uploaded; `[]` means nothing yet.

## Keys

| Asset key | File | Shown when |
|---|---|---|
| `main` | `main.png` | Up to 1 hour of controlling |
| `gold` | `gold.png` | More than 1 hour of controlling |
| `mainfire` | `mainfire.png` | As `main`, tracking 10 aircraft or more |
| `goldfire` | `goldfire.png` | As `gold`, tracking 10 aircraft or more |
| `radarlogo` | `radarlogo.png` | Small badge while controlling or in sweatbox |

The streak counts time spent controlling or in sweatbox. Observing and playback pause it, and disconnecting resets it.

## Upload steps

1. Open the [VCLvACC RPC application](https://discord.com/developers/applications/1583378603465515060) with an account that has access to it.
2. Optional: on **General Information**, change the name. It is the card title.
3. Open **Rich Presence > Art Assets** and click **Add Image(s)**.
4. Add the five PNGs from this folder.
5. Check that each asset name matches its key in the table exactly, in lowercase and without `.png`. Then click **Save Changes**.
6. New images can take several minutes to appear. If one is missing, wait, then restart Discord.

To replace an image later, delete the old asset first, then add the new file under the same key.

## Sources

- Logo: official square colour emblem from the [VCLvACC logo pack](https://vclvacc.net/about/logo), on the brand's "Aero White" (`#f6f8fc`) because its navy is unreadable on Discord's dark theme.
- Streak images: the "Make VCLvACC Great Again" banner, padded to a square.
- Radar badge: `radarlogo`, unchanged, from the upstream French vACC Discord application (`1408567135428673546`).
- Flame: [Noto Emoji](https://github.com/googlefonts/noto-emoji) by Google, Apache License 2.0, resized with a white outline.
