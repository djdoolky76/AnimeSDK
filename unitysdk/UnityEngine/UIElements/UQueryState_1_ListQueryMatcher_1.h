#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/UQuery_UQueryMatcher.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UQueryState_1_ListQueryMatcher_1_TypeDefinitionIndex = 49322;

	template <typename T>
	class UQueryState_1_ListQueryMatcher_1 : public ::UnityEngine::UIElements::UQuery_UQueryMatcher
	{
	public:
		::System::Collections::Generic::List_1<T>* _matches_k__BackingField; // 0x0
	};
}
