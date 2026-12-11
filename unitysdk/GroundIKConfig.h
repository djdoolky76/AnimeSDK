#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define GROUNDIKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD319A80)

inline static constexpr unsigned int GroundIKConfig_TypeDefinitionIndex = 18067;

class GroundIKConfig : public ::System::Object
{
public:
	::UnityEngine::LayerMask layers; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::UnityEngine::LayerMask>* priorityLayers; // 0x18
	::System::Single maxStep; // 0x20
	::System::Single heightOffset; // 0x24
	::System::Single footSpeed; // 0x28
	::System::Single footRadius; // 0x2C
	::System::Single footCenterOffset; // 0x30
	::System::Single prediction; // 0x34
	::System::Single footRotationWeight; // 0x38
	::System::Single footRotationSpeed; // 0x3C
	::System::Single maxFootRotationAngle; // 0x40
	::System::Single liftPelvisWeight; // 0x44
	::UnityEngine::Vector2 FootHeightRange; // 0x48
	::UnityEngine::Vector2 FootPitchRange; // 0x50
	::UnityEngine::Vector2 FootYawRange; // 0x58
	::UnityEngine::Vector2 FootRollRange; // 0x60
	::System::Single pelvisUpDownRatio; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GROUNDIKCONFIG__CTOR_OFFSET))(this);
	}
};
