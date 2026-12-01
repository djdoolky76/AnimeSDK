#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define MOLEMOLE_CONFIG_HUMANCANNONCAMERACONFIG_GET_RUNTIMEMAXPITCH_OFFSET UNITYSDK_OFFSET(0x125C0960)
#define MOLEMOLE_CONFIG_HUMANCANNONCAMERACONFIG_GET_RUNTIMEMINPITCH_OFFSET UNITYSDK_OFFSET(0x125C0950)
#define MOLEMOLE_CONFIG_HUMANCANNONCAMERACONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x125C0970)

namespace MoleMole::Config
{
	inline static constexpr unsigned int HumanCannonCameraConfig_TypeDefinitionIndex = 46964;

	class HumanCannonCameraConfig : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 followOffset; // 0x10
		::UnityEngine::Vector3 cameraOffset; // 0x1C
		::System::Single fieldOfView; // 0x28
		::System::Single rollAngle; // 0x2C
		::System::Single minPitch; // 0x30
		::System::Single maxPitch; // 0x34
		::System::Boolean enableInitPitch; // 0x38
		::System::Byte _padding0[0x3];
		::System::Single initPitchAngle; // 0x3C
		::System::Boolean useOffsetBasePoint; // 0x40
		::System::Byte _padding1[0x7];
		::System::String* basePointAttachPoint; // 0x48
		::System::Boolean EnableShake; // 0x50
		::System::Byte _padding2[0x3];
		::System::Single ShakeScale; // 0x54
		::System::Single blendInDuration; // 0x58
		::System::Byte _padding3[0x4];
		::System::String* blendInCurveKey; // 0x60
		::System::Single blendOutDuration; // 0x68
		::System::Byte _padding4[0x4];
		::System::String* blendOutCurveKey; // 0x70
		::System::Boolean enableNearClipPlaneOverride; // 0x78
		::System::Byte _padding5[0x3];
		::System::Single nearClipPlane; // 0x7C
		::System::Boolean MuteCameraCollision; // 0x80
		::System::Byte _padding6[0x3];
		::System::Single OverrideCollisionInterpToSpeed; // 0x84

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HUMANCANNONCAMERACONFIG__CTOR_OFFSET))(this);
		}

		::System::Single get_RuntimeMinPitch()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HUMANCANNONCAMERACONFIG_GET_RUNTIMEMINPITCH_OFFSET))(this);
		}

		::System::Single get_RuntimeMaxPitch()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HUMANCANNONCAMERACONFIG_GET_RUNTIMEMAXPITCH_OFFSET))(this);
		}
	};
}
