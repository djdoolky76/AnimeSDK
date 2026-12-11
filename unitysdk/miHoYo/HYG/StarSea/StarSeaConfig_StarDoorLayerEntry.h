#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_STARSEA_STARSEACONFIG_STARDOORLAYERENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xC66EE00)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaConfig_StarDoorLayerEntry_TypeDefinitionIndex = 13683;

	class StarSeaConfig_StarDoorLayerEntry : public ::System::Object
	{
	public:
		::System::UInt64 starDoorEditorGuid; // 0x10
		::System::UInt32 targetLayerId; // 0x18
		::System::Single displayHintDistance; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEACONFIG_STARDOORLAYERENTRY__CTOR_OFFSET))(this);
		}
	};
}
