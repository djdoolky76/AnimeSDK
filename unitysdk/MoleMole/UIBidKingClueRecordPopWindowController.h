#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LILEHFHEBKI.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"

class DCFGMECONKH;
class GMKDHNHAFIC;
namespace MoleMole { class UIBidKingClueRecordRowWidgetController; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_CIGDIDPBDGM_OFFSET UNITYSDK_OFFSET(0x1C39E3C0)
#define MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x1C39C900)
#define MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_HALBGIONFFC_OFFSET UNITYSDK_OFFSET(0x1C39D510)
#define MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_KIEMPAOPOEL_OFFSET UNITYSDK_OFFSET(0x1C39CC90)
#define MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_MBGBJABADFN_OFFSET UNITYSDK_OFFSET(0x1C39DA90)
#define MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_NBPHADFEEIP_OFFSET UNITYSDK_OFFSET(0x1C39CFD0)
#define MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_OBJKCLLHGCA_OFFSET UNITYSDK_OFFSET(0x1C39E330)
#define MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C39CCE0)
#define MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C39CD70)
#define MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C39C910)
#define MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1C39CB20)
#define MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_REFRESHCLUELIST_OFFSET UNITYSDK_OFFSET(0x1C39DA10)
#define MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_REFRESHRECORDLIST_OFFSET UNITYSDK_OFFSET(0x1C39CEB0)
#define MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C39E050)
#define MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C39E1F0)
#define MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C39E280)
#define MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C39E290)
#define MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1C39E2A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingClueRecordPopWindowController_TypeDefinitionIndex = 84907;

	class UIBidKingClueRecordPopWindowController : public ::MoleMole::UIWindowController
	{
	public:
		::DCFGMECONKH* _view; // 0x318
		::System::Collections::Generic::List_1<::MoleMole::UIBidKingClueRecordRowWidgetController*>* KANJICJDKCM; // 0x320
		::System::Collections::Generic::List_1<::MoleMole::UIBidKingClueRecordRowWidgetController*>* FMLKMMMNGAH; // 0x328
		::System::Collections::Generic::List_1<::MoleMole::UIBidKingClueRecordRowWidgetController*>* LBHJMNNAPFP; // 0x330
		::System::Collections::Generic::List_1<::MoleMole::UIBidKingClueRecordRowWidgetController*>* IMIOHPACJKH; // 0x338

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void RefreshRecordList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_REFRESHRECORDLIST_OFFSET))(this);
		}

		::System::Void RefreshClueList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_REFRESHCLUELIST_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void KIEMPAOPOEL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_KIEMPAOPOEL_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* MBGBJABADFN()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_MBGBJABADFN_OFFSET))(this);
		}

		::System::Void HALBGIONFFC(::System::Collections::Generic::List_1<::GMKDHNHAFIC*>* BGJIFMNOCMC, ::LILEHFHEBKI EDLHIBBHHIK, ::UnityEngine::RectTransform* FLMBHOFPEPN, ::System::Collections::Generic::List_1<::MoleMole::UIBidKingClueRecordRowWidgetController*>* BJKPJPHIICJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::GMKDHNHAFIC*>*, ::LILEHFHEBKI, ::UnityEngine::RectTransform*, ::System::Collections::Generic::List_1<::MoleMole::UIBidKingClueRecordRowWidgetController*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_HALBGIONFFC_OFFSET))(this, BGJIFMNOCMC, EDLHIBBHHIK, FLMBHOFPEPN, BJKPJPHIICJ);
		}

		::System::Void OBJKCLLHGCA(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_OBJKCLLHGCA_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Collections::Generic::List_1<::GMKDHNHAFIC*>* NBPHADFEEIP()
		{
			return ((::System::Collections::Generic::List_1<::GMKDHNHAFIC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_NBPHADFEEIP_OFFSET))(this);
		}

		::System::Void CIGDIDPBDGM(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGCLUERECORDPOPWINDOWCONTROLLER_CIGDIDPBDGM_OFFSET))(this, JKPKOLGAMFD);
		}
	};
}
