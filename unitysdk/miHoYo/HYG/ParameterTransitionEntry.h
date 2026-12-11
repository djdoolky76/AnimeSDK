#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define MIHOYO_HYG_PARAMETERTRANSITIONENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xA76F280)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ParameterTransitionEntry_TypeDefinitionIndex = 2931;

	class ParameterTransitionEntry : public ::System::Object
	{
	public:
		::System::String* parameterName; // 0x10
		::System::Single startWeight; // 0x18
		::System::Single endWeight; // 0x1C
		::UnityEngine::AnimationCurve* curve; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARAMETERTRANSITIONENTRY__CTOR_OFFSET))(this);
		}
	};
}
