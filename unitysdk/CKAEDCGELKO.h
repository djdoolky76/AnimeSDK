#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ZenkovYokaiHenshinSubSystem; }
namespace System { class String; }

#define CKAEDCGELKO_AHLGOOLLEBI_OFFSET UNITYSDK_OFFSET(0x176335B0)
#define CKAEDCGELKO_CIHGBCFAKDJ_OFFSET UNITYSDK_OFFSET(0x176333C0)
#define CKAEDCGELKO_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x17632EA0)
#define CKAEDCGELKO_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x17632F30)
#define CKAEDCGELKO_EPGALHFOEJG_OFFSET UNITYSDK_OFFSET(0x17633500)
#define CKAEDCGELKO_FAHFMIGPHJD_OFFSET UNITYSDK_OFFSET(0x17633140)
#define CKAEDCGELKO_JAHEEEHBEDA_OFFSET UNITYSDK_OFFSET(0x17632F00)
#define CKAEDCGELKO_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x17632F10)
#define CKAEDCGELKO_KKHHFGFNMNP_OFFSET UNITYSDK_OFFSET(0x17633630)
#define CKAEDCGELKO_NPOLFNPKILE_OFFSET UNITYSDK_OFFSET(0x17633280)
#define CKAEDCGELKO_ODCMDEABMFN_OFFSET UNITYSDK_OFFSET(0x17632F20)
#define CKAEDCGELKO_OIFHKIFHEHF_OFFSET UNITYSDK_OFFSET(0x17633530)
#define CKAEDCGELKO__CTOR_OFFSET UNITYSDK_OFFSET(0x17633880)

inline static constexpr unsigned int CKAEDCGELKO_TypeDefinitionIndex = 68877;

class CKAEDCGELKO : public ::System::Object
{
public:
	::MoleMole::ZenkovYokaiHenshinSubSystem* PFCAMBNAMNK; // 0x10
	::System::Int32 HOFBNCNJIGN; // 0x18
	::System::Int32 AKKHFGGJFMC; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKAEDCGELKO__CTOR_OFFSET))(this);
	}

	::System::Void DPIIFIMLLKN(::System::UInt32 CPHJOACCOKO, ::System::UInt32 LLGMFNAIOEG, ::MoleMole::ZenkovYokaiHenshinSubSystem* EBMJLPCGEFG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::MoleMole::ZenkovYokaiHenshinSubSystem*))((::PBYTE)hIl2Cpp + CKAEDCGELKO_DPIIFIMLLKN_OFFSET))(this, CPHJOACCOKO, LLGMFNAIOEG, EBMJLPCGEFG);
	}

	::System::Int32 JAHEEEHBEDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKAEDCGELKO_JAHEEEHBEDA_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CKAEDCGELKO_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Boolean ODCMDEABMFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CKAEDCGELKO_ODCMDEABMFN_OFFSET))(this);
	}

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKAEDCGELKO_EKJBKNHJNBH_OFFSET))(this);
	}

	::System::String* FAHFMIGPHJD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKAEDCGELKO_FAHFMIGPHJD_OFFSET))(this);
	}

	::System::Int32 NPOLFNPKILE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKAEDCGELKO_NPOLFNPKILE_OFFSET))(this);
	}

	::System::Int32 CIHGBCFAKDJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKAEDCGELKO_CIHGBCFAKDJ_OFFSET))(this);
	}

	::System::Boolean EPGALHFOEJG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CKAEDCGELKO_EPGALHFOEJG_OFFSET))(this);
	}

	::System::Boolean OIFHKIFHEHF(::System::Single& MKGFMOECJJN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + CKAEDCGELKO_OIFHKIFHEHF_OFFSET))(this, MKGFMOECJJN);
	}

	::System::Void AHLGOOLLEBI(::System::Boolean& NEJFAGHABOH, ::System::Single& MKGFMOECJJN, ::System::Single& DHLDLAPMCFI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + CKAEDCGELKO_AHLGOOLLEBI_OFFSET))(this, NEJFAGHABOH, MKGFMOECJJN, DHLDLAPMCFI);
	}

	::System::Boolean KKHHFGFNMNP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CKAEDCGELKO_KKHHFGFNMNP_OFFSET))(this);
	}
};
