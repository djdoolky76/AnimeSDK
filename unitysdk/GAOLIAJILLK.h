#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ZenkovYokaiHenshinSubSystem; }
namespace System { class String; }

#define GAOLIAJILLK_AHLGOOLLEBI_OFFSET UNITYSDK_OFFSET(0x15D07800)
#define GAOLIAJILLK_CIHGBCFAKDJ_OFFSET UNITYSDK_OFFSET(0x15D07790)
#define GAOLIAJILLK_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x15D078B0)
#define GAOLIAJILLK_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x15D07760)
#define GAOLIAJILLK_EPGALHFOEJG_OFFSET UNITYSDK_OFFSET(0x15D077A0)
#define GAOLIAJILLK_FAHFMIGPHJD_OFFSET UNITYSDK_OFFSET(0x15D07770)
#define GAOLIAJILLK_JAHEEEHBEDA_OFFSET UNITYSDK_OFFSET(0x15D07730)
#define GAOLIAJILLK_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x15D07740)
#define GAOLIAJILLK_KKHHFGFNMNP_OFFSET UNITYSDK_OFFSET(0x15D07870)
#define GAOLIAJILLK_NPOLFNPKILE_OFFSET UNITYSDK_OFFSET(0x15D07780)
#define GAOLIAJILLK_ODCMDEABMFN_OFFSET UNITYSDK_OFFSET(0x15D07750)
#define GAOLIAJILLK_OIFHKIFHEHF_OFFSET UNITYSDK_OFFSET(0x15D077B0)
#define GAOLIAJILLK__CCTOR_OFFSET UNITYSDK_OFFSET(0x15D07920)
#define GAOLIAJILLK__CTOR_OFFSET UNITYSDK_OFFSET(0x15D07910)

inline static constexpr unsigned int GAOLIAJILLK_TypeDefinitionIndex = 93053;

class GAOLIAJILLK : public ::System::Object
{
public:
	static ::GAOLIAJILLK** StaticGet_IPOGONNLEIC()
	{
		return (::GAOLIAJILLK**)Il2CppClass::FromTypeDefinitionIndex(GAOLIAJILLK_TypeDefinitionIndex)->GetStaticField(0x41000);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOLIAJILLK__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GAOLIAJILLK__CCTOR_OFFSET))();
	}

	::System::Int32 JAHEEEHBEDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOLIAJILLK_JAHEEEHBEDA_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOLIAJILLK_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Boolean ODCMDEABMFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOLIAJILLK_ODCMDEABMFN_OFFSET))(this);
	}

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOLIAJILLK_EKJBKNHJNBH_OFFSET))(this);
	}

	::System::String* FAHFMIGPHJD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOLIAJILLK_FAHFMIGPHJD_OFFSET))(this);
	}

	::System::Int32 NPOLFNPKILE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOLIAJILLK_NPOLFNPKILE_OFFSET))(this);
	}

	::System::Int32 CIHGBCFAKDJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOLIAJILLK_CIHGBCFAKDJ_OFFSET))(this);
	}

	::System::Boolean EPGALHFOEJG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOLIAJILLK_EPGALHFOEJG_OFFSET))(this);
	}

	::System::Boolean OIFHKIFHEHF(::System::Single& MKGFMOECJJN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + GAOLIAJILLK_OIFHKIFHEHF_OFFSET))(this, MKGFMOECJJN);
	}

	::System::Void AHLGOOLLEBI(::System::Boolean& NEJFAGHABOH, ::System::Single& MKGFMOECJJN, ::System::Single& DHLDLAPMCFI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + GAOLIAJILLK_AHLGOOLLEBI_OFFSET))(this, NEJFAGHABOH, MKGFMOECJJN, DHLDLAPMCFI);
	}

	::System::Boolean KKHHFGFNMNP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOLIAJILLK_KKHHFGFNMNP_OFFSET))(this);
	}

	::System::Void DPIIFIMLLKN(::System::UInt32 CPHJOACCOKO, ::System::UInt32 LLGMFNAIOEG, ::MoleMole::ZenkovYokaiHenshinSubSystem* EBMJLPCGEFG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::MoleMole::ZenkovYokaiHenshinSubSystem*))((::PBYTE)hIl2Cpp + GAOLIAJILLK_DPIIFIMLLKN_OFFSET))(this, CPHJOACCOKO, LLGMFNAIOEG, EBMJLPCGEFG);
	}
};
