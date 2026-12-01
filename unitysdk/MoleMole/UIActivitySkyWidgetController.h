#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class EHKAKHCIPKA;
class GIFCJMOMCIC;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIActivitySkyNormalRewardWidgetController; }
namespace MoleMole { class UIActivitySkySpecialRewardWidgetController; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER_ABDBDAFMKGJ_OFFSET UNITYSDK_OFFSET(0x186AA1C0)
#define MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER_DHACNGBOICF_OFFSET UNITYSDK_OFFSET(0x186AA3B0)
#define MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER_INGOLBEKNFJ_OFFSET UNITYSDK_OFFSET(0x186A9D90)
#define MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER_MFEKAALACGC_OFFSET UNITYSDK_OFFSET(0x186A9A20)
#define MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x186A98E0)
#define MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER_ONGAMEPADMODULEFOCUS_OFFSET UNITYSDK_OFFSET(0x186AA260)
#define MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x186A8FE0)
#define MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x186A9970)
#define MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x186A8DF0)
#define MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x186A8F70)
#define MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0x186A9070)
#define MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x186AA460)
#define MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x186AA5B0)
#define MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER___BASE_ONGAMEPADMODULEFOCUS_OFFSET UNITYSDK_OFFSET(0x186AA600)
#define MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x186AA650)
#define MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x186AA6A0)
#define MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x186AA6E0)
#define MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x186AA720)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivitySkyWidgetController_TypeDefinitionIndex = 45749;

	class UIActivitySkyWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::GIFCJMOMCIC* _view; // 0x2B8
		::EHKAKHCIPKA* CDEGJFICIBJ; // 0x2C0
		::System::Collections::Generic::List_1<::MoleMole::UIActivitySkyNormalRewardWidgetController*>* EJPDAFDKENG; // 0x2C8
		::MoleMole::UIActivitySkySpecialRewardWidgetController* BOACEKPEKOI; // 0x2D0
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* CLIKAKEAADO; // 0x2D8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void RefreshView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER_REFRESHVIEW_OFFSET))(this);
		}

		::System::Void OnGamepadModuleFocus(::MoleMole::MonoGamepadModule* gamepadModule)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER_ONGAMEPADMODULEFOCUS_OFFSET))(this, gamepadModule);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnGamepadModuleFocus(::MoleMole::MonoGamepadModule* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER___BASE_ONGAMEPADMODULEFOCUS_OFFSET))(this, P0);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::String* ABDBDAFMKGJ(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER_ABDBDAFMKGJ_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Int32 DHACNGBOICF()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER_DHACNGBOICF_OFFSET))(this);
		}

		::System::Void MFEKAALACGC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER_MFEKAALACGC_OFFSET))(this);
		}

		::System::Void INGOLBEKNFJ(::System::Int32 PPBLLKGBLKG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSKYWIDGETCONTROLLER_INGOLBEKNFJ_OFFSET))(this, PPBLLKGBLKG);
		}
	};
}
