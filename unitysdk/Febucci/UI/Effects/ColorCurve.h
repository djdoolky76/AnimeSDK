#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color32.h"

namespace UnityEngine { class Gradient; }

#define FEBUCCI_UI_EFFECTS_COLORCURVE_EVALUATE_OFFSET UNITYSDK_OFFSET(0xD98B950)
#define FEBUCCI_UI_EFFECTS_COLORCURVE__CTOR_OFFSET UNITYSDK_OFFSET(0xD98AFF0)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int ColorCurve_TypeDefinitionIndex = 60079;

	struct alignas(8) ColorCurve
	{
		::System::Boolean enabled; // 0x10
		::System::Byte _padding0[0x7];
		::UnityEngine::Gradient* colorOverTime; // 0x18
		::System::Single waveSize; // 0x20
		::System::Single duration; // 0x24

		::System::Void _ctor(::System::Single F458C6751120E9AD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_COLORCURVE__CTOR_OFFSET))(this, F458C6751120E9AD);
		}

		::UnityEngine::Color32 Evaluate(::System::Single E593720934ACDA9A, ::System::Int32 B92A6EF0A57DC0F7)
		{
			return ((::UnityEngine::Color32(*)(::PVOID, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_COLORCURVE_EVALUATE_OFFSET))(this, E593720934ACDA9A, B92A6EF0A57DC0F7);
		}
	};
}
