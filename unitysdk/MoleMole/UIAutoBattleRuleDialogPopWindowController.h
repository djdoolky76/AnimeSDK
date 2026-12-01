#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIAutoBattleRuleDialogPopWindowController_TabType.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/MoleMole/UIAutoBattleRuleDialogPopWindowController_TabData.h"

class ACDOAMLEONG;
class NGGKNGBOHGO;
namespace MoleMole { class UIABInLevelArcadetInfoWidgetController; }
namespace MoleMole { class UIABInLevelGoldInfoWidgetController; }
namespace MoleMole { class UIABInLevelHPInfoWidgetController; }
namespace MoleMole { class UIABInLevelRankInfoWidgetController; }
namespace MoleMole { class UIABInfoContext; }
namespace MoleMole { class UIAutoBattleCollectionTabBtnRowWidgetController; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIWidgetController; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER_BNOJMIEOHGK_OFFSET UNITYSDK_OFFSET(0x1CA54700)
#define MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER_COHANFKJANO_OFFSET UNITYSDK_OFFSET(0x1CA54C60)
#define MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER_DDBPLDLDGML_OFFSET UNITYSDK_OFFSET(0x1CA55510)
#define MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x1CA545A0)
#define MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER_IDEFMKFGNEA_OFFSET UNITYSDK_OFFSET(0x1CA553B0)
#define MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER_OFNIMPLPKBP_OFFSET UNITYSDK_OFFSET(0x1CA55520)
#define MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1CA55090)
#define MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1CA55120)
#define MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1CA545B0)
#define MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1CA54A10)
#define MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA55190)
#define MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1CA55270)
#define MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1CA55300)
#define MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1CA55310)
#define MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1CA55320)

namespace MoleMole
{
	inline static constexpr unsigned int UIAutoBattleRuleDialogPopWindowController_TypeDefinitionIndex = 91511;

	class UIAutoBattleRuleDialogPopWindowController : public ::MoleMole::UIWindowController
	{
	public:
		::NGGKNGBOHGO* _view; // 0x318
		::ACDOAMLEONG* CLFCIFEKCGA; // 0x320
		::System::Collections::Generic::List_1<::System::Object*>* OEMFGIEGEED; // 0x328
		::MoleMole::UIAutoBattleRuleDialogPopWindowController_TabType BPPEKFKNAIA; // 0x330
		::System::Byte _padding0[0x4];
		::MoleMole::UIABInLevelGoldInfoWidgetController* LLKFIOKIEGI; // 0x338
		::MoleMole::UIABInLevelRankInfoWidgetController* EKEGPPEJIJI; // 0x340
		::MoleMole::UIABInLevelHPInfoWidgetController* FLHNHBOJHHB; // 0x348
		::MoleMole::UIABInLevelArcadetInfoWidgetController* GEHNEHHKJAD; // 0x350
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::MoleMole::UIWidgetController*>* DICBKNEFCME; // 0x358
		::MoleMole::UIABInfoContext* JFOCNGJBBPF; // 0x360
		::System::Boolean LIHFPOKJNME; // 0x368

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::MoleMole::UIAutoBattleCollectionTabBtnRowWidgetController* IDEFMKFGNEA(::MoleMole::UIAutoBattleRuleDialogPopWindowController_TabData PHHDCIKMJBO)
		{
			return ((::MoleMole::UIAutoBattleCollectionTabBtnRowWidgetController*(*)(::PVOID, ::MoleMole::UIAutoBattleRuleDialogPopWindowController_TabData))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER_IDEFMKFGNEA_OFFSET))(this, PHHDCIKMJBO);
		}

		::System::Void DDBPLDLDGML()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER_DDBPLDLDGML_OFFSET))(this);
		}

		::System::Void OFNIMPLPKBP(::MoleMole::UIAutoBattleRuleDialogPopWindowController_TabType EDLHIBBHHIK)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIAutoBattleRuleDialogPopWindowController_TabType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER_OFNIMPLPKBP_OFFSET))(this, EDLHIBBHHIK);
		}

		::System::Void COHANFKJANO(::System::Int32 CHLPBOFHPII)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER_COHANFKJANO_OFFSET))(this, CHLPBOFHPII);
		}

		::System::Void BNOJMIEOHGK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLERULEDIALOGPOPWINDOWCONTROLLER_BNOJMIEOHGK_OFFSET))(this);
		}
	};
}
