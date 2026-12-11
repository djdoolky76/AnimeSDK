#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class CameraCurve;

#define MIHOYO_HYG_HYGCAMERA_FREELOOKSENSITIVITY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD158350)
#define MIHOYO_HYG_HYGCAMERA_FREELOOKSENSITIVITY__CTOR_OFFSET UNITYSDK_OFFSET(0xD158470)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int FreeLookSensitivity_TypeDefinitionIndex = 17441;

	class FreeLookSensitivity : public ::System::Object
	{
	public:
		::CameraCurve* xRotSpeedCurve; // 0x10
		::System::Single mouseXSensitivity; // 0x18
		::System::Single xRotTimeScaler; // 0x1C
		::UnityEngine::Vector2 xRotSpeedRange; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_FREELOOKSENSITIVITY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_FREELOOKSENSITIVITY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
