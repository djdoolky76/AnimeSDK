#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJCJGJIPALH.h"
#include "unitysdk/MoleMole/UIMonoController.h"
#include "unitysdk/Share/ENotificationBadgeType.h"
#include "unitysdk/FGAKKDAJMOE.h"
#include "unitysdk/UnityEngine/Color.h"

namespace MoleMole { class NotificationBadgeEx; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Events { class UnityAction; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_ADDJUMPCLICKLISTENER_OFFSET UNITYSDK_OFFSET(0x1AA2E720)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_BINDREDSIGN_OFFSET UNITYSDK_OFFSET(0x1AA2D8B0)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_BINDVIEWCALLBACK_OFFSET UNITYSDK_OFFSET(0x1A9D2060)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_GETBUTTONSTATEINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1AA2D650)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_GETBUTTONSTATETEXTKEY_OFFSET UNITYSDK_OFFSET(0x1AA2D280)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_GETBUTTONSTATE_OFFSET UNITYSDK_OFFSET(0x1AA2D740)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_GETEFFECTENABLED_OFFSET UNITYSDK_OFFSET(0x1AA2E6D0)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_GETTEXT_OFFSET UNITYSDK_OFFSET(0x1AA2E670)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_GET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1AA2DA40)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_REBINDVIEWCALLBACKADVANCE_OFFSET UNITYSDK_OFFSET(0x1AA2DAE0)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_REMOVECLICKLISTENER_OFFSET UNITYSDK_OFFSET(0x1A9D49A0)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_SAFESETACTIVE_OFFSET UNITYSDK_OFFSET(0x1A9CD270)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETBUTTONSTATEINTERACTABLE_1_OFFSET UNITYSDK_OFFSET(0x1AA2D600)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETBUTTONSTATEINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1AA2D370)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETBUTTONSTATETEXTKEY_1_OFFSET UNITYSDK_OFFSET(0x1AA2D230)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETBUTTONSTATETEXTKEY_OFFSET UNITYSDK_OFFSET(0x1AA18F20)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETBUTTONSTATE_1_OFFSET UNITYSDK_OFFSET(0x1A9D4A50)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETBUTTONSTATE_OFFSET UNITYSDK_OFFSET(0x1AA2D790)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETEFFECTENABLED_OFFSET UNITYSDK_OFFSET(0x1A9CD400)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1AA2D470)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETKEY_1_OFFSET UNITYSDK_OFFSET(0x1AA2EA90)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETKEY_OFFSET UNITYSDK_OFFSET(0x1AA2EA40)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETLOCK_OFFSET UNITYSDK_OFFSET(0x1AA2DA70)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETTEXTCOLOR_OFFSET UNITYSDK_OFFSET(0x1AA2E1B0)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETTEXTKEY_1_OFFSET UNITYSDK_OFFSET(0x1AA2DC30)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETTEXTKEY_OFFSET UNITYSDK_OFFSET(0x1AA2CCD0)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETTEXT_OFFSET UNITYSDK_OFFSET(0x1A9CD910)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_SET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1A9CD8B0)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER_TRIGGERBUTTONCLICK_OFFSET UNITYSDK_OFFSET(0x1AA2E920)
#define MOLEMOLE_UIGENERALBUTTONCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1AA2EAF0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralButtonController_TypeDefinitionIndex = 51001;

	class UIGeneralButtonController : public ::MoleMole::UIMonoController
	{
	public:
		::UnityEngine::Transform* LockRoot; // 0x80
		::UnityEngine::UI::Extension::UIButtonEx* button; // 0x88
		::UnityEngine::UI::Extension::UILocalizationText* buttonText; // 0x90
		::UnityEngine::UI::Extension::UILocalizationText* buttonEffectText; // 0x98
		::System::Boolean effectOn; // 0xA0
		::System::Byte _padding0[0x7];
		::UnityEngine::UI::Extension::UILocalizationText* buttonTextGrey; // 0xA8
		::UnityEngine::UI::Extension::UILocalizationText* buttonTextWhite; // 0xB0
		::UnityEngine::RectTransform* arrowBg; // 0xB8
		::UnityEngine::RectTransform* grayBg; // 0xC0
		::MoleMole::NotificationBadgeEx* RedSign; // 0xC8
		::AJCJGJIPALH _buttonState; // 0xD0
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::Dictionary_2<::AJCJGJIPALH, ::System::String*>* _buttonStateTextKeys; // 0xD8
		::System::Collections::Generic::Dictionary_2<::AJCJGJIPALH, ::System::Boolean>* _buttonStateInteractable; // 0xE0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void SetButtonStateTextKey(::AJCJGJIPALH state, ::System::String* textKey)
		{
			return ((::System::Void(*)(::PVOID, ::AJCJGJIPALH, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETBUTTONSTATETEXTKEY_OFFSET))(this, state, textKey);
		}

		::System::Void SetButtonStateTextKey_1(::System::Collections::Generic::Dictionary_2<::AJCJGJIPALH, ::System::String*>* stateTextKeys)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::AJCJGJIPALH, ::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETBUTTONSTATETEXTKEY_1_OFFSET))(this, stateTextKeys);
		}

		::System::String* GetButtonStateTextKey(::AJCJGJIPALH state)
		{
			return ((::System::String*(*)(::PVOID, ::AJCJGJIPALH))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_GETBUTTONSTATETEXTKEY_OFFSET))(this, state);
		}

		::System::Void SetButtonStateInteractable(::AJCJGJIPALH state, ::System::Boolean interactable)
		{
			return ((::System::Void(*)(::PVOID, ::AJCJGJIPALH, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETBUTTONSTATEINTERACTABLE_OFFSET))(this, state, interactable);
		}

		::System::Void SetButtonStateInteractable_1(::System::Collections::Generic::Dictionary_2<::AJCJGJIPALH, ::System::Boolean>* stateInteractable)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::AJCJGJIPALH, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETBUTTONSTATEINTERACTABLE_1_OFFSET))(this, stateInteractable);
		}

		::System::Boolean GetButtonStateInteractable(::AJCJGJIPALH state)
		{
			return ((::System::Boolean(*)(::PVOID, ::AJCJGJIPALH))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_GETBUTTONSTATEINTERACTABLE_OFFSET))(this, state);
		}

		::AJCJGJIPALH GetButtonState()
		{
			return ((::AJCJGJIPALH(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_GETBUTTONSTATE_OFFSET))(this);
		}

		::System::Void SetButtonState(::FGAKKDAJMOE param)
		{
			return ((::System::Void(*)(::PVOID, ::FGAKKDAJMOE))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETBUTTONSTATE_OFFSET))(this, param);
		}

		::System::Void BindRedSign(::Share::ENotificationBadgeType redType)
		{
			return ((::System::Void(*)(::PVOID, ::Share::ENotificationBadgeType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_BINDREDSIGN_OFFSET))(this, redType);
		}

		::System::Void SetButtonState_1(::AJCJGJIPALH state, ::System::String* textStr)
		{
			return ((::System::Void(*)(::PVOID, ::AJCJGJIPALH, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETBUTTONSTATE_1_OFFSET))(this, state, textStr);
		}

		::System::Boolean get_interactable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_GET_INTERACTABLE_OFFSET))(this);
		}

		::System::Void set_interactable(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_SET_INTERACTABLE_OFFSET))(this, value);
		}

		::System::Void SafeSetActive(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_SAFESETACTIVE_OFFSET))(this, value);
		}

		::System::Void SetLock(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETLOCK_OFFSET))(this, value);
		}

		::System::Void RebindViewCallbackAdvance(::UnityEngine::Events::UnityAction* callback)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_REBINDVIEWCALLBACKADVANCE_OFFSET))(this, callback);
		}

		::System::Void BindViewCallback(::UnityEngine::Events::UnityAction* callback)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_BINDVIEWCALLBACK_OFFSET))(this, callback);
		}

		::System::Void RemoveClickListener()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_REMOVECLICKLISTENER_OFFSET))(this);
		}

		::System::Void SetText(::System::String* text)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETTEXT_OFFSET))(this, text);
		}

		::System::Void SetTextKey(::System::String* key)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETTEXTKEY_OFFSET))(this, key);
		}

		::System::Void SetTextKey_1(::System::String* key, ::Il2CppArray<::System::Object*>* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETTEXTKEY_1_OFFSET))(this, key, args);
		}

		::System::Void SetTextColor(::UnityEngine::Color color)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETTEXTCOLOR_OFFSET))(this, color);
		}

		::System::String* GetText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_GETTEXT_OFFSET))(this);
		}

		::System::Void SetEffectEnabled(::System::Boolean on)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETEFFECTENABLED_OFFSET))(this, on);
		}

		::System::Boolean GetEffectEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_GETEFFECTENABLED_OFFSET))(this);
		}

		::System::Void SetInteractable(::System::Boolean interactable)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETINTERACTABLE_OFFSET))(this, interactable);
		}

		::System::Void AddJumpClickListener(::UnityEngine::Events::UnityAction* callback)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_ADDJUMPCLICKLISTENER_OFFSET))(this, callback);
		}

		::System::Boolean TriggerButtonClick(::System::Boolean isSkipCDCheck)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_TRIGGERBUTTONCLICK_OFFSET))(this, isSkipCDCheck);
		}

		::System::Void SetKey(::System::String* key)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETKEY_OFFSET))(this, key);
		}

		::System::Void SetKey_1(::System::String* key, ::Il2CppArray<::System::Object*>* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBUTTONCONTROLLER_SETKEY_1_OFFSET))(this, key, args);
		}
	};
}
