#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Tilemaps/TileData.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace UnityEngine::Tilemaps { class TileBase; }

namespace UnityEngine::Tilemaps
{
	inline static constexpr unsigned int Tilemap_SyncTile_TypeDefinitionIndex = 61339;

	struct alignas(8) Tilemap_SyncTile
	{
		::UnityEngine::Vector3Int m_Position; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Tilemaps::TileBase* m_Tile; // 0x20
		::UnityEngine::Tilemaps::TileData m_TileData; // 0x28
	};
}
