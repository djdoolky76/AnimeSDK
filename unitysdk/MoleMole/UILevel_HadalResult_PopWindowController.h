#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBNNFPFMOLP_CDFHAEJENLJ.h"
#include "unitysdk/JBNNFPFMOLP_MIDNPICIGHG.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/MoleMole/MonoLevelResultPageConfig_DelayType.h"
#include "unitysdk/MoleMole/UILevelGeneralWinResultDialogPopWindowController.h"
#include "unitysdk/NLEDKDHAGLO.h"

class EPLCEHENCID;
class MHPMMOIEKJJ;
namespace MoleMole { class MonoLevelResultPageConfig; }
namespace MoleMole { class UIHadalZoneLayer_RankingRowWidgetController; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UILEVEL_HADALRESULT_POPWINDOWCONTROLLER_ACQUIRETITLETEXT_OFFSET UNITYSDK_OFFSET(0x190E6D40)
#define MOLEMOLE_UILEVEL_HADALRESULT_POPWINDOWCONTROLLER_CJGGMFEJGPJ_OFFSET UNITYSDK_OFFSET(0x190E7FC0)
#define MOLEMOLE_UILEVEL_HADALRESULT_POPWINDOWCONTROLLER_GDKFDECGAHC_OFFSET UNITYSDK_OFFSET(0x190E7BE0)
#define MOLEMOLE_UILEVEL_HADALRESULT_POPWINDOWCONTROLLER_GETBUTTONCOMBINESTATE_OFFSET UNITYSDK_OFFSET(0x190E6B90)
#define MOLEMOLE_UILEVEL_HADALRESULT_POPWINDOWCONTROLLER_GETPANELSTATE_OFFSET UNITYSDK_OFFSET(0x190E6CF0)
#define MOLEMOLE_UILEVEL_HADALRESULT_POPWINDOWCONTROLLER_GNKDILADODL_OFFSET UNITYSDK_OFFSET(0x190E7A00)
#define MOLEMOLE_UILEVEL_HADALRESULT_POPWINDOWCONTROLLER_ONPOPSHOWED_OFFSET UNITYSDK_OFFSET(0x190E7080)
#define MOLEMOLE_UILEVEL_HADALRESULT_POPWINDOWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x190E7AB0)
#define MOLEMOLE_UILEVEL_HADALRESULT_POPWINDOWCONTROLLER__ON_CUSTOMUI_DELAY_MESSAGE_OFFSET UNITYSDK_OFFSET(0x190E6E10)
#define MOLEMOLE_UILEVEL_HADALRESULT_POPWINDOWCONTROLLER___BASE__ON_CUSTOMUI_DELAY_MESSAGE_OFFSET UNITYSDK_OFFSET(0x190E7B40)

namespace MoleMole
{
	inline static constexpr unsigned int UILevel_HadalResult_PopWindowController_TypeDefinitionIndex = 89186;

	class UILevel_HadalResult_PopWindowController : public ::MoleMole::UILevelGeneralWinResultDialogPopWindowController
	{
	public:
		// static const ::System::String* EPPDFAGEJPM; // 0x0
		::EPLCEHENCID* JELHADLLIPJ; // 0x378
		::System::Collections::Generic::List_1<::MoleMole::UIHadalZoneLayer_RankingRowWidgetController*>* GJBNELJOKIO; // 0x380
		::MHPMMOIEKJJ* CGFNMLDEIEN; // 0x388

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVEL_HADALRESULT_POPWINDOWCONTROLLER__CTOR_OFFSET))(this);
		}

		::JBNNFPFMOLP_MIDNPICIGHG GetButtonCombineState()
		{
			return ((::JBNNFPFMOLP_MIDNPICIGHG(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVEL_HADALRESULT_POPWINDOWCONTROLLER_GETBUTTONCOMBINESTATE_OFFSET))(this);
		}

		::JBNNFPFMOLP_CDFHAEJENLJ GetPanelState()
		{
			return ((::JBNNFPFMOLP_CDFHAEJENLJ(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVEL_HADALRESULT_POPWINDOWCONTROLLER_GETPANELSTATE_OFFSET))(this);
		}

		::System::Void AcquireTitleText(::System::String*& mainTitleTextID, ::System::String*& resultTitleTextID)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVEL_HADALRESULT_POPWINDOWCONTROLLER_ACQUIRETITLETEXT_OFFSET))(this, mainTitleTextID, resultTitleTextID);
		}

		::System::Void _On_CustomUI_Delay_Message(::MoleMole::MonoLevelResultPageConfig_DelayType delayType, ::MoleMole::MonoLevelResultPageConfig* config)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoLevelResultPageConfig_DelayType, ::MoleMole::MonoLevelResultPageConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVEL_HADALRESULT_POPWINDOWCONTROLLER__ON_CUSTOMUI_DELAY_MESSAGE_OFFSET))(this, delayType, config);
		}

		::System::Void OnPopShowed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVEL_HADALRESULT_POPWINDOWCONTROLLER_ONPOPSHOWED_OFFSET))(this);
		}

		::System::Void __base__On_CustomUI_Delay_Message(::MoleMole::MonoLevelResultPageConfig_DelayType P0, ::MoleMole::MonoLevelResultPageConfig* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoLevelResultPageConfig_DelayType, ::MoleMole::MonoLevelResultPageConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVEL_HADALRESULT_POPWINDOWCONTROLLER___BASE__ON_CUSTOMUI_DELAY_MESSAGE_OFFSET))(this, P0, P1);
		}

		::System::Void GDKFDECGAHC(::MoleMole::Level::RatingType EALJJDJEJBO, ::System::Boolean ICPHGBOGKJK)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Level::RatingType, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVEL_HADALRESULT_POPWINDOWCONTROLLER_GDKFDECGAHC_OFFSET))(this, EALJJDJEJBO, ICPHGBOGKJK);
		}

		::System::Void GNKDILADODL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVEL_HADALRESULT_POPWINDOWCONTROLLER_GNKDILADODL_OFFSET))(this);
		}

		::MoleMole::Level::RatingType CJGGMFEJGPJ(::NLEDKDHAGLO MPEOIKOHNFA)
		{
			return ((::MoleMole::Level::RatingType(*)(::PVOID, ::NLEDKDHAGLO))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVEL_HADALRESULT_POPWINDOWCONTROLLER_CJGGMFEJGPJ_OFFSET))(this, MPEOIKOHNFA);
		}
	};
}
