#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHINAPIEDAB.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GNINIJIJHIO.h"

namespace System::Text { class StringBuilder; }

#define DCMEFNAMNEI_JEOMDOKFLOC_OFFSET UNITYSDK_OFFSET(0x19A07FC0)
#define DCMEFNAMNEI_KFMAEAKCCMM_OFFSET UNITYSDK_OFFSET(0x19A08260)

inline static constexpr unsigned int DCMEFNAMNEI_TypeDefinitionIndex = 85273;

class DCMEFNAMNEI : public ::System::Object
{
public:
	static ::System::Text::StringBuilder* JEOMDOKFLOC(::System::Text::StringBuilder* OIGJFODGGEB, ::GNINIJIJHIO& IPLFPALKGGO, ::IHINAPIEDAB LKECFBEDNGL, ::System::Int32 KBDIPAIAKNE, ::System::UInt32 CEANGCAPNAJ, ::System::UInt64 LGBNDGIGKEL, ::System::UInt32 BACCIIKLGJN)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::GNINIJIJHIO&, ::IHINAPIEDAB, ::System::Int32, ::System::UInt32, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + DCMEFNAMNEI_JEOMDOKFLOC_OFFSET))(OIGJFODGGEB, IPLFPALKGGO, LKECFBEDNGL, KBDIPAIAKNE, CEANGCAPNAJ, LGBNDGIGKEL, BACCIIKLGJN);
	}

	static ::System::Text::StringBuilder* KFMAEAKCCMM(::System::Text::StringBuilder* OIGJFODGGEB, ::GNINIJIJHIO& IPLFPALKGGO, ::System::UInt32 EBBEDBFHHEI, ::System::UInt32 LNABEGOHCAH)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::GNINIJIJHIO&, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + DCMEFNAMNEI_KFMAEAKCCMM_OFFSET))(OIGJFODGGEB, IPLFPALKGGO, EBBEDBFHHEI, LNABEGOHCAH);
	}
};
