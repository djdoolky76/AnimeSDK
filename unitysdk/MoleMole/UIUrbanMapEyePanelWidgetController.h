#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCEPECHGGDC.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/PFGAMMFBDPA.h"

class MEKPFHAJPGD;
namespace MoleMole { class BigSceneDungeonAlertStarSubsystem; }
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIUrbanMapEyePanelWidgetItemWidgetController; }
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_BGMDHEIGEPG_OFFSET UNITYSDK_OFFSET(0x1A1E1730)
#define MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_CHECKUPDATE_OFFSET UNITYSDK_OFFSET(0x1A1E1530)
#define MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_EOLKCHJMMLD_OFFSET UNITYSDK_OFFSET(0x1A1E1070)
#define MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_FBEHDHHOCMM_OFFSET UNITYSDK_OFFSET(0x1A1E0AD0)
#define MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_FIHKOBBKKKF_OFFSET UNITYSDK_OFFSET(0x1A1E1410)
#define MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_GNMOCDNPBAD_OFFSET UNITYSDK_OFFSET(0x1A1E0F20)
#define MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_HOPEPKEFIIO_OFFSET UNITYSDK_OFFSET(0x1A1E1C20)
#define MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_IAJAOCAAOMH_OFFSET UNITYSDK_OFFSET(0x1A1E1C70)
#define MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A1E1190)
#define MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A1E1220)
#define MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A1E0A60)
#define MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A1E0C90)
#define MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_OPEN_OFFSET UNITYSDK_OFFSET(0x1A1E0740)
#define MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_PMMHHFKEDMK_OFFSET UNITYSDK_OFFSET(0x1A1E1B60)
#define MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1E1840)
#define MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A1E1920)
#define MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A1E19B0)
#define MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A1E1A40)
#define MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A1E1AD0)

namespace MoleMole
{
	inline static constexpr unsigned int UIUrbanMapEyePanelWidgetController_TypeDefinitionIndex = 42803;

	class UIUrbanMapEyePanelWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::MEKPFHAJPGD* _view; // 0x2B8
		::System::Collections::Generic::List_1<::MoleMole::UIUrbanMapEyePanelWidgetItemWidgetController*>* KLKDLGINPNP; // 0x2C0
		::BCEPECHGGDC JPIAOOEBPAG; // 0x2C8
		::PFGAMMFBDPA DJIFINLPNLE; // 0x2CC
		::System::UInt32 BGNOMPKFAII; // 0x2D0
		::System::Boolean MOKJJOOEDIN; // 0x2D4
		::System::Byte _padding0[0x3];
		::MoleMole::BigSceneDungeonAlertStarSubsystem* HKIBCOKBMGL; // 0x2D8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::MoleMole::UIUrbanMapEyePanelWidgetController* Open(::MoleMole::UIBaseController* parentCtrl, ::UnityEngine::Transform* parent)
		{
			return ((::MoleMole::UIUrbanMapEyePanelWidgetController*(*)(::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_OPEN_OFFSET))(parentCtrl, parent);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void CheckUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_CHECKUPDATE_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void FBEHDHHOCMM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_FBEHDHHOCMM_OFFSET))(this);
		}

		::System::Void GNMOCDNPBAD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_GNMOCDNPBAD_OFFSET))(this);
		}

		::System::Void FIHKOBBKKKF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_FIHKOBBKKKF_OFFSET))(this);
		}

		::System::Boolean BGMDHEIGEPG(::System::Boolean NMCHHIFGMEP, ::System::UInt32& OLGCEODECOD)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::UInt32&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_BGMDHEIGEPG_OFFSET))(this, NMCHHIFGMEP, OLGCEODECOD);
		}

		::System::Void EOLKCHJMMLD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_EOLKCHJMMLD_OFFSET))(this);
		}

		::System::Void HOPEPKEFIIO(::System::EventArgs* OOFOCBNMLHG)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_HOPEPKEFIIO_OFFSET))(this, OOFOCBNMLHG);
		}

		::System::Void IAJAOCAAOMH(::System::UInt32 LIHCMNLDJNB, ::System::UInt32 KOFGCBGOLFC)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_IAJAOCAAOMH_OFFSET))(this, LIHCMNLDJNB, KOFGCBGOLFC);
		}

		::System::Void PMMHHFKEDMK(::System::UInt32 OLGCEODECOD)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPEYEPANELWIDGETCONTROLLER_PMMHHFKEDMK_OFFSET))(this, OLGCEODECOD);
		}
	};
}
