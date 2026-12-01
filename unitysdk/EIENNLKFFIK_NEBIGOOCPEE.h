#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGPEIMIOCEO.h"
#include "unitysdk/EIENNLKFFIK_HEFBCMEANHA.h"
#include "unitysdk/MoleMole/ActivityRhythmClickBeatmapConfig_BeatMap_RhythmEventStruct.h"

#define EIENNLKFFIK_NEBIGOOCPEE_LIIDOLELDPE_OFFSET UNITYSDK_OFFSET(0x172F68F0)
#define EIENNLKFFIK_NEBIGOOCPEE_PAEHEDHCAGP_OFFSET UNITYSDK_OFFSET(0x172F68B0)
#define EIENNLKFFIK_NEBIGOOCPEE__CTOR_OFFSET UNITYSDK_OFFSET(0x172F6850)

inline static constexpr unsigned int EIENNLKFFIK_NEBIGOOCPEE_TypeDefinitionIndex = 78671;

class EIENNLKFFIK_NEBIGOOCPEE : public ::EIENNLKFFIK_HEFBCMEANHA
{
public:
	::MoleMole::ActivityRhythmClickBeatmapConfig_BeatMap_RhythmEventStruct ELNMLIIJOKH; // 0x30
	::BGPEIMIOCEO OBHMCMPABGN; // 0x80

	::System::Void _ctor(::MoleMole::ActivityRhythmClickBeatmapConfig_BeatMap_RhythmEventStruct NLIGAOIEMNM, ::System::Single HPILIAKKAAI, ::System::Single PBHIBPLEDBO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ActivityRhythmClickBeatmapConfig_BeatMap_RhythmEventStruct, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EIENNLKFFIK_NEBIGOOCPEE__CTOR_OFFSET))(this, NLIGAOIEMNM, HPILIAKKAAI, PBHIBPLEDBO);
	}

	::System::Boolean PAEHEDHCAGP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EIENNLKFFIK_NEBIGOOCPEE_PAEHEDHCAGP_OFFSET))(this);
	}

	::System::Boolean LIIDOLELDPE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EIENNLKFFIK_NEBIGOOCPEE_LIIDOLELDPE_OFFSET))(this);
	}
};
