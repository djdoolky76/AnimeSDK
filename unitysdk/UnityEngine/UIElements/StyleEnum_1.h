#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/StyleKeyword.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleEnum_1_TypeDefinitionIndex = 48680;

	template <typename T>
	struct alignas(8) StyleEnum_1
	{
		T m_Value; // 0x0
		::UnityEngine::UIElements::StyleKeyword m_Keyword; // 0x0
	};
}
