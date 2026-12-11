#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/RaycastResult.h"
#include "unitysdk/UnityEngine/InputSystem/OnScreen/OnScreenControl.h"
#include "unitysdk/UnityEngine/InputSystem/OnScreen/OnScreenStick_Behaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/InputSystem/InputAction_CallbackContext.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::InputSystem { class InputAction; }

#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_BEGININTERACTION_OFFSET UNITYSDK_OFFSET(0x14C2DA50)
#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_DRAWGIZMOCIRCLE_OFFSET UNITYSDK_OFFSET(0x14C2E280)
#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_ENDINTERACTION_OFFSET UNITYSDK_OFFSET(0x14C2E220)
#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_GETCAMERAFROMCANVAS_OFFSET UNITYSDK_OFFSET(0x14C2D400)
#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_GET_BEHAVIOUR_OFFSET UNITYSDK_OFFSET(0x14C2F490)
#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_GET_CONTROLPATHINTERNAL_OFFSET UNITYSDK_OFFSET(0x14C2F4A0)
#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_GET_DYNAMICORIGINRANGE_OFFSET UNITYSDK_OFFSET(0x14C2EA90)
#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_GET_MOVEMENTRANGE_OFFSET UNITYSDK_OFFSET(0x14C2D3E0)
#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_GET_USEISOLATEDINPUTACTIONS_OFFSET UNITYSDK_OFFSET(0x14C2F450)
#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_MOVESTICK_OFFSET UNITYSDK_OFFSET(0x14C2DE20)
#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_ONDRAG_OFFSET UNITYSDK_OFFSET(0x14C2F4B0)
#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x14C2E540)
#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_ONPOINTERDOWN_1_OFFSET UNITYSDK_OFFSET(0x14C2E940)
#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x14C2D640)
#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_ONPOINTERMOVE_OFFSET UNITYSDK_OFFSET(0x14C2EAA0)
#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_ONPOINTERUP_1_OFFSET UNITYSDK_OFFSET(0x14C2EC50)
#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x14C2E420)
#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_SET_BEHAVIOUR_OFFSET UNITYSDK_OFFSET(0x14C2E410)
#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_SET_CONTROLPATHINTERNAL_OFFSET UNITYSDK_OFFSET(0x14C2E530)
#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_SET_DYNAMICORIGINRANGE_OFFSET UNITYSDK_OFFSET(0x14C2D4E0)
#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_SET_MOVEMENTRANGE_OFFSET UNITYSDK_OFFSET(0x14C2D3F0)
#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_SET_USEISOLATEDINPUTACTIONS_OFFSET UNITYSDK_OFFSET(0x14C2F480)
#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_START_OFFSET UNITYSDK_OFFSET(0x14C2ECC0)
#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_UPDATEDYNAMICORIGINCLICKABLEAREA_OFFSET UNITYSDK_OFFSET(0x14C2D500)
#define UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK__CTOR_OFFSET UNITYSDK_OFFSET(0x14C2F460)

namespace UnityEngine::InputSystem::OnScreen
{
	inline static constexpr unsigned int OnScreenStick_TypeDefinitionIndex = 51735;

	class OnScreenStick : public ::UnityEngine::InputSystem::OnScreen::OnScreenControl
	{
	public:
		// static const ::System::String* kDynamicOriginClickable; // 0x0
		::System::Single m_MovementRange; // 0x38
		::System::Single m_DynamicOriginRange; // 0x3C
		::System::String* m_ControlPath; // 0x40
		::UnityEngine::InputSystem::OnScreen::OnScreenStick_Behaviour m_Behaviour; // 0x48
		::System::Boolean m_UseIsolatedInputActions; // 0x4C
		::System::Byte _padding0[0x3];
		::UnityEngine::InputSystem::InputAction* m_PointerDownAction; // 0x50
		::UnityEngine::InputSystem::InputAction* m_PointerMoveAction; // 0x58
		::UnityEngine::Vector3 m_StartPos; // 0x60
		::UnityEngine::Vector2 m_PointerDownPos; // 0x6C
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::EventSystems::RaycastResult>* m_RaycastResults; // 0x78
		::UnityEngine::EventSystems::PointerEventData* m_PointerEventData; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK__CTOR_OFFSET))(this);
		}

		::System::Single get_movementRange()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_GET_MOVEMENTRANGE_OFFSET))(this);
		}

		::System::Void set_movementRange(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_SET_MOVEMENTRANGE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Camera* GetCameraFromCanvas()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_GETCAMERAFROMCANVAS_OFFSET))(this);
		}

		::System::Void set_dynamicOriginRange(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_SET_DYNAMICORIGINRANGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnPointerDown(::UnityEngine::InputSystem::InputAction_CallbackContext B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputAction_CallbackContext))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_ONPOINTERDOWN_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void BeginInteraction(::UnityEngine::Vector2 B5856E7E7DCB4295, ::UnityEngine::Camera* F7F456AB5EFD2E6D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_BEGININTERACTION_OFFSET))(this, B5856E7E7DCB4295, F7F456AB5EFD2E6D);
		}

		::System::Void EndInteraction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_ENDINTERACTION_OFFSET))(this);
		}

		::System::Void DrawGizmoCircle(::UnityEngine::Vector2 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_DRAWGIZMOCIRCLE_OFFSET))(this, FDA3051A4860F5DD, AD4685B9D31C01D3);
		}

		::System::Void set_behaviour(::UnityEngine::InputSystem::OnScreen::OnScreenStick_Behaviour E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::OnScreen::OnScreenStick_Behaviour))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_SET_BEHAVIOUR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnPointerUp(::UnityEngine::InputSystem::InputAction_CallbackContext B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputAction_CallbackContext))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_ONPOINTERUP_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void MoveStick(::UnityEngine::Vector2 B5856E7E7DCB4295, ::UnityEngine::Camera* F7F456AB5EFD2E6D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_MOVESTICK_OFFSET))(this, B5856E7E7DCB4295, F7F456AB5EFD2E6D);
		}

		::System::Void set_controlPathInternal(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_SET_CONTROLPATHINTERNAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateDynamicOriginClickableArea()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_UPDATEDYNAMICORIGINCLICKABLEAREA_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void OnPointerDown_1(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_ONPOINTERDOWN_1_OFFSET))(this, F292D0538C50B485);
		}

		::System::Single get_dynamicOriginRange()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_GET_DYNAMICORIGINRANGE_OFFSET))(this);
		}

		::System::Void OnPointerMove(::UnityEngine::InputSystem::InputAction_CallbackContext B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputAction_CallbackContext))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_ONPOINTERMOVE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void OnPointerUp_1(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_ONPOINTERUP_1_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_START_OFFSET))(this);
		}

		::System::Boolean get_useIsolatedInputActions()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_GET_USEISOLATEDINPUTACTIONS_OFFSET))(this);
		}

		::System::Void set_useIsolatedInputActions(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_SET_USEISOLATEDINPUTACTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::InputSystem::OnScreen::OnScreenStick_Behaviour get_behaviour()
		{
			return ((::UnityEngine::InputSystem::OnScreen::OnScreenStick_Behaviour(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_GET_BEHAVIOUR_OFFSET))(this);
		}

		::System::String* get_controlPathInternal()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_GET_CONTROLPATHINTERNAL_OFFSET))(this);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_ONSCREEN_ONSCREENSTICK_ONDRAG_OFFSET))(this, F292D0538C50B485);
		}
	};
}
