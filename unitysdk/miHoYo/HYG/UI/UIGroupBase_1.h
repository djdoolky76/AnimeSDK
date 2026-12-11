#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIGroupBase_1_TypeDefinitionIndex = 19246;

	template <typename T>
	class UIGroupBase_1 : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean notRefreshOnEnable; // 0x0
		::System::Collections::Generic::List_1<T>* targetGroups; // 0x0
		::System::Int32 _curState; // 0x0
	};
}
