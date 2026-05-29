# NetworkModeBlueprints

Unreal Engine plugin that exposes Blueprint nodes for checking the current network mode at runtime.

## Overview

NetworkModeBlueprints provides a small set of Blueprint utility functions to detect whether the current world is running as a dedicated server, standalone game, network client, or listen server. It also includes helpers for distinguishing listen-server host and client behavior.

## Features

- Detect dedicated server mode
- Detect standalone mode
- Detect network client mode
- Detect listen server mode
- Distinguish listen server host and local client controllers

## Requirements

- An Unreal Engine project
- A compatible Unreal Engine version for this plugin
- Access to the project’s `Plugins` directory

## Supported Platforms

- Windows (Win64)
- macOS
- Linux

## Installation

1. Copy the `NetworkModeBlueprints` plugin folder into your project's `Plugins` directory.
   - Example: `YourProject/Plugins/NetworkModeBlueprints`
2. Open the project in Unreal Engine.
3. If prompted, enable the plugin and rebuild the project.
4. Restart the editor if Unreal requests it.

## Setup

1. Open your project in Unreal Engine.
2. Navigate to **Edit > Plugins**.
3. Search for **Network Mode Blueprints**.
4. Enable the plugin.
5. Restart Unreal Engine if required.

## Usage

After enabling the plugin, the Blueprint nodes are available under the **Network Mode** category.

The plugin exposes the following helper functions:

- `IsDedicatedServer`
- `IsStandaloneMode`
- `IsNetClient`
- `IsListenServer`
- `GetListenClient`
- `GetListenServer`

Typical usage is to pass a valid world context object, then branch your Blueprint logic based on the returned value.

## Troubleshooting

### Plugin does not appear in the Plugins window

- Verify the plugin is located in the correct `Plugins` folder.
- Verify the plugin archive has been fully extracted.
- Confirm the `.uplugin` file exists.
- Remove the `Binaries` and `Intermediate` folders from the plugin directory.
- Regenerate project files and reopen the project.

### Unreal asks to rebuild

- Make sure the plugin version matches your Unreal Engine version.
- Rebuild the project from your IDE or from Unreal Editor.

### Blueprint nodes do not appear

- Confirm the plugin is enabled.
- Check that the Blueprint graph is using a valid world context object.
- Verify the output log for compile or load errors.

## License

This plugin is distributed under the Fab Standard License.

## Support

For issues, feature requests, or support, please open an issue on the
project repository or contact the author:

- Repository: https://github.com/NoaSecond/NetworkModeBlueprints
- Author: Noa Second - https://noasecond.com