#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIActivityBattleCommonRecordPopWindowController_RecordType.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/PMIJEGNGJLI_OHCIJHGOCFB.h"
#include "unitysdk/Foundation/AssetPath.h"

class GPGAADAGBPL;
namespace MoleMole { class UIActivityBattleCommonRecordPopWindowController_Context; }
namespace MoleMole { class UIActivityBattleCommonRecordPopWindowController_RecordData; }
namespace MoleMole { class UIActivityBattleCommonRecordPopWindowController_RecordInfo; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER_BHMBJBMOBEA_OFFSET UNITYSDK_OFFSET(0x1868E280)
#define MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER_DMCADJKOAAB_OFFSET UNITYSDK_OFFSET(0x1868E540)
#define MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x1868D7D0)
#define MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER_GKCAGFDGGID_OFFSET UNITYSDK_OFFSET(0x1868E640)
#define MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER_HAGAEAPKJAE_OFFSET UNITYSDK_OFFSET(0x1868DB70)
#define MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER_LKLNHKDFJGP_OFFSET UNITYSDK_OFFSET(0x1868DD90)
#define MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER_NFLPAHFFHMA_OFFSET UNITYSDK_OFFSET(0x1868E4F0)
#define MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1868D7E0)
#define MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1868D970)
#define MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1868D9E0)
#define MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1868DCD0)
#define MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1868DCE0)
#define MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1868DD30)
#define MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1868DD40)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityBattleCommonRecordPopWindowController_TypeDefinitionIndex = 61931;

	class UIActivityBattleCommonRecordPopWindowController : public ::MoleMole::UIWindowController
	{
	public:
		::GPGAADAGBPL* _view; // 0x318
		::MoleMole::UIActivityBattleCommonRecordPopWindowController_Context* CKBOMHMGDEE; // 0x320

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void LKLNHKDFJGP(::MoleMole::UIActivityBattleCommonRecordPopWindowController_RecordData* HBOLEKHCGBN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIActivityBattleCommonRecordPopWindowController_RecordData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER_LKLNHKDFJGP_OFFSET))(this, HBOLEKHCGBN);
		}

		::System::Void BHMBJBMOBEA(::System::Int32 BIOCAHKFBAA, ::MoleMole::UIActivityBattleCommonRecordPopWindowController_RecordInfo* OJAMAEKLONO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::UIActivityBattleCommonRecordPopWindowController_RecordInfo*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER_BHMBJBMOBEA_OFFSET))(this, BIOCAHKFBAA, OJAMAEKLONO);
		}

		::System::Void NFLPAHFFHMA(::System::Int32 BAOFJNDGGCL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER_NFLPAHFFHMA_OFFSET))(this, BAOFJNDGGCL);
		}

		::System::Void HAGAEAPKJAE(::MoleMole::UIActivityBattleCommonRecordPopWindowController_RecordType BAOFJNDGGCL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIActivityBattleCommonRecordPopWindowController_RecordType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER_HAGAEAPKJAE_OFFSET))(this, BAOFJNDGGCL);
		}

		::Foundation::AssetPath GKCAGFDGGID(::PMIJEGNGJLI_OHCIJHGOCFB LCOIDCHKJNF)
		{
			return ((::Foundation::AssetPath(*)(::PVOID, ::PMIJEGNGJLI_OHCIJHGOCFB))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER_GKCAGFDGGID_OFFSET))(this, LCOIDCHKJNF);
		}

		::System::Void DMCADJKOAAB(::System::Collections::Generic::List_1<::System::Object*>* KDOLAHFBDAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBATTLECOMMONRECORDPOPWINDOWCONTROLLER_DMCADJKOAAB_OFFSET))(this, KDOLAHFBDAA);
		}
	};
}
