#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOJAPGEJOHM.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class IAPGMGEELJP;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER_EIFPIAJNAPA_OFFSET UNITYSDK_OFFSET(0x1B9A1630)
#define MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER_EIJMAHEFJGF_OFFSET UNITYSDK_OFFSET(0x1B9A1470)
#define MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x1B9A0DC0)
#define MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER_LJKIHKCDKIE_OFFSET UNITYSDK_OFFSET(0x1B9A1C80)
#define MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER_MCALPDAOCKG_OFFSET UNITYSDK_OFFSET(0x1B9A1BA0)
#define MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1B9A0F50)
#define MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B9A0FE0)
#define MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1B9A0DD0)
#define MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B9A0EE0)
#define MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER_REFRESHUIWITHTEXT_OFFSET UNITYSDK_OFFSET(0x1B9A1730)
#define MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER_REFRESHUI_OFFSET UNITYSDK_OFFSET(0x1B9A11B0)
#define MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B9A1890)
#define MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1B9A1960)
#define MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B9A19F0)
#define MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1B9A1A80)
#define MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B9A1B10)

namespace MoleMole
{
	inline static constexpr unsigned int UIScaryNightPropertyRewardTipWidgetController_TypeDefinitionIndex = 91483;

	class UIScaryNightPropertyRewardTipWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::IAPGMGEELJP* _view; // 0x2B8
		::System::Single FNDFJCACNAL; // 0x2C0
		::System::Boolean LJPCDEAJDLA; // 0x2C4
		::System::Boolean LMAGHKMMJID; // 0x2C5
		::System::Byte _padding0[0x2];
		::System::Single DFIPDPKJANO; // 0x2C8
		::System::Byte _padding1[0x4];
		::UnityEngine::RectTransform* rectTrans; // 0x2D0
		::Foundation::Coroutine::CoroutineHandle moveCoroutine; // 0x2D8
		::System::Byte _padding2[0x4];
		::System::Action* CBJNDANFJDA; // 0x2E0
		::UnityEngine::UI::Extension::UILocalizationText* GIANPDLGABM; // 0x2E8
		::UnityEngine::UI::Extension::UILocalizationText* EJOMDEEFIPD; // 0x2F0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER_GET_ISFINISHED_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void RefreshUI(::BOJAPGEJOHM attrName, ::System::String* propertyName, ::System::String* iconPath, ::System::Int32 delta, ::System::Single duration, ::System::Action* onFinishCb)
		{
			return ((::System::Void(*)(::PVOID, ::BOJAPGEJOHM, ::System::String*, ::System::String*, ::System::Int32, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER_REFRESHUI_OFFSET))(this, attrName, propertyName, iconPath, delta, duration, onFinishCb);
		}

		::System::Void RefreshUIWithText(::BOJAPGEJOHM attrName, ::System::String* nameText, ::System::String* iconPath, ::System::String* valueText, ::System::Single duration, ::System::Action* onFinishCb)
		{
			return ((::System::Void(*)(::PVOID, ::BOJAPGEJOHM, ::System::String*, ::System::String*, ::System::String*, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER_REFRESHUIWITHTEXT_OFFSET))(this, attrName, nameText, iconPath, valueText, duration, onFinishCb);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void MCALPDAOCKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER_MCALPDAOCKG_OFFSET))(this);
		}

		::System::Void LJKIHKCDKIE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER_LJKIHKCDKIE_OFFSET))(this);
		}

		::System::Void EIJMAHEFJGF(::BOJAPGEJOHM HOAPHMJPBAI)
		{
			return ((::System::Void(*)(::PVOID, ::BOJAPGEJOHM))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER_EIJMAHEFJGF_OFFSET))(this, HOAPHMJPBAI);
		}

		::System::Void EIFPIAJNAPA(::System::Single NGOCPEOMMPJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTPROPERTYREWARDTIPWIDGETCONTROLLER_EIFPIAJNAPA_OFFSET))(this, NGOCPEOMMPJ);
		}
	};
}
