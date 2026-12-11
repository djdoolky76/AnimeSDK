#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/Button.h"
#include "unitysdk/UnityEngine/UI/Selectable_SelectionState.h"
#include "unitysdk/miHoYo/HYG/Input/ActionSlotDefinition.h"

class AFC22D5F1A6235AA;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::EventSystems { class BaseEventData; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace miHoYo::HYG::Input { class ActionBindingEntry; }
namespace miHoYo::HYG::Input { class JoypadTipEntry; }
namespace miHoYo::HYG::Input { class UINavigationActionCollector; }
namespace miHoYo::HYG::UI { class ButtonEx_PointerChangeEvent; }
namespace miHoYo::HYG::UI { class ButtonEx_StateChangeEvent; }
namespace miHoYo::HYG::UI { class UITransitionGroup; }

#define MIHOYO_HYG_UI_BUTTONEX_ADDCOMPONENTCLICKEVENT_OFFSET UNITYSDK_OFFSET(0xBFF8720)
#define MIHOYO_HYG_UI_BUTTONEX_AWAKE_OFFSET UNITYSDK_OFFSET(0xBFF5CF0)
#define MIHOYO_HYG_UI_BUTTONEX_DOSTATETRANSITION_OFFSET UNITYSDK_OFFSET(0xBFF66D0)
#define MIHOYO_HYG_UI_BUTTONEX_EXECUTESLOT_OFFSET UNITYSDK_OFFSET(0xBFF6600)
#define MIHOYO_HYG_UI_BUTTONEX_GETBINDINGS_OFFSET UNITYSDK_OFFSET(0xBFF70F0)
#define MIHOYO_HYG_UI_BUTTONEX_GETBUTTONINFOS_OFFSET UNITYSDK_OFFSET(0xBFF7C10)
#define MIHOYO_HYG_UI_BUTTONEX_GETRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xBFF7190)
#define MIHOYO_HYG_UI_BUTTONEX_GETSLOTDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xBFF5A50)
#define MIHOYO_HYG_UI_BUTTONEX_GETTIPS_OFFSET UNITYSDK_OFFSET(0xBFF6DE0)
#define MIHOYO_HYG_UI_BUTTONEX_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xBFF7890)
#define MIHOYO_HYG_UI_BUTTONEX_GET_ISMODAL_OFFSET UNITYSDK_OFFSET(0xBFF75F0)
#define MIHOYO_HYG_UI_BUTTONEX_GET_ISNAVIFOCUSED_OFFSET UNITYSDK_OFFSET(0xBFF8980)
#define MIHOYO_HYG_UI_BUTTONEX_GET_ISPOINTERPRESSED_OFFSET UNITYSDK_OFFSET(0xBFF7250)
#define MIHOYO_HYG_UI_BUTTONEX_GET_REGISTEREDBYCELL_OFFSET UNITYSDK_OFFSET(0xBFF70E0)
#define MIHOYO_HYG_UI_BUTTONEX_ISNAVIACTIVE_OFFSET UNITYSDK_OFFSET(0xBFF7710)
#define MIHOYO_HYG_UI_BUTTONEX_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0xBFF6480)
#define MIHOYO_HYG_UI_BUTTONEX_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xBFF60B0)
#define MIHOYO_HYG_UI_BUTTONEX_ONDISABLEACTIONBINDING_OFFSET UNITYSDK_OFFSET(0xBFF5B00)
#define MIHOYO_HYG_UI_BUTTONEX_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBFF8020)
#define MIHOYO_HYG_UI_BUTTONEX_ONENABLEACTIONBINDING_OFFSET UNITYSDK_OFFSET(0xBFF6930)
#define MIHOYO_HYG_UI_BUTTONEX_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBFF6880)
#define MIHOYO_HYG_UI_BUTTONEX_ONNAVIACTION_OFFSET UNITYSDK_OFFSET(0xBFF72A0)
#define MIHOYO_HYG_UI_BUTTONEX_ONNAVIFOCUSED_OFFSET UNITYSDK_OFFSET(0xBFF79D0)
#define MIHOYO_HYG_UI_BUTTONEX_ONNAVIRESET_OFFSET UNITYSDK_OFFSET(0xBFF6D40)
#define MIHOYO_HYG_UI_BUTTONEX_ONNAVISUBMIT_OFFSET UNITYSDK_OFFSET(0xBFF5C40)
#define MIHOYO_HYG_UI_BUTTONEX_ONNAVIUNFOCUSED_OFFSET UNITYSDK_OFFSET(0xBFF7600)
#define MIHOYO_HYG_UI_BUTTONEX_ONPOINTERCLICKFORNAVI_OFFSET UNITYSDK_OFFSET(0xBFF6E80)
#define MIHOYO_HYG_UI_BUTTONEX_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xBFF78A0)
#define MIHOYO_HYG_UI_BUTTONEX_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xBFF8650)
#define MIHOYO_HYG_UI_BUTTONEX_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xBFF6B40)
#define MIHOYO_HYG_UI_BUTTONEX_ONSUBMIT_OFFSET UNITYSDK_OFFSET(0xBFF7B30)
#define MIHOYO_HYG_UI_BUTTONEX_RESETDATA_OFFSET UNITYSDK_OFFSET(0xBFF8300)
#define MIHOYO_HYG_UI_BUTTONEX_RESETSTATE_OFFSET UNITYSDK_OFFSET(0xBFF6F90)
#define MIHOYO_HYG_UI_BUTTONEX_SETSELECTTRANSITION_OFFSET UNITYSDK_OFFSET(0xBFF5F80)
#define MIHOYO_HYG_UI_BUTTONEX_SETSELECT_OFFSET UNITYSDK_OFFSET(0xBFF8490)
#define MIHOYO_HYG_UI_BUTTONEX_SETSTATE_OFFSET UNITYSDK_OFFSET(0xBFF87D0)
#define MIHOYO_HYG_UI_BUTTONEX_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xBFF82F0)
#define MIHOYO_HYG_UI_BUTTONEX_SET_ISNAVIFOCUSED_OFFSET UNITYSDK_OFFSET(0xBFF75E0)
#define MIHOYO_HYG_UI_BUTTONEX_SET_REGISTEREDBYCELL_OFFSET UNITYSDK_OFFSET(0xBFF6B10)
#define MIHOYO_HYG_UI_BUTTONEX__CCTOR_OFFSET UNITYSDK_OFFSET(0xBFF6CE0)
#define MIHOYO_HYG_UI_BUTTONEX__CTOR_OFFSET UNITYSDK_OFFSET(0xBFF7360)
#define MIHOYO_HYG_UI_BUTTONEX___IFIXBASEPROXY_AWAKE_OFFSET UNITYSDK_OFFSET(0xBFF7350)
#define MIHOYO_HYG_UI_BUTTONEX___IFIXBASEPROXY_DOSTATETRANSITION_OFFSET UNITYSDK_OFFSET(0xBFF8480)
#define MIHOYO_HYG_UI_BUTTONEX___IFIXBASEPROXY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xBFF77B0)
#define MIHOYO_HYG_UI_BUTTONEX___IFIXBASEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBFF8990)
#define MIHOYO_HYG_UI_BUTTONEX___IFIXBASEPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBFF6B30)
#define MIHOYO_HYG_UI_BUTTONEX___IFIXBASEPROXY_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xBFF6A90)
#define MIHOYO_HYG_UI_BUTTONEX___IFIXBASEPROXY_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xBFF6CD0)
#define MIHOYO_HYG_UI_BUTTONEX___IFIXBASEPROXY_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xBFF77C0)
#define MIHOYO_HYG_UI_BUTTONEX___IFIXBASEPROXY_ONSUBMIT_OFFSET UNITYSDK_OFFSET(0xBFF6B20)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ButtonEx_TypeDefinitionIndex = 1312;

