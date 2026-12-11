#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/StructureFeature.h"

namespace miHoYo::HYG::Tile { class StructureConfig; }

#define MIHOYO_HYG_TILE_BAKEDSTRUCTURECONFIGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x9898420)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int BakedStructureConfigEntry_TypeDefinitionIndex = 21963;

	class BakedStructureConfigEntry : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tile::StructureFeature structureFeature; // 0x10
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::Tile::StructureConfig* config; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDSTRUCTURECONFIGENTRY__CTOR_OFFSET))(this);
		}
	};
}
