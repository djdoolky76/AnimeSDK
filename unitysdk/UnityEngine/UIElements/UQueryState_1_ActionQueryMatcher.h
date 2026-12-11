#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/UQuery_UQueryMatcher.h"

namespace System { template <typename T> class Action_1; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UQueryState_1_ActionQueryMatcher_TypeDefinitionIndex = 49323;

	template <typename T>
	class UQueryState_1_ActionQueryMatcher : public ::UnityEngine::UIElements::UQuery_UQueryMatcher
	{
	public:
		::System::Action_1<T>* _callBack_k__BackingField; // 0x0
	};
}
