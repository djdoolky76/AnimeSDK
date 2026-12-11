#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Event; }
namespace UnityEngine::UIElements { class KeyDownEvent; }

#define UNITYENGINE_UIELEMENTS_KEYBOARDEVENTEXTENSIONS_SHOULDSENDNAVIGATIONMOVEEVENTRUNTIME_OFFSET UNITYSDK_OFFSET(0x151B7E40)
#define UNITYENGINE_UIELEMENTS_KEYBOARDEVENTEXTENSIONS_SHOULDSENDNAVIGATIONMOVEEVENT_OFFSET UNITYSDK_OFFSET(0x151FAD70)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int KeyboardEventExtensions_TypeDefinitionIndex = 48740;

	class KeyboardEventExtensions : public ::System::Object
	{
	public:
		static ::System::Boolean ShouldSendNavigationMoveEvent(::UnityEngine::UIElements::KeyDownEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::KeyDownEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYBOARDEVENTEXTENSIONS_SHOULDSENDNAVIGATIONMOVEEVENT_OFFSET))(E0AE31CDB5AC59D6);
		}

		static ::System::Boolean ShouldSendNavigationMoveEventRuntime(::UnityEngine::Event* E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::UnityEngine::Event*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYBOARDEVENTEXTENSIONS_SHOULDSENDNAVIGATIONMOVEEVENTRUNTIME_OFFSET))(E0AE31CDB5AC59D6);
		}
	};
}
