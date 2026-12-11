#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Material; }

#define MIHOYO_HYG_TILE_MATERIALATLASENTRY_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xBF251A0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int MaterialAtlasEntry_TypeDefinitionIndex = 11132;

	struct alignas(8) MaterialAtlasEntry
	{
		::UnityEngine::Material* material; // 0x10
		::System::Int32 atlasEntryKey; // 0x18

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_MATERIALATLASENTRY_GET_ISVALID_OFFSET))(this);
		}
	};
}
