#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/PluginUI/MiHoYoSDKUIContainer.h"

class BJBPHOOOOOF;
namespace MoleMole { class UIGeneralDescriptConfrimDialogPopWindowController; }

#define GHAEIJIBFEJ_AAMLOFLCGCL_OFFSET UNITYSDK_OFFSET(0x145E7790)
#define GHAEIJIBFEJ_BGFDBIGACCN_OFFSET UNITYSDK_OFFSET(0x145E7370)
#define GHAEIJIBFEJ_CNLNANHBNLD_OFFSET UNITYSDK_OFFSET(0x145E77F0)
#define GHAEIJIBFEJ_DAACCDMAMJP_OFFSET UNITYSDK_OFFSET(0x145E7140)
#define GHAEIJIBFEJ_HGOFJHEHAMN_OFFSET UNITYSDK_OFFSET(0x145E71A0)
#define GHAEIJIBFEJ_INLJJIPPNMP_OFFSET UNITYSDK_OFFSET(0x145E7710)
#define GHAEIJIBFEJ_IPOGONNLEIC_OFFSET UNITYSDK_OFFSET(0x145E7240)
#define GHAEIJIBFEJ_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x145E6CC0)
#define GHAEIJIBFEJ_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x145E7050)
#define GHAEIJIBFEJ_ONSHOW_OFFSET UNITYSDK_OFFSET(0x145E6920)
#define GHAEIJIBFEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x145E70B0)

inline static constexpr unsigned int GHAEIJIBFEJ_TypeDefinitionIndex = 69742;

class GHAEIJIBFEJ : public ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer
{
public:
	static ::GHAEIJIBFEJ** StaticGet_HHFPBLEODDO()
	{
		return (::GHAEIJIBFEJ**)Il2CppClass::FromTypeDefinitionIndex(GHAEIJIBFEJ_TypeDefinitionIndex)->GetStaticField(0x4F2E0);
	}
	::BJBPHOOOOOF* JPODPJDKNFJ; // 0x18
	::MoleMole::UIGeneralDescriptConfrimDialogPopWindowController* HGPEFJJCKLI; // 0x20
	::System::Boolean IGLKOBFGPHB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAEIJIBFEJ__CTOR_OFFSET))(this);
	}

	::System::Void OnShow()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAEIJIBFEJ_ONSHOW_OFFSET))(this);
	}

	::System::Void OnClose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAEIJIBFEJ_ONCLOSE_OFFSET))(this);
	}

	::System::Void DAACCDMAMJP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAEIJIBFEJ_DAACCDMAMJP_OFFSET))(this);
	}

	::System::Void HGOFJHEHAMN(::System::Boolean IGLKOBFGPHB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GHAEIJIBFEJ_HGOFJHEHAMN_OFFSET))(this, IGLKOBFGPHB);
	}

	static ::GHAEIJIBFEJ* IPOGONNLEIC()
	{
		return ((::GHAEIJIBFEJ*(*)())((::PBYTE)hIl2Cpp + GHAEIJIBFEJ_IPOGONNLEIC_OFFSET))();
	}

	::System::Void BGFDBIGACCN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAEIJIBFEJ_BGFDBIGACCN_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAEIJIBFEJ_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void INLJJIPPNMP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAEIJIBFEJ_INLJJIPPNMP_OFFSET))(this);
	}

	::System::Void AAMLOFLCGCL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAEIJIBFEJ_AAMLOFLCGCL_OFFSET))(this);
	}

	::System::Void CNLNANHBNLD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAEIJIBFEJ_CNLNANHBNLD_OFFSET))(this);
	}
};
