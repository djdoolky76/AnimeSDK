#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/PluginUI/MiHoYoSDKUIContainer.h"

class DEHFOOOGPJD;
namespace MoleMole { class UIGeneralUserAgreementDialogPopWindowController; }
namespace MoleMole { class UITextLink; }
namespace System { class String; }

#define ANIAHCGGCDP_AIALJNCEAJJ_OFFSET UNITYSDK_OFFSET(0x15198850)
#define ANIAHCGGCDP_BBJMMIEJLAL_OFFSET UNITYSDK_OFFSET(0x151987D0)
#define ANIAHCGGCDP_BNPPELJENIN_OFFSET UNITYSDK_OFFSET(0x15198C00)
#define ANIAHCGGCDP_FEKIKMFEOCH_OFFSET UNITYSDK_OFFSET(0x15198F00)
#define ANIAHCGGCDP_HGMLBDDCDCI_OFFSET UNITYSDK_OFFSET(0x15198C80)
#define ANIAHCGGCDP_HJBKNMHBDIP_OFFSET UNITYSDK_OFFSET(0x15198B00)
#define ANIAHCGGCDP_IPOGONNLEIC_OFFSET UNITYSDK_OFFSET(0x15198CD0)
#define ANIAHCGGCDP_JHMELNFNKMA_OFFSET UNITYSDK_OFFSET(0x15198B80)
#define ANIAHCGGCDP_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x15198280)
#define ANIAHCGGCDP_MKNCFPFONOG_OFFSET UNITYSDK_OFFSET(0x15198E00)
#define ANIAHCGGCDP_OEHMBNLENHM_OFFSET UNITYSDK_OFFSET(0x15198E80)
#define ANIAHCGGCDP_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x151986E0)
#define ANIAHCGGCDP_ONSHOW_OFFSET UNITYSDK_OFFSET(0x151978C0)
#define ANIAHCGGCDP__CTOR_OFFSET UNITYSDK_OFFSET(0x15198740)

inline static constexpr unsigned int ANIAHCGGCDP_TypeDefinitionIndex = 62086;

class ANIAHCGGCDP : public ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer
{
public:
	static ::ANIAHCGGCDP** StaticGet_HHFPBLEODDO()
	{
		return (::ANIAHCGGCDP**)Il2CppClass::FromTypeDefinitionIndex(ANIAHCGGCDP_TypeDefinitionIndex)->GetStaticField(0x4D4F0);
	}
	// static const ::System::String* MCOBNMIOFKD; // 0x0
	// static const ::System::String* BGEJCANOOGI; // 0x0
	// static const ::System::String* GDKACHNEKBO; // 0x0
	// static const ::System::String* MCIMFGONDLH; // 0x0
	::MoleMole::UITextLink* OGHBMMAMHCN; // 0x18
	::MoleMole::UIGeneralUserAgreementDialogPopWindowController* GBGHOJJHGOA; // 0x20
	::DEHFOOOGPJD* HFALPMJJGIG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIAHCGGCDP__CTOR_OFFSET))(this);
	}

	::System::Void OnShow()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIAHCGGCDP_ONSHOW_OFFSET))(this);
	}

	::System::Void OnClose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIAHCGGCDP_ONCLOSE_OFFSET))(this);
	}

	::System::Void BBJMMIEJLAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIAHCGGCDP_BBJMMIEJLAL_OFFSET))(this);
	}

	::System::Void AIALJNCEAJJ(::System::String* GPHPFFOODJF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ANIAHCGGCDP_AIALJNCEAJJ_OFFSET))(this, GPHPFFOODJF);
	}

	::System::Void HGMLBDDCDCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIAHCGGCDP_HGMLBDDCDCI_OFFSET))(this);
	}

	static ::ANIAHCGGCDP* IPOGONNLEIC()
	{
		return ((::ANIAHCGGCDP*(*)())((::PBYTE)hIl2Cpp + ANIAHCGGCDP_IPOGONNLEIC_OFFSET))();
	}

	::System::Void MKNCFPFONOG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIAHCGGCDP_MKNCFPFONOG_OFFSET))(this);
	}

	::System::Void JHMELNFNKMA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIAHCGGCDP_JHMELNFNKMA_OFFSET))(this);
	}

	::System::Void BNPPELJENIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIAHCGGCDP_BNPPELJENIN_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIAHCGGCDP_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void HJBKNMHBDIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIAHCGGCDP_HJBKNMHBDIP_OFFSET))(this);
	}

	::System::Void OEHMBNLENHM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIAHCGGCDP_OEHMBNLENHM_OFFSET))(this);
	}

	::System::Void FEKIKMFEOCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIAHCGGCDP_FEKIKMFEOCH_OFFSET))(this);
	}
};
