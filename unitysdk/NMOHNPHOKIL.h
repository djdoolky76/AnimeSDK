#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/LFOKNIBCJHA.h"

class MIPGACFJAOF;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NMOHNPHOKIL_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FC05F50)
#define NMOHNPHOKIL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FC05DD0)
#define NMOHNPHOKIL_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1FBEC2A0)
#define NMOHNPHOKIL_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1FC062E0)
#define NMOHNPHOKIL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FC05EA0)
#define NMOHNPHOKIL__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC05E10)

inline static constexpr unsigned int NMOHNPHOKIL_TypeDefinitionIndex = 98573;

class NMOHNPHOKIL : public ::FKCHAJMKCKO
{
public:
	::LFOKNIBCJHA KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MIPGACFJAOF*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOHNPHOKIL__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOHNPHOKIL_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOHNPHOKIL_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NMOHNPHOKIL_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOHNPHOKIL_LMAINHEKGPH_OFFSET))(this);
	}

	::MIPGACFJAOF* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MIPGACFJAOF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NMOHNPHOKIL_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}
};
