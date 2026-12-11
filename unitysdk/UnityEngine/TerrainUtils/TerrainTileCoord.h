#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_TERRAINUTILS_TERRAINTILECOORD__CTOR_OFFSET UNITYSDK_OFFSET(0x150DE8A0)

namespace UnityEngine::TerrainUtils
{
	inline static constexpr unsigned int TerrainTileCoord_TypeDefinitionIndex = 61083;

	struct alignas(4) TerrainTileCoord
	{
		::System::Int32 tileX; // 0x10
		::System::Int32 tileZ; // 0x14

		::System::Void _ctor(::System::Int32 F866C04ACD6670B2, ::System::Int32 E12C9779A9CB0B7C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINUTILS_TERRAINTILECOORD__CTOR_OFFSET))(this, F866C04ACD6670B2, E12C9779A9CB0B7C);
		}
	};
}
