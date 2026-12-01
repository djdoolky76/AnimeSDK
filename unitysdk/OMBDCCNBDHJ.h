#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

namespace Nap::NapECS { class EcsWorld; }

#define OMBDCCNBDHJ_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x148C0260)
#define OMBDCCNBDHJ_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x148C0300)
#define OMBDCCNBDHJ_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x148C0390)
#define OMBDCCNBDHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x148C02B0)

inline static constexpr unsigned int OMBDCCNBDHJ_TypeDefinitionIndex = 61507;

class OMBDCCNBDHJ : public ::NDJOJFEBDBM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMBDCCNBDHJ__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OMBDCCNBDHJ_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OMBDCCNBDHJ_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void JAOHJCHNKDE(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + OMBDCCNBDHJ_JAOHJCHNKDE_OFFSET))(JDJHONKJOHM);
	}
};
