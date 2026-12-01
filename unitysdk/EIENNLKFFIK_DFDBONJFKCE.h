#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIENNLKFFIK_GDDCDGCDBKI.h"
#include "unitysdk/MoleMole/ActivityRhythmClickBeatmapConfig_BeatMap_RhythmEventStruct.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define EIENNLKFFIK_DFDBONJFKCE_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x1AC7D4E0)
#define EIENNLKFFIK_DFDBONJFKCE_IIOFKIDCPDO_OFFSET UNITYSDK_OFFSET(0x1AC7D490)
#define EIENNLKFFIK_DFDBONJFKCE_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x1AC7D3C0)
#define EIENNLKFFIK_DFDBONJFKCE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC7D220)

inline static constexpr unsigned int EIENNLKFFIK_DFDBONJFKCE_TypeDefinitionIndex = 78685;

class EIENNLKFFIK_DFDBONJFKCE : public ::EIENNLKFFIK_GDDCDGCDBKI
{
public:
	::System::String* LPPOHIIEGHC; // 0x80
	::System::Action_2<::System::Boolean, ::System::String*>* PNKKNAEOOCA; // 0x88
	::System::Boolean LCKLNGMNCHA; // 0x90

	::System::Void _ctor(::MoleMole::ActivityRhythmClickBeatmapConfig_BeatMap_RhythmEventStruct NLIGAOIEMNM, ::System::Single DMHKNEJKCKA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ActivityRhythmClickBeatmapConfig_BeatMap_RhythmEventStruct, ::System::Single))((::PBYTE)hIl2Cpp + EIENNLKFFIK_DFDBONJFKCE__CTOR_OFFSET))(this, NLIGAOIEMNM, DMHKNEJKCKA);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIENNLKFFIK_DFDBONJFKCE_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void IIOFKIDCPDO(::System::Action_2<::System::Boolean, ::System::String*>* EEMONDEEMAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::String*>*))((::PBYTE)hIl2Cpp + EIENNLKFFIK_DFDBONJFKCE_IIOFKIDCPDO_OFFSET))(this, EEMONDEEMAF);
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIENNLKFFIK_DFDBONJFKCE_EGBEGGHMKPA_OFFSET))(this);
	}
};
