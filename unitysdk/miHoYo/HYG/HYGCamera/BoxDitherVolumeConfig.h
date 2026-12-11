#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGCAMERA_BOXDITHERVOLUMECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8667050)
#define MIHOYO_HYG_HYGCAMERA_BOXDITHERVOLUMECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8667010)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int BoxDitherVolumeConfig_TypeDefinitionIndex = 354;

	class BoxDitherVolumeConfig : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 Offset; // 0x10
		::UnityEngine::Quaternion Rotaton; // 0x1C
		::UnityEngine::Vector3 BoxSize; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_BOXDITHERVOLUMECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_BOXDITHERVOLUMECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
