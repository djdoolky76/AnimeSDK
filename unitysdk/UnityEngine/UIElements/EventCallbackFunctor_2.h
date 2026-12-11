#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/EventCallbackFunctorBase.h"

namespace System { class Object; }
namespace UnityEngine::UIElements { template <typename T1, typename T2> class EventCallback_2; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int EventCallbackFunctor_2_TypeDefinitionIndex = 48887;

	template <typename T1, typename T2>
	class EventCallbackFunctor_2 : public ::UnityEngine::UIElements::EventCallbackFunctorBase
	{
	public:
		::UnityEngine::UIElements::EventCallback_2<::System::Object*, ::System::Object*>* m_Callback; // 0x0
		::System::Int64 m_EventTypeId; // 0x0
		T1 _userArgs_k__BackingField; // 0x0
	};
}
