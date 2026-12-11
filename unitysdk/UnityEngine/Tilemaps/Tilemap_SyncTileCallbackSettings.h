#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Tilemaps
{
	inline static constexpr unsigned int Tilemap_SyncTileCallbackSettings_TypeDefinitionIndex = 61340;

	struct alignas(4) Tilemap_SyncTileCallbackSettings
	{
		::System::Boolean hasSyncTileCallback; // 0x10
		::System::Boolean hasPositionsChangedCallback; // 0x11
		::System::Boolean isBufferSyncTile; // 0x12
	};
}
