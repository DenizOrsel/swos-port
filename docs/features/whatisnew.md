# What's New in This Fork

Summary of features added on top of upstream [`zlatkok/swos-port`](https://github.com/zlatkok/swos-port).

## Career & Multiplayer
- **Multi-League Hotseat Career (up to 32 players):** Manage clubs across different countries and divisions in one shared save (`.CAR` + `.hot`) with synchronized calendars, head-to-head matches, concurrent European cups, and cross-league human-to-human transfers.
- **Stadium & Facilities Management:** Upgrade stands, pitch, youth academy, training ground, medical center, and ticket pricing from a native Career Hub `STADIUM` menu with dynamic attendance and matchday revenue.
- **Sponsor Challenges:** Accept seasonal sponsor objectives with cash bonuses and reputation rewards.
- **Press Conferences & Manager Charisma:** Answer post-match press questions (or speak via voice input) to build manager charisma that affects board trust, fan mood, and job offers.
- **Dressing Room Dilemmas:** Handle mid-season squad morale events and player decisions with lasting career consequences.
- **Pre-Match Assistant & Scout Spotlight:** Get tactical briefings and key player matchups before kickoff.
- **Transfer Impact Analysis:** Evaluates how incoming and outgoing transfers affect squad balance and club expectations.
- **Career Achievements:** Track and unlock club and manager milestones from a dedicated Achievements menu.

## AI / LLM Immersion (Optional via `ai.ini`)
- **Post-Match Tabloid Newspaper:** Generates a front-page sports newspaper with headlines, match reports, and ratings after every game.
- **Live Supporter Stream:** Scrolling fan reactions responding dynamically to match events and results.
- **Voice Input for Press & Reports:** Speak directly into your mic to answer press conferences and interact with AI features.

## Match Presentation & Physics
- **Animated Team-Colored Stadium Spectators:** 5-frame animated pixel-art crowd around the pitch dynamically tinted to the home club's colors.
- **Physics-Driven Goal Nets:** Real-time cloth/spring net deformation reacting to ball impact velocity and placement.
- **Pitch Visual Effects & Free-Kick Aim Overlay:** Enhanced pitch effects and optional free-kick aiming guide.
- **Club, National Team & League Logos:** Renders 700+ club/nation crests and 35 league badges across menus and the match HUD.
- **Modernized Match HUD & Goal Toaster:** Restyled bottom scoreboard, live match statistics overlay, and broadcast-style goal scorer banners.

## Analytics & Distribution
- **Match Telemetry V2 & Embedded SWOSalytics Browser:** Exports detailed per-match JSON telemetry (xG, heat/pass/shot stats, position-balanced ratings, career session metadata) with a native `TELEMETRY` button opening `swosalytics.vercel.app` inside an embedded Edge WebView2 window.
- **Clean Bring-Your-Own-DATA Engine Packaging:** Splits mod assets from copyrighted SWOS `DATA/` files and adds a first-launch SWOS folder picker with graceful audio/background fallbacks so you can legally distribute an engine-only build.
