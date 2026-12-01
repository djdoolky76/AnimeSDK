#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEDAOJGKECB.h"
#include "unitysdk/MoleMole/CinemaSingleBeatMapConfig_BeatMap_BeatItem.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define JECPOIOAIID_COMPARETO_OFFSET UNITYSDK_OFFSET(0x178574C0)
#define JECPOIOAIID__CTOR_OFFSET UNITYSDK_OFFSET(0x17857340)

inline static constexpr unsigned int JECPOIOAIID_TypeDefinitionIndex = 85795;

class JECPOIOAIID : public ::System::Object
{
public:
	::System::String* IMHJCMHMLGG; // 0x10
	::System::String* ANGEEPCMPEC; // 0x18
	::System::String* KKECIANAELE; // 0x20
	::System::String* GAGIJHJCKNP; // 0x28
	::System::Single HPILIAKKAAI; // 0x30
	::System::Int32 HMAFONCIIBJ; // 0x34
	::MoleMole::CinemaSingleBeatMapConfig_BeatMap_BeatItem NLIGAOIEMNM; // 0x38
	::System::Int32 ALMCKCHJPOP; // 0x48
	::System::Single PBHIBPLEDBO; // 0x4C
	::JEDAOJGKECB EEAIDMLFMIM; // 0x50

	::System::Void _ctor(::MoleMole::CinemaSingleBeatMapConfig_BeatMap_BeatItem NLIGAOIEMNM, ::System::Single HPILIAKKAAI, ::System::Int32 NJKCLKDKMGK, ::JEDAOJGKECB EDLHIBBHHIK, ::System::Int32 ALMCKCHJPOP, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CinemaSingleBeatMapConfig_BeatMap_BeatItem, ::System::Single, ::System::Int32, ::JEDAOJGKECB, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + JECPOIOAIID__CTOR_OFFSET))(this, NLIGAOIEMNM, HPILIAKKAAI, NJKCLKDKMGK, EDLHIBBHHIK, ALMCKCHJPOP, HNADDAHLIFJ);
	}

	::System::Int32 CompareTo(::JECPOIOAIID* PNDNAMDPGGN)
	{
		return ((::System::Int32(*)(::PVOID, ::JECPOIOAIID*))((::PBYTE)hIl2Cpp + JECPOIOAIID_COMPARETO_OFFSET))(this, PNDNAMDPGGN);
	}
};
