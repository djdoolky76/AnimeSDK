#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::UIElements { class BaseVerticalCollectionView; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseVerticalCollectionView___c__DisplayClass172_0_TypeDefinitionIndex = 48975;

	struct alignas(8) BaseVerticalCollectionView___c__DisplayClass172_0
	{
		::System::Boolean selectedIndicesChanged; // 0x10
		::System::Byte _padding0[0x7];
		::UnityEngine::UIElements::BaseVerticalCollectionView* __4__this; // 0x18
		::System::Int32 previousSelectionCount; // 0x20
	};
}
