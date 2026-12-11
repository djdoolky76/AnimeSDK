#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Mesh; }

#define MIHOYO_HYG_TILE_ATLASRENDERELEM_CLEAR_OFFSET UNITYSDK_OFFSET(0xA77FA40)
#define MIHOYO_HYG_TILE_ATLASRENDERELEM_GET_ISRESVALID_OFFSET UNITYSDK_OFFSET(0xA77FAF0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int AtlasRenderElem_TypeDefinitionIndex = 2955;

	struct alignas(8) AtlasRenderElem
	{
		::UnityEngine::Mesh* mesh; // 0x10
		::System::Int32 atlasEntryKey; // 0x18

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_ATLASRENDERELEM_CLEAR_OFFSET))(this);
		}

		::System::Boolean get_isResValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_ATLASRENDERELEM_GET_ISRESVALID_OFFSET))(this);
		}
	};
}
