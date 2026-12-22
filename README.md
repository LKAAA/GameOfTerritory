# The Game Of Territory

**Built with:** Unreal Engine 5 · Blueprints · C++ · Git

The Game of Territory is a dark fantasy story based game. As you sit in the dark corner of a tavern, a stranger walks up to you and invites you to play a game called Territory. He seems friendly enough as he teaches you how to play, but things quickly take a twist for the worst as he implores you to begin betting more and more on each game.

## Gameplay Previews

[![V0.1 Full Gameplay Video](https://www.youtube.com/embed/jpFznfOEja4?si=1h6Stos7wndwVFv6)](https://www.youtube.com/embed/jpFznfOEja4?si=1h6Stos7wndwVFv6)

<img width="426" height="240" alt="TerritoryVisuals" src="https://github.com/user-attachments/assets/b48a8b63-a25f-4284-ac23-461c7b6c1156" />

*A quick look at the visuals of the game*

---

## Core Architecture & Systems

The primary engineering goal of this project is **data-driven modularity**—separating game rules, card definitions, and narrative scripting from core Blueprint logic so new cards, encounters, and dialogue beats can be tuned and expanded without hardcoding state transitions.

### Tabletop State Machine & Turn Loop
Matches are governed by a structured game-flow state machine controlling table transitions, coin flips, deck draws, lane placement, and end-of-round resolution:
- **8-Card Strategic Deck:** Four point tiers (1–4), each with two unique cards (*Slave, Farmer* [1] · *Sailor, Merchant* [2] · *Judge, Warrior* [3] · *King, Queen* [4]).
- **Scripted Tutorial & Dynamic Play:** Supports deterministic RNG overrides for onboarding (ensuring the player learns the rules smoothly in the opening match) before transitioning into standard randomized play with a pre-game coin flip to decide turn order.
- **Opponent Pacing:** Incorporates tunable, variable delay intervals before opponent moves to simulate "thinking" time and heighten tension during high-stakes rounds.

### First-Person Diegetic Interaction & Raycasting
Rather than relying on cluttered 2D HUD overlays, player interaction is grounded directly in the 3D scene:
- **Constrained First-Person Camera:** Allows players to look naturally around the tavern table and track the stranger's movements while keeping focus locked to the playable space.
- **Raycast Selection System:** A center-screen crosshair fires line traces on left-click to select cards, lanes, and tavern props directly in world space.
- **Tactile Game Feel & Readability:** Engineered around clear visual feedback—dynamic card hover highlighting, lane separation on placement, camera-relative card zoom inspection, and shrinking deck geometry synced to remaining draw count.

### Data-Driven Dialogue & Narrative System
Built to seamlessly interleave storytelling with active card gameplay:
- **Interruptible Flow:** Dialogue can pause active card placement mid-turn for character reactions, lore drops, and escalating wagers.
- **Expressive Text & Audio:** Designed for typewriter text reveals, instant-finish click overrides, voice-blip audio cues, and procedural text effects (such as shaky lettering for coughing and vocal emphasis).

### Visual Pipeline
- **PSX-Inspired Low-Poly 3D:** Stylized dark fantasy tavern setting designed for stark lighting contrast and atmospheric storytelling.
- **Custom Pixel Art Shader:** Real-time post-process/material pipeline unifying 3D meshes, cards, and UI elements into a cohesive retro aesthetic.

---

## Story Excerpt (Chapter 1)

The player is sitting at a table in a dimly lit tavern. There is a mug of ale on the table in front of the player. The player is looking ahead and slightly down.

Stranger: “Oi there lad.”

The player camera looks up and to the right at a cloaked figure standing next to them.

Stranger: “What say ye’ fancy a game o’ Territory?”

Player Dialogue Option: “Territory?”

The stranger walks around to the opposite end of the table. The player’s camera follows.

Stranger: “Aye, Territory.”

The stranger pulls up a small rectangular box with a leather clasp on it.

Stranger: “Don’t say ye’ never heard o’ it?”

Player Dialogue Option: “Can't say I have.”

Stranger: “I’m surprised. It’s quite the well known game.”

The stranger opens up the box and pulls from it a small deck of cards which he lays face down on the table.

Stranger: “Now typically, ye’ would put coin on the line. But fer’ yer’ first time, we can have o’ game fer’ fun.”

Shuffles the cards.

Stranger: “I’ll let ye’ go first.”

*Explains game’s rules in tutorial*
*Player plays one game (player always wins this one, set RNG)*

Stranger: “Very good draws there. Yer a natural lad. *laugh* Now what say we put a coin on r’ next one.”

The stranger reaches into pocket and places a coin down on the table. The player looks down at their own pocket, reaches down and follows suit. The stranger reshuffles the deck and once again places it face down.

Stranger: “Now we flip fer’ turn.”
