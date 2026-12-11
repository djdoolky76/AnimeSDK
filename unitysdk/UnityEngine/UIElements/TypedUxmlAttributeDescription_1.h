#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/UxmlAttributeDescription.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TypedUxmlAttributeDescription_1_TypeDefinitionIndex = 48875;

	template <typename T>
	class TypedUxmlAttributeDescription_1 : public ::UnityEngine::UIElements::UxmlAttributeDescription
	{
	public:
		T _defaultValue_k__BackingField; // 0x0
	};
}
