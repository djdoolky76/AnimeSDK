#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGCAMERA_SPHEREDITHERVOLUMECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB431F30)
#define MIHOYO_HYG_HYGCAMERA_SPHEREDITHERVOLUMECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB431F10)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int SphereDitherVolumeConfig_TypeDefinitionIndex = 839;

	class SphereDitherVolumeConfig : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 Offset; // 0x10
		::System::Single Radius; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_SPHEREDITHERVOLUMECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_SPHEREDITHERVOLUMECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
