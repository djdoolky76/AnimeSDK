#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_TILE_TERRAINCOLLIDERGIZMOS__CTOR_OFFSET UNITYSDK_OFFSET(0xB74D200)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TerrainColliderGizmos_TypeDefinitionIndex = 8638;

	class TerrainColliderGizmos : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TERRAINCOLLIDERGIZMOS__CTOR_OFFSET))(this);
		}
	};
}
