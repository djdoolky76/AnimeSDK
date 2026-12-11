#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class AnimationCurve; }

#define FEBUCCI_UI_EFFECTS_FLOATCURVE_EVALUATE_OFFSET UNITYSDK_OFFSET(0xD98B750)
#define FEBUCCI_UI_EFFECTS_FLOATCURVE__CTOR_OFFSET UNITYSDK_OFFSET(0xD98AED0)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int FloatCurve_TypeDefinitionIndex = 60162;

	struct alignas(8) FloatCurve
	{
		::System::Boolean enabled; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single defaultAmplitude; // 0x14
		::UnityEngine::AnimationCurve* weightOverTime; // 0x18
		::System::Single amplitude; // 0x20
		::System::Single waveSize; // 0x24

		::System::Void _ctor(::System::Single AB2324872E0F6A3A, ::System::Single F458C6751120E9AD, ::System::Single E2395BB4CF24AA2B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_FLOATCURVE__CTOR_OFFSET))(this, AB2324872E0F6A3A, F458C6751120E9AD, E2395BB4CF24AA2B);
		}

		::System::Single Evaluate(::System::Single FB6D42055AC4AE44, ::System::Int32 B92A6EF0A57DC0F7)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_FLOATCURVE_EVALUATE_OFFSET))(this, FB6D42055AC4AE44, B92A6EF0A57DC0F7);
		}
	};
}
