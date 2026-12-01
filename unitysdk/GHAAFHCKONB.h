#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/KPOPPJPJCKH.h"

class MBHPDALJNML;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GHAAFHCKONB_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FB7CF30)
#define GHAAFHCKONB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FB7CB90)
#define GHAAFHCKONB_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1FB7D2C0)
#define GHAAFHCKONB_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1FB7CD10)
#define GHAAFHCKONB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FB7CC60)
#define GHAAFHCKONB__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7CBD0)

inline static constexpr unsigned int GHAAFHCKONB_TypeDefinitionIndex = 97549;

class GHAAFHCKONB : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MBHPDALJNML*>* DFDDPGJGCFF; // 0x18
	::KPOPPJPJCKH KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAAFHCKONB__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAAFHCKONB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAAFHCKONB_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAAFHCKONB_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GHAAFHCKONB_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::MBHPDALJNML* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::MBHPDALJNML*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + GHAAFHCKONB_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}
};
