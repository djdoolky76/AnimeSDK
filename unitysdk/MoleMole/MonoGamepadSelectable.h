#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNKLIIHIDJC.h"
#include "unitysdk/MoleMole/GamepadNavTargetConfig.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/MoleMole/MonoGamepadSelectable_CFLNHFPDGNM.h"
#include "unitysdk/MoleMole/MonoGamepadSelectable_JLKBJGHLPEM.h"

namespace MoleMole { class MonoGamepadBaseList; }
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole::Config { class ConfigSoundAction_Post2DEvent; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class InputField; }
namespace UnityEngine::UI::Extension { class UIButtonBase; }

#define MOLEMOLE_MONOGAMEPADSELECTABLE_AWAKE_OFFSET UNITYSDK_OFFSET(0x11884B50)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_BGHFKFMBJLF_OFFSET UNITYSDK_OFFSET(0x11887130)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_BPJKJDLEGOA_OFFSET UNITYSDK_OFFSET(0x11885520)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_CLEKCGDKFJP_OFFSET UNITYSDK_OFFSET(0x11889740)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_CLICK_OFFSET UNITYSDK_OFFSET(0x118863F0)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_DHBNMKLMIJE_OFFSET UNITYSDK_OFFSET(0x11889330)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_EGPMPNEHHJO_OFFSET UNITYSDK_OFFSET(0x11888A30)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_EIKDGKGJMAD_OFFSET UNITYSDK_OFFSET(0x11889550)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_EIOMMKHDCNN_OFFSET UNITYSDK_OFFSET(0x11888850)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_FADMLHJECPP_OFFSET UNITYSDK_OFFSET(0x1188A350)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_FAGFECANEFP_OFFSET UNITYSDK_OFFSET(0x11887310)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_FBAONOBCDJE_OFFSET UNITYSDK_OFFSET(0x11885DA0)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_GECMDLBLEAI_OFFSET UNITYSDK_OFFSET(0x11884F70)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_GETSCROLLTOSHOWRECT_OFFSET UNITYSDK_OFFSET(0x11888B80)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_GETTARGETMODULE_OFFSET UNITYSDK_OFFSET(0x11886C50)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_GET_ACTIVATEONSELECT_OFFSET UNITYSDK_OFFSET(0x11884830)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_GET_ACTIVATEONWEAKFOCUSLIST_OFFSET UNITYSDK_OFFSET(0x11884A20)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_GET_BUTTON_OFFSET UNITYSDK_OFFSET(0x11884820)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_GET_HASFOCUSUI_OFFSET UNITYSDK_OFFSET(0x11884850)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_GET_HASWEAKFOCUSUI_OFFSET UNITYSDK_OFFSET(0x11884A40)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_GET_ISCURRENTCLICKFROMNAVAUTOSELECT_OFFSET UNITYSDK_OFFSET(0x118863E0)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_GET_ISFOCUS_OFFSET UNITYSDK_OFFSET(0x11884810)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_GET_ISSELECT_OFFSET UNITYSDK_OFFSET(0x11884800)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_GET_ISWEAKFOCUS_OFFSET UNITYSDK_OFFSET(0x118849C0)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_GET_ONFOCUSSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x11884AD0)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_GET_ONSELECTCHANGED_OFFSET UNITYSDK_OFFSET(0x11884AB0)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_GET_SOUNDACTIONSOURCEHINT_OFFSET UNITYSDK_OFFSET(0x11884AF0)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_GET_SOUNDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x11884AA0)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_GMGLOFJIMFD_OFFSET UNITYSDK_OFFSET(0x11888480)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_IBAPFOINJCO_OFFSET UNITYSDK_OFFSET(0x11888E00)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_JBJNEFBEFDB_OFFSET UNITYSDK_OFFSET(0x11889C70)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_KHLOFFHENCD_OFFSET UNITYSDK_OFFSET(0x11889E60)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_KHNDELDONOE_OFFSET UNITYSDK_OFFSET(0x11888670)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_KIIFMJGCOCP_OFFSET UNITYSDK_OFFSET(0x11889FC0)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_LMMNFBOAMLG_OFFSET UNITYSDK_OFFSET(0x118874F0)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_MCCJLCFNBIP_OFFSET UNITYSDK_OFFSET(0x11888C10)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_PIFNKPNKGME_OFFSET UNITYSDK_OFFSET(0x11885D50)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_PKDENODKBMD_OFFSET UNITYSDK_OFFSET(0x11889A70)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_SETBTNFOCUSSTATE_OFFSET UNITYSDK_OFFSET(0x11886FD0)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_SETBUTTONV2_OFFSET UNITYSDK_OFFSET(0x11887870)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_SETBUTTON_OFFSET UNITYSDK_OFFSET(0x118876D0)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_SETSELECTED_OFFSET UNITYSDK_OFFSET(0x11887A50)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_SET_ACTIVATEONSELECT_OFFSET UNITYSDK_OFFSET(0x11884840)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_SET_ACTIVATEONWEAKFOCUSLIST_OFFSET UNITYSDK_OFFSET(0x11884A30)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_SET_ONFOCUSSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x11884AE0)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_SET_ONSELECTCHANGED_OFFSET UNITYSDK_OFFSET(0x11884AC0)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_SHOULDEXCLUDE_OFFSET UNITYSDK_OFFSET(0x11886230)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_SHOULDIGNORE_OFFSET UNITYSDK_OFFSET(0x11885830)
#define MOLEMOLE_MONOGAMEPADSELECTABLE_TRYDEACTIVATEINPUTFIELD_OFFSET UNITYSDK_OFFSET(0x118878C0)
#define MOLEMOLE_MONOGAMEPADSELECTABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x11888BC0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepadSelectable_TypeDefinitionIndex = 81290;

	class MonoGamepadSelectable : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Boolean* StaticGet_GLEGHJNKPJI()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MonoGamepadSelectable_TypeDefinitionIndex)->GetStaticField(0xF0D0);
		}
		::System::Boolean NDFDIACGCCH; // 0x18
		::System::Boolean MOIJJEPEFKA; // 0x19
		::System::Boolean forceIgnore; // 0x1A
		::System::Boolean forceExclude; // 0x1B
		::System::Boolean ExcludeWhenIgnore; // 0x1C
		::System::Boolean _ignoreWhenSmallAlpha; // 0x1D
		::System::Byte _padding0[0x2];
		::MoleMole::MonoGamepadBaseList* _list; // 0x20
		::System::Boolean _ignoreWhenListEmpty; // 0x28
		::System::Boolean _excludeWhenListEmpty; // 0x29
		::System::Byte _padding1[0x6];
		::UnityEngine::UI::Extension::UIButtonBase* _buttonV2; // 0x30
		::UnityEngine::UI::Button* _untiyButton; // 0x38
		::System::Boolean _setButtonStateOnSelect; // 0x40
		::System::Boolean _selectWhenButtonUnavailable; // 0x41
		::System::Byte _padding2[0x6];
		::UnityEngine::UI::InputField* _inputField; // 0x48
		::UnityEngine::Transform* _scrollToShowRect; // 0x50
		::UnityEngine::GameObject* _activateOnSelect; // 0x58
		::Il2CppArray<::UnityEngine::GameObject*>* _activateOnSelectList; // 0x60
		::Il2CppArray<::UnityEngine::GameObject*>* _activateOnWeakFocusList; // 0x68
		::MoleMole::GamepadNavTargetConfig _targetModule; // 0x70
		::System::Boolean _focusOnTargetModuleOnClick; // 0x80
		::System::Boolean _focusOnTargetModuleOnSelect; // 0x81
		::System::Boolean _focusImmediately; // 0x82
		::System::Boolean _affectChildSelectable; // 0x83
		::LNKLIIHIDJC _affectChildSelectableType; // 0x84
		::UnityEngine::CanvasGroup* CDOMKGIHNKN; // 0x88
		::System::Boolean _muteSelectSound; // 0x90
		::System::Boolean _overrideSelectSound; // 0x91
		::System::Byte _padding3[0x6];
		::MoleMole::Config::ConfigSoundAction_Post2DEvent* _selectSound; // 0x98
		::System::Action_1<::System::Boolean>* HFOBBIBEAGA; // 0xA0
		::System::Action_1<::System::Boolean>* PDHJPGGAIGP; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsSelect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_GET_ISSELECT_OFFSET))(this);
		}

		::System::Boolean get_IsFocus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_GET_ISFOCUS_OFFSET))(this);
		}

		::UnityEngine::UI::Extension::UIButtonBase* get_Button()
		{
			return ((::UnityEngine::UI::Extension::UIButtonBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_GET_BUTTON_OFFSET))(this);
		}

		::UnityEngine::GameObject* get_ActivateOnSelect()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_GET_ACTIVATEONSELECT_OFFSET))(this);
		}

		::System::Void set_ActivateOnSelect(::UnityEngine::GameObject* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_SET_ACTIVATEONSELECT_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_HasFocusUI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_GET_HASFOCUSUI_OFFSET))(this);
		}

		::System::Boolean get_IsWeakFocus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_GET_ISWEAKFOCUS_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::GameObject*>* get_ActivateOnWeakFocusList()
		{
			return ((::Il2CppArray<::UnityEngine::GameObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_GET_ACTIVATEONWEAKFOCUSLIST_OFFSET))(this);
		}

		::System::Void set_ActivateOnWeakFocusList(::Il2CppArray<::UnityEngine::GameObject*>* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_SET_ACTIVATEONWEAKFOCUSLIST_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_HasWeakFocusUI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_GET_HASWEAKFOCUSUI_OFFSET))(this);
		}

		::UnityEngine::GameObject* get_soundGameObject()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_GET_SOUNDGAMEOBJECT_OFFSET))(this);
		}

		::System::Action_1<::System::Boolean>* get_OnSelectChanged()
		{
			return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_GET_ONSELECTCHANGED_OFFSET))(this);
		}

		::System::Void set_OnSelectChanged(::System::Action_1<::System::Boolean>* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_SET_ONSELECTCHANGED_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Action_1<::System::Boolean>* get_OnFocusStateChanged()
		{
			return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_GET_ONFOCUSSTATECHANGED_OFFSET))(this);
		}

		::System::Void set_OnFocusStateChanged(::System::Action_1<::System::Boolean>* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_SET_ONFOCUSSTATECHANGED_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::String* get_soundActionSourceHint()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_GET_SOUNDACTIONSOURCEHINT_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_AWAKE_OFFSET))(this);
		}

		::System::Boolean ShouldIgnore()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_SHOULDIGNORE_OFFSET))(this);
		}

		::System::Boolean ShouldExclude()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_SHOULDEXCLUDE_OFFSET))(this);
		}

		static ::System::Boolean get_IsCurrentClickFromNavAutoSelect()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_GET_ISCURRENTCLICKFROMNAVAUTOSELECT_OFFSET))();
		}

		::System::Boolean Click(::MoleMole::MonoGamepadModule* CGGCLFBJOCG, ::System::Boolean LAPJLAPFBJI, ::System::Boolean EECANMHCHJG)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoGamepadModule*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_CLICK_OFFSET))(this, CGGCLFBJOCG, LAPJLAPFBJI, EECANMHCHJG);
		}

		::System::Void SetBtnFocusState(::System::Boolean PGDBKGFBJKA, ::System::Boolean PLLKPHJAIAN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_SETBTNFOCUSSTATE_OFFSET))(this, PGDBKGFBJKA, PLLKPHJAIAN);
		}

		::System::Void SetButton(::UnityEngine::UI::Button* CDOJBCIEKCG)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Button*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_SETBUTTON_OFFSET))(this, CDOJBCIEKCG);
		}

		::System::Void SetButtonV2(::UnityEngine::UI::Extension::UIButtonBase* CDOJBCIEKCG)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UIButtonBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_SETBUTTONV2_OFFSET))(this, CDOJBCIEKCG);
		}

		::System::Boolean TryDeactivateInputField()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_TRYDEACTIVATEINPUTFIELD_OFFSET))(this);
		}

		::System::Void SetSelected(::System::Boolean CNHPNNIPGFI, ::MoleMole::MonoGamepadModule* CGGCLFBJOCG, ::System::Boolean PLLKPHJAIAN, ::System::Boolean AMPAJGKDCLG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::MonoGamepadModule*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_SETSELECTED_OFFSET))(this, CNHPNNIPGFI, CGGCLFBJOCG, PLLKPHJAIAN, AMPAJGKDCLG);
		}

		::MoleMole::MonoGamepadModule* GetTargetModule()
		{
			return ((::MoleMole::MonoGamepadModule*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_GETTARGETMODULE_OFFSET))(this);
		}

		::UnityEngine::Transform* GetScrollToShowRect()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_GETSCROLLTOSHOWRECT_OFFSET))(this);
		}

		::System::Void BGHFKFMBJLF(::MoleMole::MonoGamepadSelectable_JLKBJGHLPEM& param_0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadSelectable_JLKBJGHLPEM&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_BGHFKFMBJLF_OFFSET))(this, param_0);
		}

		::System::Void EGPMPNEHHJO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_EGPMPNEHHJO_OFFSET))(this);
		}

		::System::Void MCCJLCFNBIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_MCCJLCFNBIP_OFFSET))(this);
		}

		::System::Void IBAPFOINJCO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_IBAPFOINJCO_OFFSET))(this);
		}

		::System::Void FAGFECANEFP(::MoleMole::MonoGamepadSelectable_JLKBJGHLPEM& param_0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadSelectable_JLKBJGHLPEM&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_FAGFECANEFP_OFFSET))(this, param_0);
		}

		::System::Void EIOMMKHDCNN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_EIOMMKHDCNN_OFFSET))(this);
		}

		::System::Void EIKDGKGJMAD(::MoleMole::MonoGamepadSelectable_CFLNHFPDGNM& param_0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadSelectable_CFLNHFPDGNM&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_EIKDGKGJMAD_OFFSET))(this, param_0);
		}

		::System::Void CLEKCGDKFJP(::System::Boolean CNHPNNIPGFI, ::MoleMole::MonoGamepadModule* CGGCLFBJOCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::MonoGamepadModule*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_CLEKCGDKFJP_OFFSET))(this, CNHPNNIPGFI, CGGCLFBJOCG);
		}

		::System::Void GECMDLBLEAI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_GECMDLBLEAI_OFFSET))(this);
		}

		::MoleMole::MonoGamepadSelectable* FBAONOBCDJE(::System::Boolean FALEPMMFPIM)
		{
			return ((::MoleMole::MonoGamepadSelectable*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_FBAONOBCDJE_OFFSET))(this, FALEPMMFPIM);
		}

		::System::Void KHNDELDONOE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_KHNDELDONOE_OFFSET))(this);
		}

		::System::String* KIIFMJGCOCP(::UnityEngine::Transform* CBDMOGKMJNH)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_KIIFMJGCOCP_OFFSET))(this, CBDMOGKMJNH);
		}

		::System::Void PKDENODKBMD(::MoleMole::MonoGamepadSelectable_CFLNHFPDGNM& param_0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadSelectable_CFLNHFPDGNM&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_PKDENODKBMD_OFFSET))(this, param_0);
		}

		::System::Void GMGLOFJIMFD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_GMGLOFJIMFD_OFFSET))(this);
		}

		::System::Void BPJKJDLEGOA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_BPJKJDLEGOA_OFFSET))(this);
		}

		::System::Void KHLOFFHENCD(::MoleMole::MonoGamepadSelectable_CFLNHFPDGNM& param_0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadSelectable_CFLNHFPDGNM&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_KHLOFFHENCD_OFFSET))(this, param_0);
		}

		::System::Void JBJNEFBEFDB(::MoleMole::MonoGamepadSelectable_CFLNHFPDGNM& param_0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadSelectable_CFLNHFPDGNM&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_JBJNEFBEFDB_OFFSET))(this, param_0);
		}

		::System::Void LMMNFBOAMLG(::MoleMole::MonoGamepadSelectable_JLKBJGHLPEM& param_0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadSelectable_JLKBJGHLPEM&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_LMMNFBOAMLG_OFFSET))(this, param_0);
		}

		::UnityEngine::GameObject* FADMLHJECPP()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_FADMLHJECPP_OFFSET))(this);
		}

		::System::Boolean PIFNKPNKGME()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_PIFNKPNKGME_OFFSET))(this);
		}

		::System::Void DHBNMKLMIJE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSELECTABLE_DHBNMKLMIJE_OFFSET))(this);
		}
	};
}