	class ButtonEx : public ::UnityEngine::UI::Button
	{
	public:
		static ::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>** StaticGet__buttonSlotDefs()
		{
			return (::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>**)Il2CppClass::FromTypeDefinitionIndex(ButtonEx_TypeDefinitionIndex)->GetStaticField(0xEB68, 2);
		}
		::System::Boolean _isSelect; // 0x108
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::UI::UITransitionGroup* _transitionGroup; // 0x110
		::miHoYo::HYG::UI::ButtonEx_StateChangeEvent* onStateChange; // 0x118
		::miHoYo::HYG::UI::ButtonEx_PointerChangeEvent* onPointerChange; // 0x120
		::System::Collections::Generic::List_1<::System::Object*>* buttonUis; // 0x128
		::System::Action_1<::AFC22D5F1A6235AA*>* _onNaviClick; // 0x130
		::System::Int32 _index_k__BackingField; // 0x138
		::System::Boolean _isNaviFocused_k__BackingField; // 0x13C
		::System::Byte _padding1[0x3];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::ActionBindingEntry*>* _actionBindings; // 0x140
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* _shortcutTips; // 0x148
		::System::Boolean _registeredByCell; // 0x150
		::System::Byte _padding2[0x7];
		::miHoYo::HYG::Input::UINavigationActionCollector* _selfRegisteredCollector; // 0x158

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>* GetSlotDefinitions()
		{
			return ((::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_GETSLOTDEFINITIONS_OFFSET))(this);
		}

