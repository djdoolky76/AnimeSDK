#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/KANMEKEEPIA.h"

class FNFMBANPDCM;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FMMNKKOHKCH_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1E81DB50)
#define FMMNKKOHKCH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E81DA80)
#define FMMNKKOHKCH_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1E81E1B0)
#define FMMNKKOHKCH_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1E81DF90)
#define FMMNKKOHKCH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1E81DEE0)
#define FMMNKKOHKCH__CTOR_OFFSET UNITYSDK_OFFSET(0x1E81DAC0)

inline static constexpr unsigned int FMMNKKOHKCH_TypeDefinitionIndex = 97407;

class FMMNKKOHKCH : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::FNFMBANPDCM*>* DFDDPGJGCFF; // 0x18
	::KANMEKEEPIA KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMMNKKOHKCH__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMMNKKOHKCH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMMNKKOHKCH_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FMMNKKOHKCH_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMMNKKOHKCH_MJPNJNDNLIE_OFFSET))(this);
	}

	::FNFMBANPDCM* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::FNFMBANPDCM*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + FMMNKKOHKCH_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}
};
