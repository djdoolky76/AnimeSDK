#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/EventCallbackFunctorBase.h"

namespace System { class Object; }
namespace UnityEngine::UIElements { template <typename T> class EventCallback_1; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int EventCallbackFunctor_1_TypeDefinitionIndex = 48489;

	template <typename T>
	class EventCallbackFunctor_1 : public ::UnityEngine::UIElements::EventCallbackFunctorBase
	{
	public:
		::UnityEngine::UIElements::EventCallback_1<::System::Object*>* m_Callback; // 0x0
		::System::Int64 m_EventTypeId; // 0x0
	};
}
