#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraDitherType.h"
#include "unitysdk/miHoYo/HYG/HYGMaterialMod/DitherType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGCAMERA_CAMERADITHERSINGLECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC4BE9A0)
#define MIHOYO_HYG_HYGCAMERA_CAMERADITHERSINGLECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC4BEAC0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int CameraDitherSingleConfig_TypeDefinitionIndex = 13125;

	class CameraDitherSingleConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::HYGCamera::CameraDitherType source; // 0x10
		::System::Single ditherRate; // 0x14
		::miHoYo::HYG::HYGMaterialMod::DitherType ditherType; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERADITHERSINGLECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERADITHERSINGLECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
