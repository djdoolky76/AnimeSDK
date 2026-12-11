#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineBlendDefinition.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraInheritMode.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGFreeLookYInheritMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace GameModules::HYGCamera { class CameraTag; }
namespace System { class String; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERABLENDCONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x9C2F2E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERABLENDCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C2EDA0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERABLENDCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9C2EF90)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERABLENDCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9C2ED60)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERABLENDCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9C2ED90)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraBlendConfig_TypeDefinitionIndex = 22501;

	class HYGCameraBlendConfig : public ::System::Object
	{
	public:
		::System::String* from; // 0x10
		::System::String* to; // 0x18
		::GameModules::HYGCamera::CameraTag* toTag; // 0x20
		::GameModules::HYGCamera::CameraTag* fromTag; // 0x28
		::Cinemachine::CinemachineBlendDefinition blend; // 0x30
		::miHoYo::HYG::HYGCamera::HYGCameraInheritMode inheritMode; // 0x40
		::System::UInt32 wEvent; // 0x44
		::System::Single cutAngle; // 0x48
		::System::Boolean useAngleCutBlend; // 0x4C
		::System::Boolean overrideRotation; // 0x4D
		::System::Byte _padding0[0x2];
		::System::Single cutDistance; // 0x50
		::miHoYo::HYG::HYGCamera::HYGFreeLookYInheritMode freeLookIneriteYMode; // 0x54
		::System::Boolean maintainCamera; // 0x58
		::System::Boolean useDistanceCutBlend; // 0x59
		::System::Boolean keepNewBlendDurationWhenInterrupt; // 0x5A

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERABLENDCONFIG__CTOR_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERABLENDCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERABLENDCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERABLENDCONFIG_TOSTRING_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERABLENDCONFIG_GET_NAME_OFFSET))(this);
		}
	};
}
