#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine::Pool { template <typename T> class ObjectPool_1; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class IPanel; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StylePropertyAnimationSystem_Values_1_TransitionEventsFrameState_TypeDefinitionIndex = 49014;

	template <typename T>
	class StylePropertyAnimationSystem_Values_1_TransitionEventsFrameState : public ::System::Object
	{
	public:
		static ::UnityEngine::Pool::ObjectPool_1<::System::Collections::Generic::Queue_1<::UnityEngine::UIElements::EventBase*>*>** StaticGet_k_EventQueuePool()
		{
			return (::UnityEngine::Pool::ObjectPool_1<::System::Collections::Generic::Queue_1<::UnityEngine::UIElements::EventBase*>*>**)Il2CppClass::FromTypeDefinitionIndex(StylePropertyAnimationSystem_Values_1_TransitionEventsFrameState_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* elementPropertyStateDelta; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::Queue_1<::UnityEngine::UIElements::EventBase*>*>* elementPropertyQueuedEvents; // 0x0
		::UnityEngine::UIElements::IPanel* panel; // 0x0
		::System::Int32 m_ChangesCount; // 0x0
	};
}
