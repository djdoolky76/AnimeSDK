#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/PluginUI/MiHoYoSDKUIContainer.h"

class HOJECFKKLKK;
namespace MoleMole { class UIGeneralMobileLoginPopWindowController; }
namespace System { class String; }

#define BALBHGCODMF_AIALJNCEAJJ_OFFSET UNITYSDK_OFFSET(0x15B25A70)
#define BALBHGCODMF_BGFDBIGACCN_OFFSET UNITYSDK_OFFSET(0x15B25E20)
#define BALBHGCODMF_FEKIKMFEOCH_OFFSET UNITYSDK_OFFSET(0x15B263D0)
#define BALBHGCODMF_FMGINPKOMNB_OFFSET UNITYSDK_OFFSET(0x15B25E10)
#define BALBHGCODMF_HJBKNMHBDIP_OFFSET UNITYSDK_OFFSET(0x15B25C90)
#define BALBHGCODMF_IEODBJJFLFO_OFFSET UNITYSDK_OFFSET(0x15B259F0)
#define BALBHGCODMF_IPOGONNLEIC_OFFSET UNITYSDK_OFFSET(0x15B26880)
#define BALBHGCODMF_JHMELNFNKMA_OFFSET UNITYSDK_OFFSET(0x15B25D10)
#define BALBHGCODMF_JICALFPOGDE_OFFSET UNITYSDK_OFFSET(0x15B269B0)
#define BALBHGCODMF_JJLGCFHOFIM_OFFSET UNITYSDK_OFFSET(0x15B26D40)
#define BALBHGCODMF_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x15B25040)
#define BALBHGCODMF_LNGBJOHFBOH_OFFSET UNITYSDK_OFFSET(0x15B26B70)
#define BALBHGCODMF_MPCCGNKOIDJ_OFFSET UNITYSDK_OFFSET(0x15B25D90)
#define BALBHGCODMF_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x15B256B0)
#define BALBHGCODMF_ONELEMENTSTATUSCHANGED_OFFSET UNITYSDK_OFFSET(0x15B257C0)
#define BALBHGCODMF_ONSHOW_OFFSET UNITYSDK_OFFSET(0x15B24A10)
#define BALBHGCODMF_PNFOHGNELLN_OFFSET UNITYSDK_OFFSET(0x15B266B0)
#define BALBHGCODMF__CTOR_OFFSET UNITYSDK_OFFSET(0x15B25960)

inline static constexpr unsigned int BALBHGCODMF_TypeDefinitionIndex = 72557;

class BALBHGCODMF : public ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer
{
public:
	static ::BALBHGCODMF** StaticGet_HHFPBLEODDO()
	{
		return (::BALBHGCODMF**)Il2CppClass::FromTypeDefinitionIndex(BALBHGCODMF_TypeDefinitionIndex)->GetStaticField(0x43290);
	}
	// static const ::System::String* MCOBNMIOFKD; // 0x0
	// static const ::System::String* BGEJCANOOGI; // 0x0
	// static const ::System::String* BNENHCPGDEL; // 0x0
	::MoleMole::UIGeneralMobileLoginPopWindowController* FBGNGCBNMON; // 0x18
	::HOJECFKKLKK* JPODPJDKNFJ; // 0x20
	::System::Boolean MCGBOKKIIHJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BALBHGCODMF__CTOR_OFFSET))(this);
	}

	::System::Void OnShow()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BALBHGCODMF_ONSHOW_OFFSET))(this);
	}

	::System::Void OnClose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BALBHGCODMF_ONCLOSE_OFFSET))(this);
	}

	::System::Void OnElementStatusChanged(::System::String* HGFNIAPKFPC, ::System::String* BLAIAADOAFL, ::System::String* DPLEILKIJLD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + BALBHGCODMF_ONELEMENTSTATUSCHANGED_OFFSET))(this, HGFNIAPKFPC, BLAIAADOAFL, DPLEILKIJLD);
	}

	::System::Void IEODBJJFLFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BALBHGCODMF_IEODBJJFLFO_OFFSET))(this);
	}

	::System::Void AIALJNCEAJJ(::System::String* GPHPFFOODJF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BALBHGCODMF_AIALJNCEAJJ_OFFSET))(this, GPHPFFOODJF);
	}

	::System::Void HJBKNMHBDIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BALBHGCODMF_HJBKNMHBDIP_OFFSET))(this);
	}

	::System::Void FMGINPKOMNB(::System::String* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::System::String* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + BALBHGCODMF_FMGINPKOMNB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void BGFDBIGACCN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BALBHGCODMF_BGFDBIGACCN_OFFSET))(this);
	}

	::System::Void FEKIKMFEOCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BALBHGCODMF_FEKIKMFEOCH_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BALBHGCODMF_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void PNFOHGNELLN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BALBHGCODMF_PNFOHGNELLN_OFFSET))(this);
	}

	::System::Void JHMELNFNKMA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BALBHGCODMF_JHMELNFNKMA_OFFSET))(this);
	}

	static ::BALBHGCODMF* IPOGONNLEIC()
	{
		return ((::BALBHGCODMF*(*)())((::PBYTE)hIl2Cpp + BALBHGCODMF_IPOGONNLEIC_OFFSET))();
	}

	::System::Void JICALFPOGDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BALBHGCODMF_JICALFPOGDE_OFFSET))(this);
	}

	::System::Void LNGBJOHFBOH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BALBHGCODMF_LNGBJOHFBOH_OFFSET))(this);
	}

	::System::Void JJLGCFHOFIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BALBHGCODMF_JJLGCFHOFIM_OFFSET))(this);
	}

	::System::Void MPCCGNKOIDJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BALBHGCODMF_MPCCGNKOIDJ_OFFSET))(this);
	}
};
