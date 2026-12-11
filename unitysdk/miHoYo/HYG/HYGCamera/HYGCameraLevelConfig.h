#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraLevelEnterType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALEVELCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6F36F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALEVELCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC6F37D0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraLevelConfig_TypeDefinitionIndex = 13890;

	class HYGCameraLevelConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::HYGCamera::HYGCameraLevelEnterType enterType; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALEVELCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALEVELCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
