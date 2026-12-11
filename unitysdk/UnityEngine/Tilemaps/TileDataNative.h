#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Tilemaps/TileFlags.h"
#include "unitysdk/UnityEngine/Tilemaps/Tile_ColliderType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace UnityEngine::Tilemaps
{
	inline static constexpr unsigned int TileDataNative_TypeDefinitionIndex = 61344;

	struct alignas(4) TileDataNative
	{
		::System::Int32 m_Sprite; // 0x10
		::UnityEngine::Color m_Color; // 0x14
		::UnityEngine::Matrix4x4 m_Transform; // 0x24
		::System::Int32 m_GameObject; // 0x64
		::UnityEngine::Tilemaps::TileFlags m_Flags; // 0x68
		::UnityEngine::Tilemaps::Tile_ColliderType m_ColliderType; // 0x6C
	};
}
