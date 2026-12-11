#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraSphericalControl_AxisKind.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class AnimationCurve; }

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraSphericalControl_AxisLerpTask_TypeDefinitionIndex = 17034;

	struct alignas(8) HYGCameraSphericalControl_AxisLerpTask
	{
		::System::Boolean active; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single elapsed; // 0x14
		::System::Single duration; // 0x18
		::System::Single start; // 0x1C
		::System::Single target; // 0x20
		::System::Byte _padding1[0x4];
		::UnityEngine::AnimationCurve* curve; // 0x28
		::System::Boolean angleLerp; // 0x30
		::System::Byte _padding2[0x3];
		::miHoYo::HYG::HYGCamera::HYGCameraSphericalControl_AxisKind kind; // 0x34
		::System::Action_1<::System::Boolean>* callback; // 0x38
	};
}
