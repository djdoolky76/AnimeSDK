#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKBOBACNCGM.h"

class EHINGEGLPHJ;
class FELDDGKOCEM;
namespace Nap::NapECS { class EcsWorld; }

#define JBFINGECPNA_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x16250FB0)
#define JBFINGECPNA_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x16251340)
#define JBFINGECPNA_HPDCJMHDHHA_OFFSET UNITYSDK_OFFSET(0x162513E0)
#define JBFINGECPNA_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x162516C0)
#define JBFINGECPNA_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x16251140)
#define JBFINGECPNA__CTOR_OFFSET UNITYSDK_OFFSET(0x162512D0)

inline static constexpr unsigned int JBFINGECPNA_TypeDefinitionIndex = 95279;

class JBFINGECPNA : public ::MKBOBACNCGM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFINGECPNA__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + JBFINGECPNA_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JBFINGECPNA_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JBFINGECPNA_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void HPDCJMHDHHA(::FELDDGKOCEM* CDCMDBGNLLH, ::EHINGEGLPHJ* AEDKHFGBBKG)
	{
		return ((::System::Void(*)(::FELDDGKOCEM*, ::EHINGEGLPHJ*))((::PBYTE)hIl2Cpp + JBFINGECPNA_HPDCJMHDHHA_OFFSET))(CDCMDBGNLLH, AEDKHFGBBKG);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + JBFINGECPNA_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}
};
