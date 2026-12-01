#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIENNLKFFIK_GDDCDGCDBKI.h"
#include "unitysdk/MoleMole/ActivityRhythmClickBeatmapConfig_BeatMap_RhythmEventStruct.h"

namespace System { template <typename T> class Action_1; }

#define EIENNLKFFIK_HFBMDFPIKGL_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x16D46CC0)
#define EIENNLKFFIK_HFBMDFPIKGL_JOIEMPNOKDI_OFFSET UNITYSDK_OFFSET(0x16D46D10)
#define EIENNLKFFIK_HFBMDFPIKGL_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x16D46BF0)
#define EIENNLKFFIK_HFBMDFPIKGL__CTOR_OFFSET UNITYSDK_OFFSET(0x16D46A50)

inline static constexpr unsigned int EIENNLKFFIK_HFBMDFPIKGL_TypeDefinitionIndex = 78673;

class EIENNLKFFIK_HFBMDFPIKGL : public ::EIENNLKFFIK_GDDCDGCDBKI
{
public:
	::System::Action_1<::System::Boolean>* LJHCLNEGBOD; // 0x80
	::System::Boolean IPHPHBNMFAM; // 0x88

	::System::Void _ctor(::MoleMole::ActivityRhythmClickBeatmapConfig_BeatMap_RhythmEventStruct NLIGAOIEMNM, ::System::Single DMHKNEJKCKA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ActivityRhythmClickBeatmapConfig_BeatMap_RhythmEventStruct, ::System::Single))((::PBYTE)hIl2Cpp + EIENNLKFFIK_HFBMDFPIKGL__CTOR_OFFSET))(this, NLIGAOIEMNM, DMHKNEJKCKA);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIENNLKFFIK_HFBMDFPIKGL_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIENNLKFFIK_HFBMDFPIKGL_EGBEGGHMKPA_OFFSET))(this);
	}

	::System::Void JOIEMPNOKDI(::System::Action_1<::System::Boolean>* EJADDDHANDM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + EIENNLKFFIK_HFBMDFPIKGL_JOIEMPNOKDI_OFFSET))(this, EJADDDHANDM);
	}
};
