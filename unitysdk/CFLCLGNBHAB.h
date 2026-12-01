#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ZenkovYokaiHenshinSubSystem; }
namespace System { class String; }

#define CFLCLGNBHAB_AHLGOOLLEBI_OFFSET UNITYSDK_OFFSET(0x129701E0)
#define CFLCLGNBHAB_CIHGBCFAKDJ_OFFSET UNITYSDK_OFFSET(0x12970170)
#define CFLCLGNBHAB_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x12970290)
#define CFLCLGNBHAB_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x12970140)
#define CFLCLGNBHAB_EPGALHFOEJG_OFFSET UNITYSDK_OFFSET(0x12970180)
#define CFLCLGNBHAB_FAHFMIGPHJD_OFFSET UNITYSDK_OFFSET(0x12970150)
#define CFLCLGNBHAB_JAHEEEHBEDA_OFFSET UNITYSDK_OFFSET(0x12970110)
#define CFLCLGNBHAB_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x12970120)
#define CFLCLGNBHAB_KKHHFGFNMNP_OFFSET UNITYSDK_OFFSET(0x12970250)
#define CFLCLGNBHAB_NPOLFNPKILE_OFFSET UNITYSDK_OFFSET(0x12970160)
#define CFLCLGNBHAB_ODCMDEABMFN_OFFSET UNITYSDK_OFFSET(0x12970130)
#define CFLCLGNBHAB_OIFHKIFHEHF_OFFSET UNITYSDK_OFFSET(0x12970190)
#define CFLCLGNBHAB__CCTOR_OFFSET UNITYSDK_OFFSET(0x12970300)
#define CFLCLGNBHAB__CTOR_OFFSET UNITYSDK_OFFSET(0x129702F0)

inline static constexpr unsigned int CFLCLGNBHAB_TypeDefinitionIndex = 62795;

class CFLCLGNBHAB : public ::System::Object
{
public:
	static ::CFLCLGNBHAB** StaticGet_IPOGONNLEIC()
	{
		return (::CFLCLGNBHAB**)Il2CppClass::FromTypeDefinitionIndex(CFLCLGNBHAB_TypeDefinitionIndex)->GetStaticField(0x39A90);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLCLGNBHAB__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CFLCLGNBHAB__CCTOR_OFFSET))();
	}

	::System::Int32 JAHEEEHBEDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLCLGNBHAB_JAHEEEHBEDA_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLCLGNBHAB_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Boolean ODCMDEABMFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLCLGNBHAB_ODCMDEABMFN_OFFSET))(this);
	}

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLCLGNBHAB_EKJBKNHJNBH_OFFSET))(this);
	}

	::System::String* FAHFMIGPHJD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLCLGNBHAB_FAHFMIGPHJD_OFFSET))(this);
	}

	::System::Int32 NPOLFNPKILE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLCLGNBHAB_NPOLFNPKILE_OFFSET))(this);
	}

	::System::Int32 CIHGBCFAKDJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLCLGNBHAB_CIHGBCFAKDJ_OFFSET))(this);
	}

	::System::Boolean EPGALHFOEJG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLCLGNBHAB_EPGALHFOEJG_OFFSET))(this);
	}

	::System::Boolean OIFHKIFHEHF(::System::Single& MKGFMOECJJN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + CFLCLGNBHAB_OIFHKIFHEHF_OFFSET))(this, MKGFMOECJJN);
	}

	::System::Void AHLGOOLLEBI(::System::Boolean& NEJFAGHABOH, ::System::Single& MKGFMOECJJN, ::System::Single& DHLDLAPMCFI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + CFLCLGNBHAB_AHLGOOLLEBI_OFFSET))(this, NEJFAGHABOH, MKGFMOECJJN, DHLDLAPMCFI);
	}

	::System::Boolean KKHHFGFNMNP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLCLGNBHAB_KKHHFGFNMNP_OFFSET))(this);
	}

	::System::Void DPIIFIMLLKN(::System::UInt32 CPHJOACCOKO, ::System::UInt32 LLGMFNAIOEG, ::MoleMole::ZenkovYokaiHenshinSubSystem* EBMJLPCGEFG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::MoleMole::ZenkovYokaiHenshinSubSystem*))((::PBYTE)hIl2Cpp + CFLCLGNBHAB_DPIIFIMLLKN_OFFSET))(this, CPHJOACCOKO, LLGMFNAIOEG, EBMJLPCGEFG);
	}
};
