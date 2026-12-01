#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/OBBLPKHGOCP.h"

class NGMFDKNIAML;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LMCOHKGBPBG_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F450D30)
#define LMCOHKGBPBG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F4507B0)
#define LMCOHKGBPBG_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F450B50)
#define LMCOHKGBPBG_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F450880)
#define LMCOHKGBPBG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F450AA0)
#define LMCOHKGBPBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1F4507F0)

inline static constexpr unsigned int LMCOHKGBPBG_TypeDefinitionIndex = 98237;

class LMCOHKGBPBG : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::NGMFDKNIAML*>* DFDDPGJGCFF; // 0x18
	::OBBLPKHGOCP KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCOHKGBPBG__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCOHKGBPBG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCOHKGBPBG_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCOHKGBPBG_MJPNJNDNLIE_OFFSET))(this);
	}

	::NGMFDKNIAML* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::NGMFDKNIAML*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + LMCOHKGBPBG_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMCOHKGBPBG_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
