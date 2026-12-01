#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EKGHOFHOKBL.h"
#include "unitysdk/MoleMole/GamepadNavTargetConfig.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/SpecialGamepadInputHintType.h"
#include "unitysdk/Share/ENotificationBadgeType.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIGeneralKeyPanelWidgetController; }
namespace System { class String; }
namespace UnityEngine::UI { class LayoutElement; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIButtonBase; }

#define MOLEMOLE_MONOINPUTKEY_CLEARGENERALKEYPANEL_OFFSET UNITYSDK_OFFSET(0x147FB7E0)
#define MOLEMOLE_MONOINPUTKEY_DOCOPYRESET_OFFSET UNITYSDK_OFFSET(0x147FB9F0)
#define MOLEMOLE_MONOINPUTKEY_EJNOCDLGEII_OFFSET UNITYSDK_OFFSET(0x147FC0C0)
#define MOLEMOLE_MONOINPUTKEY_FGBDHBJDJJI_OFFSET UNITYSDK_OFFSET(0x147FAA00)
#define MOLEMOLE_MONOINPUTKEY_FORCECREATEGENERALKEYPANEL_OFFSET UNITYSDK_OFFSET(0x147FBC40)
#define MOLEMOLE_MONOINPUTKEY_GETGENERALKEYPANEL_OFFSET UNITYSDK_OFFSET(0x147FA720)
#define MOLEMOLE_MONOINPUTKEY_GET_BINDEDBUTTON_OFFSET UNITYSDK_OFFSET(0x147F9ED0)
#define MOLEMOLE_MONOINPUTKEY_GET_BINDEDTEXT_OFFSET UNITYSDK_OFFSET(0x147F9EF0)
#define MOLEMOLE_MONOINPUTKEY_GET_HANDLEINPUT_OFFSET UNITYSDK_OFFSET(0x147F9E90)
#define MOLEMOLE_MONOINPUTKEY_GET_HIDEHINTWHENBUTTONDISABLE_OFFSET UNITYSDK_OFFSET(0x147F9EE0)
#define MOLEMOLE_MONOINPUTKEY_GET_HIDEHINTWHENCANNOTNAVIGATETO_OFFSET UNITYSDK_OFFSET(0x147F9F40)
#define MOLEMOLE_MONOINPUTKEY_GET_ISCOLLECTED_OFFSET UNITYSDK_OFFSET(0x147F9E70)
#define MOLEMOLE_MONOINPUTKEY_GET_ISHANDLELONGPRESS_OFFSET UNITYSDK_OFFSET(0x147F9F00)
#define MOLEMOLE_MONOINPUTKEY_GET_ISHIDEHINT_OFFSET UNITYSDK_OFFSET(0x147F9F10)
#define MOLEMOLE_MONOINPUTKEY_GET_LOGICEVENT_OFFSET UNITYSDK_OFFSET(0x147F9EC0)
#define MOLEMOLE_MONOINPUTKEY_GET_NOTIFICATIONBADGETYPE_OFFSET UNITYSDK_OFFSET(0x147F9F20)
#define MOLEMOLE_MONOINPUTKEY_GET_NOTIFICATIONKEY_OFFSET UNITYSDK_OFFSET(0x147F9F30)
#define MOLEMOLE_MONOINPUTKEY_GET_PRIORITYLEVEL_OFFSET UNITYSDK_OFFSET(0x147F9EA0)
#define MOLEMOLE_MONOINPUTKEY_GET_SPECIALGAMEPADINPUTHINT_OFFSET UNITYSDK_OFFSET(0x147F9EB0)
#define MOLEMOLE_MONOINPUTKEY_IDCOKEOBPEO_OFFSET UNITYSDK_OFFSET(0x147FA7D0)
#define MOLEMOLE_MONOINPUTKEY_INITGENERALKEYPANEL_OFFSET UNITYSDK_OFFSET(0x147FABD0)
#define MOLEMOLE_MONOINPUTKEY_INIT_OFFSET UNITYSDK_OFFSET(0x147FA0E0)
#define MOLEMOLE_MONOINPUTKEY_ISCONFIGEMPTY_OFFSET UNITYSDK_OFFSET(0x147FA080)
#define MOLEMOLE_MONOINPUTKEY_ISWORKABLE_OFFSET UNITYSDK_OFFSET(0x147F9F50)
#define MOLEMOLE_MONOINPUTKEY_OGBIOAILLCO_OFFSET UNITYSDK_OFFSET(0x147F9E20)
#define MOLEMOLE_MONOINPUTKEY_ONENABLE_OFFSET UNITYSDK_OFFSET(0x147F9D20)
#define MOLEMOLE_MONOINPUTKEY_PPHOJMALHBO_OFFSET UNITYSDK_OFFSET(0x147FAC30)
#define MOLEMOLE_MONOINPUTKEY_RESETLAYOUTELEMENTIGNORE_OFFSET UNITYSDK_OFFSET(0x147FA3E0)
#define MOLEMOLE_MONOINPUTKEY_RESETLOGICEVENT_OFFSET UNITYSDK_OFFSET(0x147FBC90)
#define MOLEMOLE_MONOINPUTKEY_RESETLOGINEVENTANDTEXT_OFFSET UNITYSDK_OFFSET(0x147FBE20)
#define MOLEMOLE_MONOINPUTKEY_RESETTEXTKEY_OFFSET UNITYSDK_OFFSET(0x147FBA40)
#define MOLEMOLE_MONOINPUTKEY_SETGENERALKEYHINTSTATE_OFFSET UNITYSDK_OFFSET(0x147FA9A0)
#define MOLEMOLE_MONOINPUTKEY_SETGENERALKEYPANEL_OFFSET UNITYSDK_OFFSET(0x147FA6D0)
#define MOLEMOLE_MONOINPUTKEY_SETHANDLEINPUT_OFFSET UNITYSDK_OFFSET(0x147FB830)
#define MOLEMOLE_MONOINPUTKEY_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x147FA770)
#define MOLEMOLE_MONOINPUTKEY_SET_ISCOLLECTED_OFFSET UNITYSDK_OFFSET(0x147F9E80)
#define MOLEMOLE_MONOINPUTKEY__CTOR_OFFSET UNITYSDK_OFFSET(0x147FC070)

