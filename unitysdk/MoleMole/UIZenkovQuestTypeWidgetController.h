#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJLPCCHMPDL.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class BEFCNPFBANN;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class String; }
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_UIZENKOVQUESTTYPEWIDGETCONTROLLER_BHMGAJCCEGE_OFFSET UNITYSDK_OFFSET(0x16DB9DF0)
#define MOLEMOLE_UIZENKOVQUESTTYPEWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x16DB9870)
#define MOLEMOLE_UIZENKOVQUESTTYPEWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x16DB9900)
#define MOLEMOLE_UIZENKOVQUESTTYPEWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x16DB97A0)
#define MOLEMOLE_UIZENKOVQUESTTYPEWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x16DB9800)
#define MOLEMOLE_UIZENKOVQUESTTYPEWIDGETCONTROLLER_OVERRIDETAGKEY_OFFSET UNITYSDK_OFFSET(0x16DB9B20)
#define MOLEMOLE_UIZENKOVQUESTTYPEWIDGETCONTROLLER_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0x16DB9980)
#define MOLEMOLE_UIZENKOVQUESTTYPEWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x16DB9F00)
#define MOLEMOLE_UIZENKOVQUESTTYPEWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x16DB9F60)
#define MOLEMOLE_UIZENKOVQUESTTYPEWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x16DB9FF0)
#define MOLEMOLE_UIZENKOVQUESTTYPEWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x16DBA080)
#define MOLEMOLE_UIZENKOVQUESTTYPEWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x16DBA110)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovQuestTypeWidgetController_TypeDefinitionIndex = 87801;

	class UIZenkovQuestTypeWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::BEFCNPFBANN* _view; // 0x2B8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVQUESTTYPEWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVQUESTTYPEWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVQUESTTYPEWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVQUESTTYPEWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVQUESTTYPEWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void RefreshView(::KJLPCCHMPDL type, ::System::Boolean isBeginnerGuide)
		{
			return ((::System::Void(*)(::PVOID, ::KJLPCCHMPDL, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVQUESTTYPEWIDGETCONTROLLER_REFRESHVIEW_OFFSET))(this, type, isBeginnerGuide);
		}

		::System::Void OverrideTagKey(::KJLPCCHMPDL type, ::System::String* textKey)
		{
			return ((::System::Void(*)(::PVOID, ::KJLPCCHMPDL, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVQUESTTYPEWIDGETCONTROLLER_OVERRIDETAGKEY_OFFSET))(this, type, textKey);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVQUESTTYPEWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVQUESTTYPEWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVQUESTTYPEWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVQUESTTYPEWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::UnityEngine::RectTransform* BHMGAJCCEGE(::KJLPCCHMPDL EDLHIBBHHIK)
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID, ::KJLPCCHMPDL))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVQUESTTYPEWIDGETCONTROLLER_BHMGAJCCEGE_OFFSET))(this, EDLHIBBHHIK);
		}
	};
}
