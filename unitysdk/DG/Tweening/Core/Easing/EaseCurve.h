#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AnimationCurve; }

#define DG_TWEENING_CORE_EASING_EASECURVE_EVALUATE_OFFSET UNITYSDK_OFFSET(0xD96AA80)
#define DG_TWEENING_CORE_EASING_EASECURVE__CTOR_OFFSET UNITYSDK_OFFSET(0xD96AA70)

namespace DG::Tweening::Core::Easing
{
	inline static constexpr unsigned int EaseCurve_TypeDefinitionIndex = 58426;

	class EaseCurve : public ::System::Object
	{
	public:
		::UnityEngine::AnimationCurve* _animCurve; // 0x10

		::System::Void _ctor(::UnityEngine::AnimationCurve* E01423031AF44D58)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_EASING_EASECURVE__CTOR_OFFSET))(this, E01423031AF44D58);
		}

		::System::Single Evaluate(::System::Single E593720934ACDA9A, ::System::Single AFD5C6E23FE127FA, ::System::Single BD83A6B4F788D2E1, ::System::Single B5EEF67A01CBD70B)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_EASING_EASECURVE_EVALUATE_OFFSET))(this, E593720934ACDA9A, AFD5C6E23FE127FA, BD83A6B4F788D2E1, B5EEF67A01CBD70B);
		}
	};
}
