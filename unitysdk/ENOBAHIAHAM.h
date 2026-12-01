#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/PluginUI/MiHoYoSDKUIContainer.h"

class KOBLPKPPBHP;
namespace MoleMole { class UIGeneralGoogleLoginDialogPopWindowController; }
namespace System { class String; }

#define ENOBAHIAHAM_AGAJCCNBLAO_OFFSET UNITYSDK_OFFSET(0x1BADCF30)
#define ENOBAHIAHAM_BGFDBIGACCN_OFFSET UNITYSDK_OFFSET(0x1BADC610)
#define ENOBAHIAHAM_BKPDPGGICFP_OFFSET UNITYSDK_OFFSET(0x1BADCC00)
#define ENOBAHIAHAM_FKFFCKCIHOD_OFFSET UNITYSDK_OFFSET(0x1BADC850)
#define ENOBAHIAHAM_HINAPHNOGPI_OFFSET UNITYSDK_OFFSET(0x1BADCE00)
#define ENOBAHIAHAM_INIHHFJNHAG_OFFSET UNITYSDK_OFFSET(0x1BADD090)
#define ENOBAHIAHAM_IPOGONNLEIC_OFFSET UNITYSDK_OFFSET(0x1BADCF60)
#define ENOBAHIAHAM_JENELLOILPJ_OFFSET UNITYSDK_OFFSET(0x1BADCEB0)
#define ENOBAHIAHAM_NCDJMGNEABN_OFFSET UNITYSDK_OFFSET(0x1BADCE80)
#define ENOBAHIAHAM_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x1BADCD10)
#define ENOBAHIAHAM_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1BADC1B0)
#define ENOBAHIAHAM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BADCD70)

inline static constexpr unsigned int ENOBAHIAHAM_TypeDefinitionIndex = 39704;

class ENOBAHIAHAM : public ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer
{
public:
	static ::ENOBAHIAHAM** StaticGet_HHFPBLEODDO()
	{
		return (::ENOBAHIAHAM**)Il2CppClass::FromTypeDefinitionIndex(ENOBAHIAHAM_TypeDefinitionIndex)->GetStaticField(0x3A520);
	}
	::KOBLPKPPBHP* JPODPJDKNFJ; // 0x18
	::MoleMole::UIGeneralGoogleLoginDialogPopWindowController* KGDHAKMCAPI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOBAHIAHAM__CTOR_OFFSET))(this);
	}

	::System::Void OnShow()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOBAHIAHAM_ONSHOW_OFFSET))(this);
	}

	::System::Void OnClose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOBAHIAHAM_ONCLOSE_OFFSET))(this);
	}

	::System::Void BKPDPGGICFP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOBAHIAHAM_BKPDPGGICFP_OFFSET))(this);
	}

	::System::Void HINAPHNOGPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOBAHIAHAM_HINAPHNOGPI_OFFSET))(this);
	}

	::System::Void NCDJMGNEABN(::System::String* GHNOJGHELLO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ENOBAHIAHAM_NCDJMGNEABN_OFFSET))(this, GHNOJGHELLO);
	}

	::System::Void JENELLOILPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOBAHIAHAM_JENELLOILPJ_OFFSET))(this);
	}

	::System::Void AGAJCCNBLAO(::System::String* LIMNNCNAINA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ENOBAHIAHAM_AGAJCCNBLAO_OFFSET))(this, LIMNNCNAINA);
	}

	::System::Void FKFFCKCIHOD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOBAHIAHAM_FKFFCKCIHOD_OFFSET))(this);
	}

	static ::ENOBAHIAHAM* IPOGONNLEIC()
	{
		return ((::ENOBAHIAHAM*(*)())((::PBYTE)hIl2Cpp + ENOBAHIAHAM_IPOGONNLEIC_OFFSET))();
	}

	::System::Void BGFDBIGACCN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOBAHIAHAM_BGFDBIGACCN_OFFSET))(this);
	}

	::System::Void INIHHFJNHAG(::System::String* CCMGPNFIODJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ENOBAHIAHAM_INIHHFJNHAG_OFFSET))(this, CCMGPNFIODJ);
	}
};
