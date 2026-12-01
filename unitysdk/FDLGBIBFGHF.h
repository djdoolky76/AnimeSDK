#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/PluginUI/MiHoYoSDKUIContainer.h"

class HOJECFKKLKK;
namespace MoleMole { class UIGeneralMobileLoginPopWindowController; }
namespace System { class String; }

#define FDLGBIBFGHF_AIALJNCEAJJ_OFFSET UNITYSDK_OFFSET(0x1BB0A2F0)
#define FDLGBIBFGHF_BGFDBIGACCN_OFFSET UNITYSDK_OFFSET(0x1BB091E0)
#define FDLGBIBFGHF_BNDDOFKBKEF_OFFSET UNITYSDK_OFFSET(0x1BB099A0)
#define FDLGBIBFGHF_ECHFIKNPPPB_OFFSET UNITYSDK_OFFSET(0x1BB09B30)
#define FDLGBIBFGHF_FEKIKMFEOCH_OFFSET UNITYSDK_OFFSET(0x1BB096B0)
#define FDLGBIBFGHF_FMGINPKOMNB_OFFSET UNITYSDK_OFFSET(0x1BB0A490)
#define FDLGBIBFGHF_HFPAKEJENLH_OFFSET UNITYSDK_OFFSET(0x1BB08A40)
#define FDLGBIBFGHF_HGMLBDDCDCI_OFFSET UNITYSDK_OFFSET(0x1BB081E0)
#define FDLGBIBFGHF_HJBKNMHBDIP_OFFSET UNITYSDK_OFFSET(0x1BB09E30)
#define FDLGBIBFGHF_IEODBJJFLFO_OFFSET UNITYSDK_OFFSET(0x1BB09920)
#define FDLGBIBFGHF_IPOGONNLEIC_OFFSET UNITYSDK_OFFSET(0x1BB0A000)
#define FDLGBIBFGHF_JHMELNFNKMA_OFFSET UNITYSDK_OFFSET(0x1BB09F30)
#define FDLGBIBFGHF_JICALFPOGDE_OFFSET UNITYSDK_OFFSET(0x1BB0A130)
#define FDLGBIBFGHF_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1BB08AC0)
#define FDLGBIBFGHF_LNGBJOHFBOH_OFFSET UNITYSDK_OFFSET(0x1BB09EB0)
#define FDLGBIBFGHF_MNKFJJOFEKB_OFFSET UNITYSDK_OFFSET(0x1BB09FB0)
#define FDLGBIBFGHF_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x1BB08460)
#define FDLGBIBFGHF_ONELEMENTSTATUSCHANGED_OFFSET UNITYSDK_OFFSET(0x1BB08720)
#define FDLGBIBFGHF_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1BB07ED0)
#define FDLGBIBFGHF_PNFOHGNELLN_OFFSET UNITYSDK_OFFSET(0x1BB09AB0)
#define FDLGBIBFGHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB089B0)

inline static constexpr unsigned int FDLGBIBFGHF_TypeDefinitionIndex = 59379;

class FDLGBIBFGHF : public ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer
{
public:
	static ::FDLGBIBFGHF** StaticGet_HHFPBLEODDO()
	{
		return (::FDLGBIBFGHF**)Il2CppClass::FromTypeDefinitionIndex(FDLGBIBFGHF_TypeDefinitionIndex)->GetStaticField(0x3A5F0);
	}
	// static const ::System::String* MCOBNMIOFKD; // 0x0
	// static const ::System::String* BGEJCANOOGI; // 0x0
	::MoleMole::UIGeneralMobileLoginPopWindowController* HGPEFJJCKLI; // 0x18
	::HOJECFKKLKK* JPODPJDKNFJ; // 0x20
	::System::Boolean MCGBOKKIIHJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLGBIBFGHF__CTOR_OFFSET))(this);
	}

	::System::Void OnShow()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLGBIBFGHF_ONSHOW_OFFSET))(this);
	}

	::System::Void OnClose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLGBIBFGHF_ONCLOSE_OFFSET))(this);
	}

	::System::Void OnElementStatusChanged(::System::String* HGFNIAPKFPC, ::System::String* BLAIAADOAFL, ::System::String* DPLEILKIJLD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FDLGBIBFGHF_ONELEMENTSTATUSCHANGED_OFFSET))(this, HGFNIAPKFPC, BLAIAADOAFL, DPLEILKIJLD);
	}

	::System::Void HFPAKEJENLH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLGBIBFGHF_HFPAKEJENLH_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLGBIBFGHF_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void FEKIKMFEOCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLGBIBFGHF_FEKIKMFEOCH_OFFSET))(this);
	}

	::System::Void IEODBJJFLFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLGBIBFGHF_IEODBJJFLFO_OFFSET))(this);
	}

	::System::Void BNDDOFKBKEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLGBIBFGHF_BNDDOFKBKEF_OFFSET))(this);
	}

	::System::Void HGMLBDDCDCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLGBIBFGHF_HGMLBDDCDCI_OFFSET))(this);
	}

	::System::Void HJBKNMHBDIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLGBIBFGHF_HJBKNMHBDIP_OFFSET))(this);
	}

	::System::Void LNGBJOHFBOH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLGBIBFGHF_LNGBJOHFBOH_OFFSET))(this);
	}

	::System::Void JHMELNFNKMA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLGBIBFGHF_JHMELNFNKMA_OFFSET))(this);
	}

	::System::Void BGFDBIGACCN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLGBIBFGHF_BGFDBIGACCN_OFFSET))(this);
	}

	::System::Void MNKFJJOFEKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLGBIBFGHF_MNKFJJOFEKB_OFFSET))(this);
	}

	static ::FDLGBIBFGHF* IPOGONNLEIC()
	{
		return ((::FDLGBIBFGHF*(*)())((::PBYTE)hIl2Cpp + FDLGBIBFGHF_IPOGONNLEIC_OFFSET))();
	}

	::System::Void PNFOHGNELLN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLGBIBFGHF_PNFOHGNELLN_OFFSET))(this);
	}

	::System::Void JICALFPOGDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLGBIBFGHF_JICALFPOGDE_OFFSET))(this);
	}

	::System::Void AIALJNCEAJJ(::System::String* GPHPFFOODJF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FDLGBIBFGHF_AIALJNCEAJJ_OFFSET))(this, GPHPFFOODJF);
	}

	::System::Void ECHFIKNPPPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLGBIBFGHF_ECHFIKNPPPB_OFFSET))(this);
	}

	::System::Void FMGINPKOMNB(::System::String* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::System::String* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FDLGBIBFGHF_FMGINPKOMNB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
