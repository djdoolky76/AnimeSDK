#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLDHKDOPMHG.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"

namespace MiHoYo::SDK::PluginUI { class MiHoYoSDKUIContainer; }
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIGeneralLoginCheckDialogPopWindowController; }
namespace MoleMole { class UIGeneralSDKLoginDialogPopWindowController; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LFFLLAABOJP_BBIKHMGPFPC_OFFSET UNITYSDK_OFFSET(0x16810EC0)
#define LFFLLAABOJP_BENDEGDHNDD_OFFSET UNITYSDK_OFFSET(0x16810E20)
#define LFFLLAABOJP_BNFKILMKDDF_OFFSET UNITYSDK_OFFSET(0x16811080)
#define LFFLLAABOJP_CDFAFEELJEI_OFFSET UNITYSDK_OFFSET(0x16810DD0)
#define LFFLLAABOJP_CEALNBLHPBB_OFFSET UNITYSDK_OFFSET(0x16810480)
#define LFFLLAABOJP_CGKIABPNKMM_OFFSET UNITYSDK_OFFSET(0x16810E60)
#define LFFLLAABOJP_DADLDONNCGJ_OFFSET UNITYSDK_OFFSET(0x16811980)
#define LFFLLAABOJP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1680F850)
#define LFFLLAABOJP_EIMBBLBMDDN_OFFSET UNITYSDK_OFFSET(0x16811590)
#define LFFLLAABOJP_GENHBNOEPFB_OFFSET UNITYSDK_OFFSET(0x16810BD0)
#define LFFLLAABOJP_HAKODKDPCHF_OFFSET UNITYSDK_OFFSET(0x16810A40)
#define LFFLLAABOJP_HFAKDCHJDLC_OFFSET UNITYSDK_OFFSET(0x16810D80)
#define LFFLLAABOJP_JACIIGONODH_OFFSET UNITYSDK_OFFSET(0x168105E0)
#define LFFLLAABOJP_JGLANHNBKEN_OFFSET UNITYSDK_OFFSET(0x16810360)
#define LFFLLAABOJP_JIILIEEGOEC_OFFSET UNITYSDK_OFFSET(0x1680F950)
#define LFFLLAABOJP_JOEOKABPNKD_OFFSET UNITYSDK_OFFSET(0x168113C0)
#define LFFLLAABOJP_KDKHPPNCDDC_OFFSET UNITYSDK_OFFSET(0x168110E0)
#define LFFLLAABOJP_LNKKMKHILPJ_OFFSET UNITYSDK_OFFSET(0x1680FE90)
#define LFFLLAABOJP_MALEINBMEFA_OFFSET UNITYSDK_OFFSET(0x16811830)
#define LFFLLAABOJP_OGAEICHBPNB_OFFSET UNITYSDK_OFFSET(0x16811300)
#define LFFLLAABOJP_ONCREATE_OFFSET UNITYSDK_OFFSET(0x1680F890)
#define LFFLLAABOJP__CTOR_OFFSET UNITYSDK_OFFSET(0x16810300)

inline static constexpr unsigned int LFFLLAABOJP_TypeDefinitionIndex = 83091;

class LFFLLAABOJP
{
public:
	::MoleMole::UIGeneralSDKLoginDialogPopWindowController* JPPGHGONBPB; // 0x10
	::System::Action_2<::System::Action_1<::System::String*>*, ::System::Boolean>* OOOLCAIPPFM; // 0x18
	::System::Action* KPMCINNNPPL; // 0x20
	::MoleMole::UIGeneralSDKLoginDialogPopWindowController* FCFKANDJLMK; // 0x28
	::MoleMole::UIGeneralSDKLoginDialogPopWindowController* ICPIIIIFBFN; // 0x30
	::MoleMole::UIGeneralSDKLoginDialogPopWindowController* KJDFAPCGFON; // 0x38
	::System::Collections::Generic::List_1<::MoleMole::UIBaseController*>* EHFABGELGAK; // 0x40
	::Foundation::Coroutine::CoroutineHandle JGAGDMPEGNO; // 0x48
	::System::Single BMNPLKEFJEH; // 0x4C
	::System::Boolean LLHBIGIIHDI; // 0x50
	::System::Boolean BBHGLLBPJAM; // 0x51
	::System::Boolean BKEIPKFDFOD; // 0x52
	::System::Boolean NMENIEAOMBE; // 0x53
	::System::Int32 MBFMHNLGDKM; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFLLAABOJP__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFLLAABOJP_DISPOSE_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFLLAABOJP_ONCREATE_OFFSET))(this);
	}

	::System::Void JGLANHNBKEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFLLAABOJP_JGLANHNBKEN_OFFSET))(this);
	}

	::System::Void CEALNBLHPBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFLLAABOJP_CEALNBLHPBB_OFFSET))(this);
	}

	::System::Void JACIIGONODH(::System::String* AEMGBMGGFDE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LFFLLAABOJP_JACIIGONODH_OFFSET))(this, AEMGBMGGFDE);
	}

	::MoleMole::UIGeneralSDKLoginDialogPopWindowController* GENHBNOEPFB(::System::Boolean AFEDHBAOMFJ)
	{
		return ((::MoleMole::UIGeneralSDKLoginDialogPopWindowController*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LFFLLAABOJP_GENHBNOEPFB_OFFSET))(this, AFEDHBAOMFJ);
	}

	::System::Void HAKODKDPCHF(::MoleMole::UIBaseController* BKEIONCMDFO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + LFFLLAABOJP_HAKODKDPCHF_OFFSET))(this, BKEIONCMDFO);
	}

	::System::Void HFAKDCHJDLC(::System::Boolean EHIHKIMAJNF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LFFLLAABOJP_HFAKDCHJDLC_OFFSET))(this, EHIHKIMAJNF);
	}

	::MoleMole::UIGeneralSDKLoginDialogPopWindowController* CDFAFEELJEI()
	{
		return ((::MoleMole::UIGeneralSDKLoginDialogPopWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFLLAABOJP_CDFAFEELJEI_OFFSET))(this);
	}

	::System::Void BENDEGDHNDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFLLAABOJP_BENDEGDHNDD_OFFSET))(this);
	}

	::System::Void CGKIABPNKMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFLLAABOJP_CGKIABPNKMM_OFFSET))(this);
	}

	::System::Void BBIKHMGPFPC(::DLDHKDOPMHG EDLHIBBHHIK, ::System::String* NKBADJLLELO)
	{
		return ((::System::Void(*)(::PVOID, ::DLDHKDOPMHG, ::System::String*))((::PBYTE)hIl2Cpp + LFFLLAABOJP_BBIKHMGPFPC_OFFSET))(this, EDLHIBBHHIK, NKBADJLLELO);
	}

	::System::Void BNFKILMKDDF(::System::String* ICMELFEDFHK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LFFLLAABOJP_BNFKILMKDDF_OFFSET))(this, ICMELFEDFHK);
	}

	::System::Void KDKHPPNCDDC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFLLAABOJP_KDKHPPNCDDC_OFFSET))(this);
	}

	::System::Void LNKKMKHILPJ(::System::Boolean IMKBKAFADJC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LFFLLAABOJP_LNKKMKHILPJ_OFFSET))(this, IMKBKAFADJC);
	}

	static ::System::Void OGAEICHBPNB(::System::String* FKJOJGFDIPO)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + LFFLLAABOJP_OGAEICHBPNB_OFFSET))(FKJOJGFDIPO);
	}

	::System::Void JOEOKABPNKD(::System::String* MMPDLGHLHKI, ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer* FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer*))((::PBYTE)hIl2Cpp + LFFLLAABOJP_JOEOKABPNKD_OFFSET))(this, MMPDLGHLHKI, FANKJIKKAJJ);
	}

	::System::Void EIMBBLBMDDN(::System::Action_1<::MoleMole::UIGeneralSDKLoginDialogPopWindowController*>* ODLOLNKMBLE, ::System::String* OBNIEHHJDBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::MoleMole::UIGeneralSDKLoginDialogPopWindowController*>*, ::System::String*))((::PBYTE)hIl2Cpp + LFFLLAABOJP_EIMBBLBMDDN_OFFSET))(this, ODLOLNKMBLE, OBNIEHHJDBI);
	}

	::System::Void JIILIEEGOEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFLLAABOJP_JIILIEEGOEC_OFFSET))(this);
	}

	::MoleMole::UIGeneralLoginCheckDialogPopWindowController* MALEINBMEFA()
	{
		return ((::MoleMole::UIGeneralLoginCheckDialogPopWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFLLAABOJP_MALEINBMEFA_OFFSET))(this);
	}

	::System::Void DADLDONNCGJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFLLAABOJP_DADLDONNCGJ_OFFSET))(this);
	}
};
