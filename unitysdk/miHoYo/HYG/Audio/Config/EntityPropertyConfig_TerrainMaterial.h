#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"

#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYPROPERTYCONFIG_TERRAINMATERIAL__CTOR_OFFSET UNITYSDK_OFFSET(0xD1703D0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int EntityPropertyConfig_TerrainMaterial_TypeDefinitionIndex = 17473;

	class EntityPropertyConfig_TerrainMaterial : public ::System::Object
	{
	public:
		::miHoYo::HYG::MapCellType mapType; // 0x10
		::System::UInt32 desktopMaterialSwitch; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYPROPERTYCONFIG_TERRAINMATERIAL__CTOR_OFFSET))(this);
		}
	};
}