namespace MoleMole
{
	inline static constexpr unsigned int MonoInputKey_TypeDefinitionIndex = 63802;

	class MonoInputKey : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::UInt32 _priorityLevel; // 0x18
		::MoleMole::SpecialGamepadInputHintType _specialGamepadInputHint; // 0x1C
		::MoleMole::InputLogicEventType _logicEvent; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::UI::Text* _bindedText; // 0x28
		::System::String* textKey; // 0x30
		::System::Boolean _handleInput; // 0x38
		::System::Byte _padding1[0x7];
		::UnityEngine::UI::Extension::UIButtonBase* _bindedButton; // 0x40
		::System::Boolean _hideHintWhenButtonDisable; // 0x48
		::System::Boolean _isHandleLongPress; // 0x49
		::System::Boolean _isHideHint; // 0x4A
		::System::Byte _padding2[0x1];
		::Share::ENotificationBadgeType _notificationBadgeType; // 0x4C
		::System::String* _notificationKey; // 0x50
		::System::Boolean isLockScInCn; // 0x58
		::System::Byte _padding3[0x7];
		::MoleMole::GamepadNavTargetConfig CanNavigateToModuleConfig; // 0x60
		::EKGHOFHOKBL TargetModuleHintCheckType; // 0x70
		::System::Boolean _hideHintWhenCanNotNavigateTo; // 0x74
		::System::Byte _padding4[0x3];
		::UnityEngine::UI::LayoutElement* AttachedLayoutElement; // 0x78
		::System::Boolean WorkOnAllLayoutPlatform; // 0x80
		::System::Boolean JGOOBPKFOBK; // 0x81
		::System::Boolean CIGONPBNNEL; // 0x82
		::System::Boolean HEFNMBCPELM; // 0x83
		::System::Boolean HGFOOCHJIAG; // 0x84
		::System::Byte _padding5[0x3];
		::MoleMole::UIGeneralKeyPanelWidgetController* GGJJFPNMLIG; // 0x88
		::MoleMole::UIBaseController* BFIGGEMNDLM; // 0x90
		::System::Boolean LOIDPOLDMLB; // 0x98
		::System::Boolean DCBEOFAGOCA; // 0x99

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_ONENABLE_OFFSET))(this);
		}

		::System::Boolean get_IsCollected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_GET_ISCOLLECTED_OFFSET))(this);
		}

		::System::Void set_IsCollected(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_SET_ISCOLLECTED_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_handleInput()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_GET_HANDLEINPUT_OFFSET))(this);
		}

		::System::UInt32 get_priorityLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_GET_PRIORITYLEVEL_OFFSET))(this);
		}

		::MoleMole::SpecialGamepadInputHintType get_specialGamepadInputHint()
		{
			return ((::MoleMole::SpecialGamepadInputHintType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_GET_SPECIALGAMEPADINPUTHINT_OFFSET))(this);
		}

		::MoleMole::InputLogicEventType get_logicEvent()
		{
			return ((::MoleMole::InputLogicEventType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_GET_LOGICEVENT_OFFSET))(this);
		}

		::UnityEngine::UI::Extension::UIButtonBase* get_bindedButton()
		{
			return ((::UnityEngine::UI::Extension::UIButtonBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_GET_BINDEDBUTTON_OFFSET))(this);
		}

		::System::Boolean get_HideHintWhenButtonDisable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_GET_HIDEHINTWHENBUTTONDISABLE_OFFSET))(this);
		}

		::UnityEngine::UI::Text* get_bindedText()
		{
			return ((::UnityEngine::UI::Text*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_GET_BINDEDTEXT_OFFSET))(this);
		}

		::System::Boolean get_IsHandleLongPress()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_GET_ISHANDLELONGPRESS_OFFSET))(this);
		}

		::System::Boolean get_IsHideHint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_GET_ISHIDEHINT_OFFSET))(this);
		}

		::Share::ENotificationBadgeType get_NotificationBadgeType()
		{
			return ((::Share::ENotificationBadgeType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_GET_NOTIFICATIONBADGETYPE_OFFSET))(this);
		}

		::System::String* get_NotificationKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_GET_NOTIFICATIONKEY_OFFSET))(this);
		}

		::System::Boolean get_HideHintWhenCanNotNavigateTo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_GET_HIDEHINTWHENCANNOTNAVIGATETO_OFFSET))(this);
		}

		::System::Boolean IsWorkable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_ISWORKABLE_OFFSET))(this);
		}

		::System::Boolean IsConfigEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_ISCONFIGEMPTY_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_INIT_OFFSET))(this);
		}

		::System::Void ResetLayoutElementIgnore()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_RESETLAYOUTELEMENTIGNORE_OFFSET))(this);
		}

		::System::Void SetGeneralKeyPanel(::MoleMole::UIGeneralKeyPanelWidgetController* DCFGPKLKLCF)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralKeyPanelWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_SETGENERALKEYPANEL_OFFSET))(this, DCFGPKLKLCF);
		}

		::MoleMole::UIGeneralKeyPanelWidgetController* GetGeneralKeyPanel()
		{
			return ((::MoleMole::UIGeneralKeyPanelWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_GETGENERALKEYPANEL_OFFSET))(this);
		}

		::System::Void SetInteractable(::System::Boolean JCPLDLELOKB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_SETINTERACTABLE_OFFSET))(this, JCPLDLELOKB);
		}

		::System::Void SetGeneralKeyHintState(::System::Boolean IDJBOLJOGLB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_SETGENERALKEYHINTSTATE_OFFSET))(this, IDJBOLJOGLB);
		}

		::System::Void InitGeneralKeyPanel(::MoleMole::UIBaseController* JEEBDOMCBMB)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_INITGENERALKEYPANEL_OFFSET))(this, JEEBDOMCBMB);
		}

		::System::Void ClearGeneralKeyPanel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_CLEARGENERALKEYPANEL_OFFSET))(this);
		}

		::System::Void SetHandleInput(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_SETHANDLEINPUT_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void DoCopyReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_DOCOPYRESET_OFFSET))(this);
		}

		::System::Void ResetTextKey(::System::String* GJAIDBBKNBF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_RESETTEXTKEY_OFFSET))(this, GJAIDBBKNBF);
		}

		::System::Void ForceCreateGeneralKeyPanel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_FORCECREATEGENERALKEYPANEL_OFFSET))(this);
		}

		::System::Void ResetLogicEvent(::MoleMole::InputLogicEventType ABNPPDEOBKP)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::InputLogicEventType))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_RESETLOGICEVENT_OFFSET))(this, ABNPPDEOBKP);
		}

		::System::Void ResetLoginEventAndText(::MoleMole::InputLogicEventType ABNPPDEOBKP, ::System::String* NNIMBGKMOAB)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::InputLogicEventType, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_RESETLOGINEVENTANDTEXT_OFFSET))(this, ABNPPDEOBKP, NNIMBGKMOAB);
		}

		::System::Void PPHOJMALHBO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_PPHOJMALHBO_OFFSET))(this);
		}

		::System::Void IDCOKEOBPEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_IDCOKEOBPEO_OFFSET))(this);
		}

		::System::Void EJNOCDLGEII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_EJNOCDLGEII_OFFSET))(this);
		}

		::System::Void FGBDHBJDJJI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_FGBDHBJDJJI_OFFSET))(this);
		}

		::System::Void OGBIOAILLCO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINPUTKEY_OGBIOAILLCO_OFFSET))(this);
		}
	};
}
