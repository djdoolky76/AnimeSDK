#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Transform; }

#define SIMULATIONSIMPLEDROPSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xAB07D80)

inline static constexpr unsigned int SimulationSimpleDropSetting_TypeDefinitionIndex = 4097;

class SimulationSimpleDropSetting : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Int32 id; // 0x20
	::System::Boolean disableRotation; // 0x24
	::System::Byte _padding0[0x3];
	::System::Single horizontalDuration; // 0x28
	::System::Byte _padding1[0x4];
	::UnityEngine::AnimationCurve* horizontalCurve; // 0x30
	::UnityEngine::Vector3 offset; // 0x38
	::UnityEngine::Vector3 gravity; // 0x44
	::System::Single damping; // 0x50
	::System::Int32 bounceRound_min; // 0x54
	::System::Int32 bounceRound_max; // 0x58
	::System::Int32 rotateRound; // 0x5C
	::System::Single rotateSpeed_min; // 0x60
	::System::Single rotateSpeed_max; // 0x64
	::System::Collections::Generic::List_1<::System::Single>* bounces; // 0x68
	::System::Single touchCount; // 0x70
	::System::Single collisionOffset; // 0x74
	::System::Boolean controlPoint2; // 0x78
	::System::Byte _padding2[0x3];
	::System::Single axisLength; // 0x7C
	::UnityEngine::Transform* followFlag; // 0x80
	::UnityEngine::Transform* restoreFlag; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSIMPLEDROPSETTING__CTOR_OFFSET))(this);
	}
};
