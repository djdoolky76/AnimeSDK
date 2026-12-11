#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class AnimationCurve; }

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceBlackHoleMaskView_BF5632A3F37DCBE6_TypeDefinitionIndex = 19988;

	struct alignas(8) PerformanceBlackHoleMaskView_BF5632A3F37DCBE6
	{
		::System::Boolean A28AE8E25EF04884; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single E5287A500EB71D9D; // 0x14
		::System::Single AFD5C6E23FE127FA; // 0x18
		::System::Byte _padding1[0x4];
		::UnityEngine::AnimationCurve* FF7CBD80374EBF06; // 0x20
		::System::Single BE821AEA28752116; // 0x28
		::System::Single A729875DF9D84702; // 0x2C
	};
}
