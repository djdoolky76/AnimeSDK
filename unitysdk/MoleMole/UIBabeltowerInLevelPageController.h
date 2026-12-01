#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"

class HNNGKMOFKHF;
class PGCHGPBGNIA;
namespace MoleMole { class ActivityTrickLevelContext; }
namespace MoleMole { class UIBabeltowerTrickLevelRowWidgetController; }
namespace MoleMole { class UIBabeltowerTrickScoreRowWidgetController; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIYorozuyaAbyssBangbooRowV3WidgetController; }
namespace MoleMole { class UIYorozuyaAbyssHeadRowV2WidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_AIPFOMJDEGE_OFFSET UNITYSDK_OFFSET(0x1BFF9DC0)
#define MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_BGGHIKMDEEA_OFFSET UNITYSDK_OFFSET(0x1BFFBB10)
#define MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_BGMHMOEEMLN_OFFSET UNITYSDK_OFFSET(0x1BFFC5E0)
#define MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_BMNHHEONLFB_OFFSET UNITYSDK_OFFSET(0x1BFFB360)
#define MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_ENFGLNMGFIN_OFFSET UNITYSDK_OFFSET(0x1BFFBCB0)
#define MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_FLKEEFHMGHO_OFFSET UNITYSDK_OFFSET(0x1BFFA760)
#define MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x1BFF9B80)
#define MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_HMGFFIMNCAH_OFFSET UNITYSDK_OFFSET(0x1BFFC1A0)
#define MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_IIKBNMNFHPF_OFFSET UNITYSDK_OFFSET(0x1BFFC5D0)
#define MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_OIPBPODCBMG_OFFSET UNITYSDK_OFFSET(0x1BFFACE0)
#define MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1BFF9B90)
#define MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1BFFA6A0)
#define MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1BFFA920)
#define MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1BFF9C20)
#define MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFFA990)
#define MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1BFFAC20)
#define MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1BFFACB0)
#define MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1BFFACC0)
#define MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1BFFACD0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBabeltowerInLevelPageController_TypeDefinitionIndex = 73026;

	class UIBabeltowerInLevelPageController : public ::MoleMole::UIWindowController
	{
	public:
		::PGCHGPBGNIA* _view; // 0x318
		::MoleMole::ActivityTrickLevelContext* GBFFGLKIDOI; // 0x320
		::System::Boolean MJDECDMAIBH; // 0x328
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* JPGBEMMHHFF; // 0x330
		::MoleMole::UIYorozuyaAbyssBangbooRowV3WidgetController* GAHDGBIJNAO; // 0x338
		::System::Collections::Generic::List_1<::MoleMole::UIBabeltowerTrickScoreRowWidgetController*>* NIJBPNEKEJK; // 0x340
		::System::Collections::Generic::List_1<::MoleMole::UIBabeltowerTrickScoreRowWidgetController*>* JBBIGIJGMGB; // 0x348
		::System::Collections::Generic::List_1<::MoleMole::UIBabeltowerTrickScoreRowWidgetController*>* FNPBBHLNECM; // 0x350
		::System::Collections::Generic::List_1<::MoleMole::UIBabeltowerTrickScoreRowWidgetController*>* OFOALIHONLC; // 0x358
		::System::Collections::Generic::List_1<::MoleMole::UIBabeltowerTrickLevelRowWidgetController*>* APDJJNOGCAJ; // 0x360
		::System::Collections::Generic::List_1<::MoleMole::UIYorozuyaAbyssHeadRowV2WidgetController*>* JEJMJNHODKA; // 0x368

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void OIPBPODCBMG(::HNNGKMOFKHF* BCFGIFCLKMD)
		{
			return ((::System::Void(*)(::PVOID, ::HNNGKMOFKHF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_OIPBPODCBMG_OFFSET))(this, BCFGIFCLKMD);
		}

		::System::Void BMNHHEONLFB(::HNNGKMOFKHF* BCFGIFCLKMD)
		{
			return ((::System::Void(*)(::PVOID, ::HNNGKMOFKHF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_BMNHHEONLFB_OFFSET))(this, BCFGIFCLKMD);
		}

		::System::Void FLKEEFHMGHO(::HNNGKMOFKHF* BCFGIFCLKMD)
		{
			return ((::System::Void(*)(::PVOID, ::HNNGKMOFKHF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_FLKEEFHMGHO_OFFSET))(this, BCFGIFCLKMD);
		}

		::System::Void IIKBNMNFHPF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_IIKBNMNFHPF_OFFSET))(this);
		}

		::System::Void HMGFFIMNCAH(::HNNGKMOFKHF* BCFGIFCLKMD)
		{
			return ((::System::Void(*)(::PVOID, ::HNNGKMOFKHF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_HMGFFIMNCAH_OFFSET))(this, BCFGIFCLKMD);
		}

		::System::Void ENFGLNMGFIN(::HNNGKMOFKHF* BCFGIFCLKMD)
		{
			return ((::System::Void(*)(::PVOID, ::HNNGKMOFKHF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_ENFGLNMGFIN_OFFSET))(this, BCFGIFCLKMD);
		}

		::MoleMole::UIBabeltowerTrickScoreRowWidgetController* BGMHMOEEMLN()
		{
			return ((::MoleMole::UIBabeltowerTrickScoreRowWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_BGMHMOEEMLN_OFFSET))(this);
		}

		::MoleMole::UIBabeltowerTrickScoreRowWidgetController* BGGHIKMDEEA()
		{
			return ((::MoleMole::UIBabeltowerTrickScoreRowWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_BGGHIKMDEEA_OFFSET))(this);
		}

		::System::Void AIPFOMJDEGE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBABELTOWERINLEVELPAGECONTROLLER_AIPFOMJDEGE_OFFSET))(this);
		}
	};
}
