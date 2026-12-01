#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/UIZenkovItemIconBtnWidgetController_MobileDragIdentity.h"
#include "unitysdk/MoleMole/UIZenkovItemIconBtnWidgetController_MobileGestureState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class IFOANLJDFLP_OMJMMIAPJAO;
class OOAPPLIFBLC;
namespace UnityEngine { class GameObject; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }

#define MOLEMOLE_UIZENKOVITEMICONBTNWIDGETCONTROLLER_MOBILEDRAGPRESS__CTOR_OFFSET UNITYSDK_OFFSET(0x19395D30)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovItemIconBtnWidgetController_MobileDragPress_TypeDefinitionIndex = 44345;

	class UIZenkovItemIconBtnWidgetController_MobileDragPress : public ::System::Object
	{
	public:
		::UnityEngine::UI::Extension::UIButtonEx* Button; // 0x10
		::OOAPPLIFBLC* Capability; // 0x18
		::UnityEngine::GameObject* EndHandler; // 0x20
		::MoleMole::UIZenkovItemIconBtnWidgetController_MobileDragIdentity Identity; // 0x28
		::UnityEngine::EventSystems::PointerEventData* ParentEvent; // 0x80
		::IFOANLJDFLP_OMJMMIAPJAO* Pointer; // 0x88
		::UnityEngine::GameObject* DragHandler; // 0x90
		::UnityEngine::GameObject* InitializeHandler; // 0x98
		::UnityEngine::EventSystems::PointerEventData* Event; // 0xA0
		::UnityEngine::GameObject* BeginHandler; // 0xA8
		::UnityEngine::Vector2 LastPosition; // 0xB0
		::System::Int32 ParentDispatchDepth; // 0xB8
		::Foundation::Coroutine::CoroutineHandle Handle; // 0xBC
		::System::Boolean EligibleForClick; // 0xC0
		::System::Boolean PreservePendingClick; // 0xC1
		::System::Boolean Sampling; // 0xC2
		::System::Boolean EndRequested; // 0xC3
		::System::Int32 InputDepth; // 0xC4
		::System::Single ThresholdSqr; // 0xC8
		::System::UInt32 Generation; // 0xCC
		::System::Single BoundaryAngle; // 0xD0
		::System::Int32 PointerId; // 0xD4
		::UnityEngine::Vector2 Origin; // 0xD8
		::MoleMole::UIZenkovItemIconBtnWidgetController_MobileGestureState State; // 0xE0
		::System::Boolean Ended; // 0xE4
		::System::Boolean ScrollBegan; // 0xE5
		::System::Boolean EndSent; // 0xE6

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVITEMICONBTNWIDGETCONTROLLER_MOBILEDRAGPRESS__CTOR_OFFSET))(this);
		}
	};
}
