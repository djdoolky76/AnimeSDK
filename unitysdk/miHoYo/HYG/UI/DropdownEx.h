#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TMPro/TMP_Dropdown.h"
#include "unitysdk/UnityEngine/UI/Selectable_SelectionState.h"
#include "unitysdk/miHoYo/HYG/Input/ActionSlotDefinition.h"
#include "unitysdk/miHoYo/HYG/UI/DropdownEx_ExpandDirection.h"
#include "unitysdk/UnityEngine/Vector2.h"

class AFC22D5F1A6235AA;
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::UI { class ScrollRect; }
namespace miHoYo::HYG::Input { class ActionBindingEntry; }
namespace miHoYo::HYG::Input { class JoypadTipEntry; }
namespace miHoYo::HYG::Input { class UINaviDropdownGroup; }
namespace miHoYo::HYG::Input { class UINavigationActionCollector; }
namespace miHoYo::HYG::UI { class UITransitionGroup; }

#define MIHOYO_HYG_UI_DROPDOWNEX_ADDCOMPONENTCLICKEVENT_OFFSET UNITYSDK_OFFSET(0xC66FFF0)
#define MIHOYO_HYG_UI_DROPDOWNEX_ADJUSTDROPDOWNLISTDIRECTION_OFFSET UNITYSDK_OFFSET(0xC6716D0)
#define MIHOYO_HYG_UI_DROPDOWNEX_AWAKE_OFFSET UNITYSDK_OFFSET(0xC673AA0)
#define MIHOYO_HYG_UI_DROPDOWNEX_CLEARDROPDOWNNAVIGATION_OFFSET UNITYSDK_OFFSET(0xC66FD20)
#define MIHOYO_HYG_UI_DROPDOWNEX_CREATEDROPDOWNLIST_OFFSET UNITYSDK_OFFSET(0xC66FE50)
#define MIHOYO_HYG_UI_DROPDOWNEX_DESTROYDROPDOWNLIST_OFFSET UNITYSDK_OFFSET(0xC673C10)
#define MIHOYO_HYG_UI_DROPDOWNEX_DOSTATETRANSITION_OFFSET UNITYSDK_OFFSET(0xC6722F0)
#define MIHOYO_HYG_UI_DROPDOWNEX_EXECUTESLOT_OFFSET UNITYSDK_OFFSET(0xC6736A0)
#define MIHOYO_HYG_UI_DROPDOWNEX_GETBINDINGS_OFFSET UNITYSDK_OFFSET(0xC670230)
#define MIHOYO_HYG_UI_DROPDOWNEX_GETCURRENTDROPDOWNLIST_OFFSET UNITYSDK_OFFSET(0xC66FC80)
#define MIHOYO_HYG_UI_DROPDOWNEX_GETDROPDOWNSCROLLRECT_OFFSET UNITYSDK_OFFSET(0xC6700B0)
#define MIHOYO_HYG_UI_DROPDOWNEX_GETRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xC670B70)
#define MIHOYO_HYG_UI_DROPDOWNEX_GETSLOTDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xC66FF40)
#define MIHOYO_HYG_UI_DROPDOWNEX_GETTIPS_OFFSET UNITYSDK_OFFSET(0xC670DA0)
#define MIHOYO_HYG_UI_DROPDOWNEX_GET_AUTOFLIPDIRECTION_OFFSET UNITYSDK_OFFSET(0xC6733A0)
#define MIHOYO_HYG_UI_DROPDOWNEX_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xC670D90)
#define MIHOYO_HYG_UI_DROPDOWNEX_GET_DOWNARROW_OFFSET UNITYSDK_OFFSET(0xC673FB0)
#define MIHOYO_HYG_UI_DROPDOWNEX_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xC670D80)
#define MIHOYO_HYG_UI_DROPDOWNEX_GET_ISDROPDOWNEXPANDED_OFFSET UNITYSDK_OFFSET(0xC6731C0)
#define MIHOYO_HYG_UI_DROPDOWNEX_GET_ISMODAL_OFFSET UNITYSDK_OFFSET(0xC6700A0)
#define MIHOYO_HYG_UI_DROPDOWNEX_GET_ISNAVIFOCUSED_OFFSET UNITYSDK_OFFSET(0xC6732C0)
#define MIHOYO_HYG_UI_DROPDOWNEX_GET_REGISTEREDBYCELL_OFFSET UNITYSDK_OFFSET(0xC672470)
#define MIHOYO_HYG_UI_DROPDOWNEX_GET_TARGETGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xC6721A0)
#define MIHOYO_HYG_UI_DROPDOWNEX_GET_UPARROW_OFFSET UNITYSDK_OFFSET(0xC672E80)
#define MIHOYO_HYG_UI_DROPDOWNEX_ISNAVIACTIVE_OFFSET UNITYSDK_OFFSET(0xC6732D0)
#define MIHOYO_HYG_UI_DROPDOWNEX_ONDISABLEACTIONBINDING_OFFSET UNITYSDK_OFFSET(0xC672060)
#define MIHOYO_HYG_UI_DROPDOWNEX_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC673950)
#define MIHOYO_HYG_UI_DROPDOWNEX_ONENABLEACTIONBINDING_OFFSET UNITYSDK_OFFSET(0xC66F9E0)
#define MIHOYO_HYG_UI_DROPDOWNEX_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC66F8C0)
#define MIHOYO_HYG_UI_DROPDOWNEX_ONNAVIACTION_OFFSET UNITYSDK_OFFSET(0xC673210)
#define MIHOYO_HYG_UI_DROPDOWNEX_ONNAVIFOCUSED_OFFSET UNITYSDK_OFFSET(0xC672730)
#define MIHOYO_HYG_UI_DROPDOWNEX_ONNAVIRESET_OFFSET UNITYSDK_OFFSET(0xC6725C0)
#define MIHOYO_HYG_UI_DROPDOWNEX_ONNAVISHOWHIDE_OFFSET UNITYSDK_OFFSET(0xC672660)
#define MIHOYO_HYG_UI_DROPDOWNEX_ONNAVISUBMIT_OFFSET UNITYSDK_OFFSET(0xC670160)
#define MIHOYO_HYG_UI_DROPDOWNEX_ONNAVIUNFOCUSED_OFFSET UNITYSDK_OFFSET(0xC672480)
#define MIHOYO_HYG_UI_DROPDOWNEX_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xC673E70)
#define MIHOYO_HYG_UI_DROPDOWNEX_ONSHOWHIDECALLBACK_OFFSET UNITYSDK_OFFSET(0xC670E50)
#define MIHOYO_HYG_UI_DROPDOWNEX_REGISTERNAVISHOWHIDE_OFFSET UNITYSDK_OFFSET(0xC672870)
#define MIHOYO_HYG_UI_DROPDOWNEX_RESETSTATE_OFFSET UNITYSDK_OFFSET(0xC66FB50)
#define MIHOYO_HYG_UI_DROPDOWNEX_RESET_OFFSET UNITYSDK_OFFSET(0xC672EE0)
#define MIHOYO_HYG_UI_DROPDOWNEX_RESTORENAVIFOCUS_OFFSET UNITYSDK_OFFSET(0xC66F700)
#define MIHOYO_HYG_UI_DROPDOWNEX_SETARROWACTIVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC671130)
#define MIHOYO_HYG_UI_DROPDOWNEX_SETNAVIGROUP_OFFSET UNITYSDK_OFFSET(0xC673DC0)
#define MIHOYO_HYG_UI_DROPDOWNEX_SETSELECTTRANSITION_OFFSET UNITYSDK_OFFSET(0xC6721B0)
#define MIHOYO_HYG_UI_DROPDOWNEX_SETSELECT_OFFSET UNITYSDK_OFFSET(0xC671530)
#define MIHOYO_HYG_UI_DROPDOWNEX_SETSTATE_OFFSET UNITYSDK_OFFSET(0xC6733B0)
#define MIHOYO_HYG_UI_DROPDOWNEX_SETTARGETGAMEOBJECTACTIVE_OFFSET UNITYSDK_OFFSET(0xC670FF0)
#define MIHOYO_HYG_UI_DROPDOWNEX_SETUPDROPDOWNNAVIGATION_OFFSET UNITYSDK_OFFSET(0xC6702E0)
#define MIHOYO_HYG_UI_DROPDOWNEX_SET_AUTOFLIPDIRECTION_OFFSET UNITYSDK_OFFSET(0xC670150)
#define MIHOYO_HYG_UI_DROPDOWNEX_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xC673F80)
#define MIHOYO_HYG_UI_DROPDOWNEX_SET_DOWNARROW_OFFSET UNITYSDK_OFFSET(0xC673FA0)
#define MIHOYO_HYG_UI_DROPDOWNEX_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xC673F70)
#define MIHOYO_HYG_UI_DROPDOWNEX_SET_ISNAVIFOCUSED_OFFSET UNITYSDK_OFFSET(0xC6708D0)
#define MIHOYO_HYG_UI_DROPDOWNEX_SET_REGISTEREDBYCELL_OFFSET UNITYSDK_OFFSET(0xC66FF30)
#define MIHOYO_HYG_UI_DROPDOWNEX_SET_TARGETGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xC673F90)
#define MIHOYO_HYG_UI_DROPDOWNEX_SET_UPARROW_OFFSET UNITYSDK_OFFSET(0xC670B60)
#define MIHOYO_HYG_UI_DROPDOWNEX_UNREGISTERNAVISHOWHIDE_OFFSET UNITYSDK_OFFSET(0xC673540)
#define MIHOYO_HYG_UI_DROPDOWNEX_UPDATEAROROWACTIVE_OFFSET UNITYSDK_OFFSET(0xC672980)
#define MIHOYO_HYG_UI_DROPDOWNEX__CCTOR_OFFSET UNITYSDK_OFFSET(0xC670C30)
#define MIHOYO_HYG_UI_DROPDOWNEX__CTOR_OFFSET UNITYSDK_OFFSET(0xC6708E0)
#define MIHOYO_HYG_UI_DROPDOWNEX___IFIXBASEPROXY_AWAKE_OFFSET UNITYSDK_OFFSET(0xC670D70)
#define MIHOYO_HYG_UI_DROPDOWNEX___IFIXBASEPROXY_CREATEDROPDOWNLIST_OFFSET UNITYSDK_OFFSET(0xC6731D0)
#define MIHOYO_HYG_UI_DROPDOWNEX___IFIXBASEPROXY_DESTROYDROPDOWNLIST_OFFSET UNITYSDK_OFFSET(0xC672E90)
#define MIHOYO_HYG_UI_DROPDOWNEX___IFIXBASEPROXY_DOSTATETRANSITION_OFFSET UNITYSDK_OFFSET(0xC672050)
#define MIHOYO_HYG_UI_DROPDOWNEX___IFIXBASEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC6722E0)
#define MIHOYO_HYG_UI_DROPDOWNEX___IFIXBASEPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC673C00)
#define MIHOYO_HYG_UI_DROPDOWNEX___IFIXBASEPROXY_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xC673670)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int DropdownEx_TypeDefinitionIndex = 13687;

	class DropdownEx : public ::TMPro::TMP_Dropdown
	{
	public:
		static ::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>** StaticGet__dropdownSlotDefs()
		{
			return (::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>**)Il2CppClass::FromTypeDefinitionIndex(DropdownEx_TypeDefinitionIndex)->GetStaticField(0xC428, 2);
		}
		static ::System::Func_1<::System::Boolean>** StaticGet_IsNavigateMode()
		{
			return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DropdownEx_TypeDefinitionIndex)->GetStaticField(0xC430, 2);
		}
		::miHoYo::HYG::UI::UITransitionGroup* _transitionGroup; // 0x190
		::UnityEngine::GameObject* _targetGameObject; // 0x198
		::UnityEngine::GameObject* _upArrow; // 0x1A0
		::UnityEngine::GameObject* _downArrow; // 0x1A8
		::System::Boolean _autoFlipDirection; // 0x1B0
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::UI::DropdownEx_ExpandDirection _expandDirection; // 0x1B4
		::miHoYo::HYG::Input::UINaviDropdownGroup* _dropdownNaviGroup; // 0x1B8
		::UnityEngine::UI::ScrollRect* _dropdownScrollRect; // 0x1C0
		::UnityEngine::GameObject* _currentDropdownList; // 0x1C8
		::System::Action_1<::AFC22D5F1A6235AA*>* _onNaviClick; // 0x1D0
		::System::Int32 _index_k__BackingField; // 0x1D8
		::System::Boolean _isNaviFocused_k__BackingField; // 0x1DC
		::System::Byte _padding1[0x3];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::ActionBindingEntry*>* _collapsedBindings; // 0x1E0
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* _collapsedTips; // 0x1E8
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::ActionBindingEntry*>* _expandedBindings; // 0x1F0
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* _expandedTips; // 0x1F8
		::System::Boolean _isDropdownExpanded; // 0x200
		::System::Boolean _registeredByCell; // 0x201
		::System::Byte _padding2[0x6];
		::miHoYo::HYG::Input::UINavigationActionCollector* _selfRegisteredCollector; // 0x208

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX__CCTOR_OFFSET))();
		}

		::System::Void RestoreNaviFocus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_RESTORENAVIFOCUS_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_ONENABLE_OFFSET))(this);
		}

		::System::Void ResetState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_RESETSTATE_OFFSET))(this);
		}

		::UnityEngine::GameObject* GetCurrentDropdownList()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_GETCURRENTDROPDOWNLIST_OFFSET))(this);
		}

		::System::Void ClearDropdownNavigation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_CLEARDROPDOWNNAVIGATION_OFFSET))(this);
		}

		::UnityEngine::GameObject* CreateDropdownList(::UnityEngine::GameObject* E361C7E20F3107B2)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_CREATEDROPDOWNLIST_OFFSET))(this, E361C7E20F3107B2);
		}

		::System::Void set_RegisteredByCell(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_SET_REGISTEREDBYCELL_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>* GetSlotDefinitions()
		{
			return ((::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_GETSLOTDEFINITIONS_OFFSET))(this);
		}

		::System::Void AddComponentClickEvent(::System::Action_1<::AFC22D5F1A6235AA*>* FAC4F7D471922DCB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::AFC22D5F1A6235AA*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_ADDCOMPONENTCLICKEVENT_OFFSET))(this, FAC4F7D471922DCB);
		}

		::System::Boolean get_IsModal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_GET_ISMODAL_OFFSET))(this);
		}

		::UnityEngine::UI::ScrollRect* GetDropdownScrollRect()
		{
			return ((::UnityEngine::UI::ScrollRect*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_GETDROPDOWNSCROLLRECT_OFFSET))(this);
		}

		::System::Void set_AutoFlipDirection(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_SET_AUTOFLIPDIRECTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnNaviSubmit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_ONNAVISUBMIT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::ActionBindingEntry*>* GetBindings()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Input::ActionBindingEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_GETBINDINGS_OFFSET))(this);
		}

		::System::Void SetupDropdownNavigation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_SETUPDROPDOWNNAVIGATION_OFFSET))(this);
		}

		::System::Void set_isNaviFocused(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_SET_ISNAVIFOCUSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UpArrow(::UnityEngine::GameObject* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_SET_UPARROW_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::RectTransform* GetRectTransform()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_GETRECTTRANSFORM_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX___IFIXBASEPROXY_AWAKE_OFFSET))(this);
		}

		::System::Int32 get_index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_GET_INDEX_OFFSET))(this);
		}

		::miHoYo::HYG::UI::DropdownEx_ExpandDirection get_Direction()
		{
			return ((::miHoYo::HYG::UI::DropdownEx_ExpandDirection(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_GET_DIRECTION_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* GetTips()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_GETTIPS_OFFSET))(this);
		}

		::System::Void OnShowHideCallback(::System::Boolean F640D4A0E765E77E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_ONSHOWHIDECALLBACK_OFFSET))(this, F640D4A0E765E77E);
		}

		::System::Void __iFixBaseProxy_DoStateTransition(::UnityEngine::UI::Selectable_SelectionState BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Selectable_SelectionState, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX___IFIXBASEPROXY_DOSTATETRANSITION_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void OnDisableActionBinding()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_ONDISABLEACTIONBINDING_OFFSET))(this);
		}

		::UnityEngine::GameObject* get_TargetGameObject()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_GET_TARGETGAMEOBJECT_OFFSET))(this);
		}

		::System::Void SetSelectTransition(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_SETSELECTTRANSITION_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void __iFixBaseProxy_OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX___IFIXBASEPROXY_ONDISABLE_OFFSET))(this);
		}

		::System::Void DoStateTransition(::UnityEngine::UI::Selectable_SelectionState E4A1E691C4AF0F81, ::System::Boolean B9A9DB647243864F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Selectable_SelectionState, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_DOSTATETRANSITION_OFFSET))(this, E4A1E691C4AF0F81, B9A9DB647243864F);
		}

		::System::Boolean get_RegisteredByCell()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_GET_REGISTEREDBYCELL_OFFSET))(this);
		}

		::System::Void OnNaviUnfocused()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_ONNAVIUNFOCUSED_OFFSET))(this);
		}

		::System::Void OnNaviReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_ONNAVIRESET_OFFSET))(this);
		}

		::System::Void OnNaviShowHide(::System::Boolean F640D4A0E765E77E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_ONNAVISHOWHIDE_OFFSET))(this, F640D4A0E765E77E);
		}

		::System::Void OnNaviFocused()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_ONNAVIFOCUSED_OFFSET))(this);
		}

		::System::Void RegisterNaviShowHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_REGISTERNAVISHOWHIDE_OFFSET))(this);
		}

		::System::Void SetSelect(::System::Boolean E7AA0186840D805A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_SETSELECT_OFFSET))(this, E7AA0186840D805A);
		}

		::System::Void SetArrowActiveCallback(::System::Boolean E6B76E4E056B1DF3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_SETARROWACTIVECALLBACK_OFFSET))(this, E6B76E4E056B1DF3);
		}

		::UnityEngine::GameObject* get_UpArrow()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_GET_UPARROW_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DestroyDropdownList(::UnityEngine::GameObject* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX___IFIXBASEPROXY_DESTROYDROPDOWNLIST_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_RESET_OFFSET))(this);
		}

		::System::Boolean get_IsDropdownExpanded()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_GET_ISDROPDOWNEXPANDED_OFFSET))(this);
		}

		::UnityEngine::GameObject* __iFixBaseProxy_CreateDropdownList(::UnityEngine::GameObject* BB578268137759BE)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX___IFIXBASEPROXY_CREATEDROPDOWNLIST_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean OnNaviAction(::System::Int32 B9064E3D352547E3, ::System::Int32 F74E138071176FEB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_ONNAVIACTION_OFFSET))(this, B9064E3D352547E3, F74E138071176FEB);
		}

		::System::Boolean get_isNaviFocused()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_GET_ISNAVIFOCUSED_OFFSET))(this);
		}

		::System::Boolean IsNaviActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_ISNAVIACTIVE_OFFSET))(this);
		}

		::System::Boolean get_AutoFlipDirection()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_GET_AUTOFLIPDIRECTION_OFFSET))(this);
		}

		::System::Void SetState(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_SETSTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void UnregisterNaviShowHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_UNREGISTERNAVISHOWHIDE_OFFSET))(this);
		}

		::System::Void OnEnableActionBinding()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_ONENABLEACTIONBINDING_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX___IFIXBASEPROXY_ONPOINTERCLICK_OFFSET))(this, BB578268137759BE);
		}

		::System::Void AdjustDropdownListDirection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_ADJUSTDROPDOWNLISTDIRECTION_OFFSET))(this);
		}

		::System::Void ExecuteSlot(::System::Int32 F9DDC8252BE69B4E, ::System::Int32 B17296B5C88A8355)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_EXECUTESLOT_OFFSET))(this, F9DDC8252BE69B4E, B17296B5C88A8355);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_ONDISABLE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_AWAKE_OFFSET))(this);
		}

		::System::Void UpdateArorowActive(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_UPDATEAROROWACTIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX___IFIXBASEPROXY_ONENABLE_OFFSET))(this);
		}

		::System::Void SetTargetGameObjectActive(::System::Boolean E6B76E4E056B1DF3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_SETTARGETGAMEOBJECTACTIVE_OFFSET))(this, E6B76E4E056B1DF3);
		}

		::System::Void DestroyDropdownList(::UnityEngine::GameObject* B92EDC63FC9468FB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_DESTROYDROPDOWNLIST_OFFSET))(this, B92EDC63FC9468FB);
		}

		::System::Void SetNaviGroup(::miHoYo::HYG::Input::UINaviDropdownGroup* F702B42BF3078ADF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::UINaviDropdownGroup*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_SETNAVIGROUP_OFFSET))(this, F702B42BF3078ADF);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_ONPOINTERCLICK_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void set_index(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Direction(::miHoYo::HYG::UI::DropdownEx_ExpandDirection E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::DropdownEx_ExpandDirection))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_SET_DIRECTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TargetGameObject(::UnityEngine::GameObject* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_SET_TARGETGAMEOBJECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DownArrow(::UnityEngine::GameObject* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_SET_DOWNARROW_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::GameObject* get_DownArrow()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPDOWNEX_GET_DOWNARROW_OFFSET))(this);
		}
	};
}
