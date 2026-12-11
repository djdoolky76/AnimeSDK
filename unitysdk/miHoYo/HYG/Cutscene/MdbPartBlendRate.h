#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Cutscene/MdbPartCategory.h"

namespace UnityEngine { class AnimationCurve; }

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int MdbPartBlendRate_TypeDefinitionIndex = 9211;

	struct alignas(8) MdbPartBlendRate
	{
		::miHoYo::HYG::Cutscene::MdbPartCategory part; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* blendRate; // 0x18
	};
}
