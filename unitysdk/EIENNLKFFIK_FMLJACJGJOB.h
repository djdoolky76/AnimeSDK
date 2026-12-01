#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIENNLKFFIK_GDDCDGCDBKI.h"
#include "unitysdk/MoleMole/ActivityRhythmClickBeatmapConfig_BeatMap_RhythmEventStruct.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EIENNLKFFIK_FMLJACJGJOB_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x17CEE240)
#define EIENNLKFFIK_FMLJACJGJOB_HJNAHGPJBKI_OFFSET UNITYSDK_OFFSET(0x17CEE2E0)
#define EIENNLKFFIK_FMLJACJGJOB_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x17CEE170)
#define EIENNLKFFIK_FMLJACJGJOB__CTOR_OFFSET UNITYSDK_OFFSET(0x17CEDFE0)

inline static constexpr unsigned int EIENNLKFFIK_FMLJACJGJOB_TypeDefinitionIndex = 78698;

class EIENNLKFFIK_FMLJACJGJOB : public ::EIENNLKFFIK_GDDCDGCDBKI
{
public:
	::System::Action_1<::System::Collections::Generic::List_1<::System::Boolean>*>* CPFIOBIKMED; // 0x80
	::System::Collections::Generic::List_1<::System::Boolean>* MDLNFACLBLF; // 0x88

	::System::Void _ctor(::MoleMole::ActivityRhythmClickBeatmapConfig_BeatMap_RhythmEventStruct NLIGAOIEMNM, ::System::Single DMHKNEJKCKA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ActivityRhythmClickBeatmapConfig_BeatMap_RhythmEventStruct, ::System::Single))((::PBYTE)hIl2Cpp + EIENNLKFFIK_FMLJACJGJOB__CTOR_OFFSET))(this, NLIGAOIEMNM, DMHKNEJKCKA);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIENNLKFFIK_FMLJACJGJOB_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIENNLKFFIK_FMLJACJGJOB_EGBEGGHMKPA_OFFSET))(this);
	}

	::System::Void HJNAHGPJBKI(::System::Action_1<::System::Collections::Generic::List_1<::System::Boolean>*>* EMKJDGEBFFG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Collections::Generic::List_1<::System::Boolean>*>*))((::PBYTE)hIl2Cpp + EIENNLKFFIK_FMLJACJGJOB_HJNAHGPJBKI_OFFSET))(this, EMKJDGEBFFG);
	}
};
