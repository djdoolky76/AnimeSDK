#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/CustomFade.h"

namespace UnityEngine { class AnimationCurve; }

#define ANIMANCER_CUSTOMFADE_CURVE_ACQUIRE_OFFSET UNITYSDK_OFFSET(0x61D4C40)
#define ANIMANCER_CUSTOMFADE_CURVE_CALCULATEWEIGHT_OFFSET UNITYSDK_OFFSET(0x61D5B70)
#define ANIMANCER_CUSTOMFADE_CURVE_RELEASE_OFFSET UNITYSDK_OFFSET(0x61D5BA0)
#define ANIMANCER_CUSTOMFADE_CURVE__CTOR_OFFSET UNITYSDK_OFFSET(0x61D5C00)

namespace Animancer
{
	inline static constexpr unsigned int CustomFade_Curve_TypeDefinitionIndex = 58150;

	class CustomFade_Curve : public ::Animancer::CustomFade
	{
	public:
		::UnityEngine::AnimationCurve* _Curve; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_CURVE__CTOR_OFFSET))(this);
		}

		static ::Animancer::CustomFade_Curve* Acquire(::UnityEngine::AnimationCurve* FF7CBD80374EBF06)
		{
			return ((::Animancer::CustomFade_Curve*(*)(::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_CURVE_ACQUIRE_OFFSET))(FF7CBD80374EBF06);
		}

		::System::Single CalculateWeight(::System::Single EF9E7E51737F43B9)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_CURVE_CALCULATEWEIGHT_OFFSET))(this, EF9E7E51737F43B9);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_CURVE_RELEASE_OFFSET))(this);
		}
	};
}
