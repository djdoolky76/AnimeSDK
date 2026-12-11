#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/KeyboardNavigationOperation.h"
#include "unitysdk/UnityEngine/UIElements/Manipulator.h"
#include "unitysdk/UnityEngine/UIElements/KeyboardNavigationManipulator___c__DisplayClass4_0.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class KeyDownEvent; }
namespace UnityEngine::UIElements { class NavigationCancelEvent; }
namespace UnityEngine::UIElements { class NavigationMoveEvent; }
namespace UnityEngine::UIElements { class NavigationSubmitEvent; }

#define UNITYENGINE_UIELEMENTS_KEYBOARDNAVIGATIONMANIPULATOR_INVOKE_OFFSET UNITYSDK_OFFSET(0x151C04A0)
#define UNITYENGINE_UIELEMENTS_KEYBOARDNAVIGATIONMANIPULATOR_ONKEYDOWN_OFFSET UNITYSDK_OFFSET(0x151C0950)
#define UNITYENGINE_UIELEMENTS_KEYBOARDNAVIGATIONMANIPULATOR_ONNAVIGATIONCANCEL_OFFSET UNITYSDK_OFFSET(0x151C0920)
#define UNITYENGINE_UIELEMENTS_KEYBOARDNAVIGATIONMANIPULATOR_ONNAVIGATIONMOVE_OFFSET UNITYSDK_OFFSET(0x151C0420)
#define UNITYENGINE_UIELEMENTS_KEYBOARDNAVIGATIONMANIPULATOR_ONNAVIGATIONSUBMIT_OFFSET UNITYSDK_OFFSET(0x151C08F0)
#define UNITYENGINE_UIELEMENTS_KEYBOARDNAVIGATIONMANIPULATOR_REGISTERCALLBACKSONTARGET_OFFSET UNITYSDK_OFFSET(0x151C04C0)
#define UNITYENGINE_UIELEMENTS_KEYBOARDNAVIGATIONMANIPULATOR_UNREGISTERCALLBACKSFROMTARGET_OFFSET UNITYSDK_OFFSET(0x151C00A0)
#define UNITYENGINE_UIELEMENTS_KEYBOARDNAVIGATIONMANIPULATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x151C0080)
#define UNITYENGINE_UIELEMENTS_KEYBOARDNAVIGATIONMANIPULATOR__ONKEYDOWN_G__GETOPERATION_4_0_OFFSET UNITYSDK_OFFSET(0x151C07F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int KeyboardNavigationManipulator_TypeDefinitionIndex = 48548;

	class KeyboardNavigationManipulator : public ::UnityEngine::UIElements::Manipulator
	{
	public:
		::System::Action_2<::UnityEngine::UIElements::KeyboardNavigationOperation, ::UnityEngine::UIElements::EventBase*>* m_Action; // 0x18

		::System::Void _ctor(::System::Action_2<::UnityEngine::UIElements::KeyboardNavigationOperation, ::UnityEngine::UIElements::EventBase*>* B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::UIElements::KeyboardNavigationOperation, ::UnityEngine::UIElements::EventBase*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYBOARDNAVIGATIONMANIPULATOR__CTOR_OFFSET))(this, B68FE63E3C4511BA);
		}

		::System::Void UnregisterCallbacksFromTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYBOARDNAVIGATIONMANIPULATOR_UNREGISTERCALLBACKSFROMTARGET_OFFSET))(this);
		}

		::System::Void OnNavigationMove(::UnityEngine::UIElements::NavigationMoveEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::NavigationMoveEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYBOARDNAVIGATIONMANIPULATOR_ONNAVIGATIONMOVE_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void RegisterCallbacksOnTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYBOARDNAVIGATIONMANIPULATOR_REGISTERCALLBACKSONTARGET_OFFSET))(this);
		}

		::System::Void Invoke(::UnityEngine::UIElements::KeyboardNavigationOperation AB15D141AA907F63, ::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::KeyboardNavigationOperation, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYBOARDNAVIGATIONMANIPULATOR_INVOKE_OFFSET))(this, AB15D141AA907F63, E69733F733EB6B08);
		}

		static ::UnityEngine::UIElements::KeyboardNavigationOperation _OnKeyDown_g__GetOperation_4_0(::UnityEngine::UIElements::KeyboardNavigationManipulator___c__DisplayClass4_0& param_0)
		{
			return ((::UnityEngine::UIElements::KeyboardNavigationOperation(*)(::UnityEngine::UIElements::KeyboardNavigationManipulator___c__DisplayClass4_0&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYBOARDNAVIGATIONMANIPULATOR__ONKEYDOWN_G__GETOPERATION_4_0_OFFSET))(param_0);
		}

		::System::Void OnNavigationSubmit(::UnityEngine::UIElements::NavigationSubmitEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::NavigationSubmitEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYBOARDNAVIGATIONMANIPULATOR_ONNAVIGATIONSUBMIT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnNavigationCancel(::UnityEngine::UIElements::NavigationCancelEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::NavigationCancelEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYBOARDNAVIGATIONMANIPULATOR_ONNAVIGATIONCANCEL_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnKeyDown(::UnityEngine::UIElements::KeyDownEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::KeyDownEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYBOARDNAVIGATIONMANIPULATOR_ONKEYDOWN_OFFSET))(this, E69733F733EB6B08);
		}
	};
}
