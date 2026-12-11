#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGCAMERA_PREDICTPROTECTCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB57C360)
#define MIHOYO_HYG_HYGCAMERA_PREDICTPROTECTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB57C340)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int PredictProtectConfig_TypeDefinitionIndex = 7995;

	class PredictProtectConfig : public ::System::Object
	{
	public:
		::UnityEngine::LayerMask predictCollisionLayers; // 0x10
		::System::Single rayAngle; // 0x14
		::System::Int32 rayCount; // 0x18
		::System::Single precision; // 0x1C
		::System::Int32 iteration; // 0x20
		::System::Boolean enableSmoothDamp; // 0x24
		::System::Byte _padding0[0x3];
		::System::Single smoothDampTime; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_PREDICTPROTECTCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_PREDICTPROTECTCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
