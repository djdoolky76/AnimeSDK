#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StylePropertyId.h"

namespace System { template <typename T1, typename T2> class Func_2; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ComputedTransitionProperty_TypeDefinitionIndex = 49305;

	struct alignas(8) ComputedTransitionProperty
	{
		::UnityEngine::UIElements::StyleSheets::StylePropertyId id; // 0x10
		::System::Int32 durationMs; // 0x14
		::System::Int32 delayMs; // 0x18
		::System::Byte _padding0[0x4];
		::System::Func_2<::System::Single, ::System::Single>* easingCurve; // 0x20
	};
}
