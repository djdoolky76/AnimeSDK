#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIENNLKFFIK_GDDCDGCDBKI.h"
#include "unitysdk/MoleMole/ActivityRhythmClickBeatmapConfig_BeatMap_RhythmEventStruct.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define EIENNLKFFIK_KANEDNBMODB_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x1445E5A0)
#define EIENNLKFFIK_KANEDNBMODB_EIOCGLJMOEH_OFFSET UNITYSDK_OFFSET(0x1445E550)
#define EIENNLKFFIK_KANEDNBMODB_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x1445E480)
#define EIENNLKFFIK_KANEDNBMODB__CTOR_OFFSET UNITYSDK_OFFSET(0x1445E2F0)

inline static constexpr unsigned int EIENNLKFFIK_KANEDNBMODB_TypeDefinitionIndex = 78672;

class EIENNLKFFIK_KANEDNBMODB : public ::EIENNLKFFIK_GDDCDGCDBKI
{
public:
	::System::Action_2<::System::String*, ::System::Boolean>* MGOIEIEFDPP; // 0x80
	::System::String* AMJFKANPIHM; // 0x88
	::System::Boolean PEAMMBJHFOP; // 0x90

	::System::Void _ctor(::MoleMole::ActivityRhythmClickBeatmapConfig_BeatMap_RhythmEventStruct NLIGAOIEMNM, ::System::Single DMHKNEJKCKA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ActivityRhythmClickBeatmapConfig_BeatMap_RhythmEventStruct, ::System::Single))((::PBYTE)hIl2Cpp + EIENNLKFFIK_KANEDNBMODB__CTOR_OFFSET))(this, NLIGAOIEMNM, DMHKNEJKCKA);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIENNLKFFIK_KANEDNBMODB_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void EIOCGLJMOEH(::System::Action_2<::System::String*, ::System::Boolean>* BNNGKAKDLNF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::String*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + EIENNLKFFIK_KANEDNBMODB_EIOCGLJMOEH_OFFSET))(this, BNNGKAKDLNF);
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIENNLKFFIK_KANEDNBMODB_EGBEGGHMKPA_OFFSET))(this);
	}
};
