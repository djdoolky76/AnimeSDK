#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/PluginUI/MiHoYoSDKUIContainer.h"

class BJBPHOOOOOF;
namespace MoleMole { class UIGeneralDescriptConfrimDialogPopWindowController; }

#define EOLGFAEJJMB_AAMLOFLCGCL_OFFSET UNITYSDK_OFFSET(0x171A9200)
#define EOLGFAEJJMB_BGFDBIGACCN_OFFSET UNITYSDK_OFFSET(0x171A9260)
#define EOLGFAEJJMB_CNLNANHBNLD_OFFSET UNITYSDK_OFFSET(0x171A9680)
#define EOLGFAEJJMB_DAACCDMAMJP_OFFSET UNITYSDK_OFFSET(0x171A9930)
#define EOLGFAEJJMB_HGOFJHEHAMN_OFFSET UNITYSDK_OFFSET(0x171A9160)
#define EOLGFAEJJMB_INLJJIPPNMP_OFFSET UNITYSDK_OFFSET(0x171A9600)
#define EOLGFAEJJMB_IPOGONNLEIC_OFFSET UNITYSDK_OFFSET(0x171A9800)
#define EOLGFAEJJMB_MNKFJJOFEKB_OFFSET UNITYSDK_OFFSET(0x171A9110)
#define EOLGFAEJJMB_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x171A8AF0)
#define EOLGFAEJJMB_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x171A8760)
#define EOLGFAEJJMB_ONSHOW_OFFSET UNITYSDK_OFFSET(0x171A8900)
#define EOLGFAEJJMB_PANEGJBLHPL_OFFSET UNITYSDK_OFFSET(0x171A8F30)
#define EOLGFAEJJMB__CTOR_OFFSET UNITYSDK_OFFSET(0x171A9080)

inline static constexpr unsigned int EOLGFAEJJMB_TypeDefinitionIndex = 96057;

class EOLGFAEJJMB : public ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer
{
public:
	static ::EOLGFAEJJMB** StaticGet_HHFPBLEODDO()
	{
		return (::EOLGFAEJJMB**)Il2CppClass::FromTypeDefinitionIndex(EOLGFAEJJMB_TypeDefinitionIndex)->GetStaticField(0x4D900);
	}
	::MoleMole::UIGeneralDescriptConfrimDialogPopWindowController* HGPEFJJCKLI; // 0x18
	::BJBPHOOOOOF* JPODPJDKNFJ; // 0x20
	::System::Boolean IGLKOBFGPHB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLGFAEJJMB__CTOR_OFFSET))(this);
	}

	::System::Void OnClose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLGFAEJJMB_ONCLOSE_OFFSET))(this);
	}

	::System::Void OnShow()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLGFAEJJMB_ONSHOW_OFFSET))(this);
	}

	::System::Void MNKFJJOFEKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLGFAEJJMB_MNKFJJOFEKB_OFFSET))(this);
	}

	::System::Void HGOFJHEHAMN(::System::Boolean IGLKOBFGPHB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EOLGFAEJJMB_HGOFJHEHAMN_OFFSET))(this, IGLKOBFGPHB);
	}

	::System::Void AAMLOFLCGCL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLGFAEJJMB_AAMLOFLCGCL_OFFSET))(this);
	}

	::System::Void BGFDBIGACCN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLGFAEJJMB_BGFDBIGACCN_OFFSET))(this);
	}

	::System::Void INLJJIPPNMP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLGFAEJJMB_INLJJIPPNMP_OFFSET))(this);
	}

	::System::Void CNLNANHBNLD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLGFAEJJMB_CNLNANHBNLD_OFFSET))(this);
	}

	::System::Void PANEGJBLHPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLGFAEJJMB_PANEGJBLHPL_OFFSET))(this);
	}

	static ::EOLGFAEJJMB* IPOGONNLEIC()
	{
		return ((::EOLGFAEJJMB*(*)())((::PBYTE)hIl2Cpp + EOLGFAEJJMB_IPOGONNLEIC_OFFSET))();
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLGFAEJJMB_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void DAACCDMAMJP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLGFAEJJMB_DAACCDMAMJP_OFFSET))(this);
	}
};
