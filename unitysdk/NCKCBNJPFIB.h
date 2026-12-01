#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKBOBACNCGM.h"

class OIBPLNDMILK;
namespace Nap::NapECS { class EcsWorld; }

#define NCKCBNJPFIB_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x16EF8AD0)
#define NCKCBNJPFIB_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x16EF8E40)
#define NCKCBNJPFIB_GMKMLILEIFO_OFFSET UNITYSDK_OFFSET(0x16EF8F80)
#define NCKCBNJPFIB_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x16EF8EE0)
#define NCKCBNJPFIB_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x16EF8C40)
#define NCKCBNJPFIB__CTOR_OFFSET UNITYSDK_OFFSET(0x16EF8DD0)

inline static constexpr unsigned int NCKCBNJPFIB_TypeDefinitionIndex = 59986;

class NCKCBNJPFIB : public ::MKBOBACNCGM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKCBNJPFIB__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NCKCBNJPFIB_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NCKCBNJPFIB_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NCKCBNJPFIB_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NCKCBNJPFIB_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void GMKMLILEIFO(::OIBPLNDMILK* KAONEBBHDLG)
	{
		return ((::System::Void(*)(::OIBPLNDMILK*))((::PBYTE)hIl2Cpp + NCKCBNJPFIB_GMKMLILEIFO_OFFSET))(KAONEBBHDLG);
	}
};
