#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKBOBACNCGM.h"

class DMNJONGFINF;
class LOKMFFPCNKC;
namespace Nap::NapECS { class EcsWorld; }

#define EBJOHCLPKII_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x14670870)
#define EBJOHCLPKII_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x146703A0)
#define EBJOHCLPKII_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x146709C0)
#define EBJOHCLPKII_GGJBDGEFKJC_OFFSET UNITYSDK_OFFSET(0x146706C0)
#define EBJOHCLPKII_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x14670A60)
#define EBJOHCLPKII_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x14670500)
#define EBJOHCLPKII__CTOR_OFFSET UNITYSDK_OFFSET(0x14670650)

inline static constexpr unsigned int EBJOHCLPKII_TypeDefinitionIndex = 63935;

class EBJOHCLPKII : public ::MKBOBACNCGM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBJOHCLPKII__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + EBJOHCLPKII_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EBJOHCLPKII_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	static ::System::Void GGJBDGEFKJC(::DMNJONGFINF* MEHNGLPCKOC, ::LOKMFFPCNKC* AHNPJOCMLEI)
	{
		return ((::System::Void(*)(::DMNJONGFINF*, ::LOKMFFPCNKC*))((::PBYTE)hIl2Cpp + EBJOHCLPKII_GGJBDGEFKJC_OFFSET))(MEHNGLPCKOC, AHNPJOCMLEI);
	}

	static ::System::Void APNOPDLLKKA(::DMNJONGFINF* MEHNGLPCKOC)
	{
		return ((::System::Void(*)(::DMNJONGFINF*))((::PBYTE)hIl2Cpp + EBJOHCLPKII_APNOPDLLKKA_OFFSET))(MEHNGLPCKOC);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EBJOHCLPKII_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + EBJOHCLPKII_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}
};
