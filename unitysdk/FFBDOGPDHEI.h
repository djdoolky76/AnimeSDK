#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NIFJNBKJJEF.h"
#include "unitysdk/MoleMole/UICameraAtom.h"

#define FFBDOGPDHEI_BGEOODELPDE_OFFSET UNITYSDK_OFFSET(0x15CC5A70)
#define FFBDOGPDHEI_BKKNNHEMKID_OFFSET UNITYSDK_OFFSET(0x15CC5CF0)
#define FFBDOGPDHEI_DCIIHPNMMOP_OFFSET UNITYSDK_OFFSET(0x15CC58F0)
#define FFBDOGPDHEI_DLCDKLKNIPO_OFFSET UNITYSDK_OFFSET(0x15CC5C00)
#define FFBDOGPDHEI_EAGKAMADOCG_OFFSET UNITYSDK_OFFSET(0x15CC5800)
#define FFBDOGPDHEI_FJOKFPHGHHD_OFFSET UNITYSDK_OFFSET(0x15CC5ED0)
#define FFBDOGPDHEI_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x15CC5790)
#define FFBDOGPDHEI_NGLFEJOEACF_OFFSET UNITYSDK_OFFSET(0x15CC5DC0)
#define FFBDOGPDHEI_PLMHGJJAOBM_OFFSET UNITYSDK_OFFSET(0x15CC5D00)
#define FFBDOGPDHEI__CTOR_OFFSET UNITYSDK_OFFSET(0x15CC5BF0)

inline static constexpr unsigned int FFBDOGPDHEI_TypeDefinitionIndex = 47594;

class FFBDOGPDHEI : public ::NIFJNBKJJEF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFBDOGPDHEI__CTOR_OFFSET))(this);
	}

	::System::Boolean LNGEAACMLEP(::System::Single JIFKLPMPILA, ::MoleMole::UICameraAtom HCBPNBALCGF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + FFBDOGPDHEI_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA, HCBPNBALCGF);
	}

	::System::Boolean EAGKAMADOCG(::System::Boolean ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FFBDOGPDHEI_EAGKAMADOCG_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Void DCIIHPNMMOP(::MoleMole::UICameraAtom DPMCPOFBHOL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + FFBDOGPDHEI_DCIIHPNMMOP_OFFSET))(this, DPMCPOFBHOL);
	}

	::System::Void BGEOODELPDE(::MoleMole::UICameraAtom DIGNILDAEPH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + FFBDOGPDHEI_BGEOODELPDE_OFFSET))(this, DIGNILDAEPH);
	}

	::MoleMole::UICameraAtom DLCDKLKNIPO(::MoleMole::UICameraAtom PCFDCCAFEGO, ::MoleMole::UICameraAtom MDIDIAOPKEI)
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + FFBDOGPDHEI_DLCDKLKNIPO_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Boolean BKKNNHEMKID(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FFBDOGPDHEI_BKKNNHEMKID_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PLMHGJJAOBM(::MoleMole::UICameraAtom JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + FFBDOGPDHEI_PLMHGJJAOBM_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::UICameraAtom NGLFEJOEACF(::MoleMole::UICameraAtom PCFDCCAFEGO, ::MoleMole::UICameraAtom MDIDIAOPKEI, ::System::Single PINOEPMCMDB)
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom, ::System::Single))((::PBYTE)hIl2Cpp + FFBDOGPDHEI_NGLFEJOEACF_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI, PINOEPMCMDB);
	}

	::System::Void FJOKFPHGHHD(::MoleMole::UICameraAtom JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + FFBDOGPDHEI_FJOKFPHGHHD_OFFSET))(this, JHCNJMPAMGC);
	}
};