		::System::Void OnDisableActionBinding()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_ONDISABLEACTIONBINDING_OFFSET))(this);
		}

		::System::Void OnNaviSubmit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_ONNAVISUBMIT_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnApplicationFocus(::System::Boolean F9D6CE950BDD2FC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_ONAPPLICATIONFOCUS_OFFSET))(this, F9D6CE950BDD2FC4);
		}

		::System::Void ExecuteSlot(::System::Int32 F9DDC8252BE69B4E, ::System::Int32 B17296B5C88A8355)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_EXECUTESLOT_OFFSET))(this, F9DDC8252BE69B4E, B17296B5C88A8355);
		}

		::System::Void DoStateTransition(::UnityEngine::UI::Selectable_SelectionState E4A1E691C4AF0F81, ::System::Boolean B9A9DB647243864F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Selectable_SelectionState, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_DOSTATETRANSITION_OFFSET))(this, E4A1E691C4AF0F81, B9A9DB647243864F);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_ONENABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX___IFIXBASEPROXY_ONPOINTERCLICK_OFFSET))(this, BB578268137759BE);
		}

		::System::Void set_RegisteredByCell(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_SET_REGISTEREDBYCELL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_OnSubmit(::UnityEngine::EventSystems::BaseEventData* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX___IFIXBASEPROXY_ONSUBMIT_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX___IFIXBASEPROXY_ONENABLE_OFFSET))(this);
		}

		::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_ONPOINTERUP_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void __iFixBaseProxy_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX___IFIXBASEPROXY_ONPOINTERDOWN_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnNaviReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_ONNAVIRESET_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* GetTips()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_GETTIPS_OFFSET))(this);
		}

		::System::Void OnPointerClickForNavi(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_ONPOINTERCLICKFORNAVI_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void ResetState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_RESETSTATE_OFFSET))(this);
		}

		::System::Boolean get_RegisteredByCell()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_GET_REGISTEREDBYCELL_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::ActionBindingEntry*>* GetBindings()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Input::ActionBindingEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_GETBINDINGS_OFFSET))(this);
		}

		::UnityEngine::RectTransform* GetRectTransform()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_GETRECTTRANSFORM_OFFSET))(this);
		}

		::System::Boolean get_IsPointerPressed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_GET_ISPOINTERPRESSED_OFFSET))(this);
		}

		::System::Boolean OnNaviAction(::System::Int32 B9064E3D352547E3, ::System::Int32 F74E138071176FEB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_ONNAVIACTION_OFFSET))(this, B9064E3D352547E3, F74E138071176FEB);
		}

		::System::Void __iFixBaseProxy_Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX___IFIXBASEPROXY_AWAKE_OFFSET))(this);
		}

		::System::Void set_isNaviFocused(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_SET_ISNAVIFOCUSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsModal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_GET_ISMODAL_OFFSET))(this);
		}

		::System::Void OnNaviUnfocused()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_ONNAVIUNFOCUSED_OFFSET))(this);
		}

		::System::Boolean IsNaviActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_ISNAVIACTIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX___IFIXBASEPROXY_ONDESTROY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX___IFIXBASEPROXY_ONPOINTERUP_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 get_index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_GET_INDEX_OFFSET))(this);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_ONPOINTERCLICK_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnNaviFocused()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_ONNAVIFOCUSED_OFFSET))(this);
		}

		::System::Void OnSubmit(::UnityEngine::EventSystems::BaseEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_ONSUBMIT_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnEnableActionBinding()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_ONENABLEACTIONBINDING_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* GetButtonInfos()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_GETBUTTONINFOS_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_ONDISABLE_OFFSET))(this);
		}

		::System::Void set_index(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ResetData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_RESETDATA_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoStateTransition(::UnityEngine::UI::Selectable_SelectionState BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Selectable_SelectionState, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX___IFIXBASEPROXY_DOSTATETRANSITION_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void SetSelect(::System::Boolean E7AA0186840D805A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_SETSELECT_OFFSET))(this, E7AA0186840D805A);
		}

		::System::Void SetSelectTransition(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_SETSELECTTRANSITION_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_ONPOINTERDOWN_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void AddComponentClickEvent(::System::Action_1<::AFC22D5F1A6235AA*>* FAC4F7D471922DCB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::AFC22D5F1A6235AA*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_ADDCOMPONENTCLICKEVENT_OFFSET))(this, FAC4F7D471922DCB);
		}

		::System::Void SetState(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_SETSTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Boolean get_isNaviFocused()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_GET_ISNAVIFOCUSED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX___IFIXBASEPROXY_ONDISABLE_OFFSET))(this);
		}
	};
}
