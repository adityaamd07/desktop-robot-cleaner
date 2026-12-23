# desktop-robot-cleaner
A desktop robot meant to sweep debris off a smooth surface and then
sanitize it. I started it as a rising sophomore in mechanical engineering
with no design or electronics experience.

## The plan
| Phase | Goal | Outcome |
|---|---|---|
| 1 | Human-controlled driving, sweeping and spray | Not completed |
| 2 | Automatic cleaning pad changing | Not started |
| 3 | Autonomous driving | Not started |

## Project accomplishments, current happenings, and future goals 
Since the project's start I have done the following: 
- Designed and fabricated a 7" circular chassis, ensuring that the chassis is able to fit tight space constraints between all components
- Designed a Scotch Yoke mechanism to move a cleaning pad back and forth, designed to sweep areas. 
- Selected the proper materials, including chassis make, sensors, motors, and main chip driving performance
- Breadboard tested and permanently soldered components, utilizing IC sockets, screw terminals, and multmeter testing to ensure connectivity. 
- Designed a C++ firmware architecture using PlatformIO to have manual drive and sweeping capabilities

## Repo Structure: 
- docs
    - media: For all photos and vidoes I take during the project
    - sketches: a folder of all planning sketches I do for this project. To me, a planning sketch is one that I do simply to view an overall layout. Crucially, it does NOT have any dimensions. 
    - design_decisions: A log of decisions made throughout this project, including the rationale behind these decisions
    - materials purchased: a bill of all things bought for this project in order to keep tally of budget
    - components_list: a list of all components necessary for this project, both purchased and not yet acquired.
    - current: a planning document to organize tasks I need to accomplish in a given day, and the following days and week
- hardware: 
    - Chassis: all CAD models or engineering drawings including the full robot chassis
    - cleaning mechanism: all CAD models or engineering drawings/reasonings relating to the cleaning mechanism
- firmware: Used platformio in VSCODE
    - include: contains headerfiles
    - lib: any imported libraries
    - src: all source code
    - test: any test code
    - pio/build: ESP32 files preloaded by platformio
    - vscode: json files preloaded by vscode

## Status: Paused before v1 (December 2026)
I'm pausing this project before getting a fully working robot. The firmware was
completed and not uploaded to the ESP32, and the mechanical design has problems that
I think are worth taking a long time to think about before resuming development.

## What went wrong
- I didn't have a full CAD model ready before going into assembly. 
- The cleaning mechanism sits too low, so the robot isn't really drivable.
  It needed a caster and better height measurements.
- The 7" circular chassis was too small for my mostly square components,
  and the single level got crowded.
- The cleaning mechanism was a 3D printing nightmare. 

## What I'd do differently
- Model everything in CAD first, including screws, nuts and electronics.
- Use a larger, two-tier chassis.
- Simplify printed parts and use heat-set inserts.
- Compare a rack and pinion against the crank-slider before committing.

## What I got out of it
General principles of how to plan an engineering project, and a clearer idea of how to plan
a mechanical build before making parts.




