#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/HGBGJMMGAGG.h"

class CBDHAIOKLMH;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CCOKAKNEIPE_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F4622B0)
#define CCOKAKNEIPE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F462130)
#define CCOKAKNEIPE_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F462860)
#define CCOKAKNEIPE_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F462640)
#define CCOKAKNEIPE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F462200)
#define CCOKAKNEIPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1F462170)

inline static constexpr unsigned int CCOKAKNEIPE_TypeDefinitionIndex = 97676;

class CCOKAKNEIPE : public ::FKCHAJMKCKO
{
public:
	::HGBGJMMGAGG KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::CBDHAIOKLMH*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCOKAKNEIPE__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCOKAKNEIPE_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCOKAKNEIPE_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCOKAKNEIPE_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CCOKAKNEIPE_LMAINHEKGPH_OFFSET))(this);
	}

	::CBDHAIOKLMH* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::CBDHAIOKLMH*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + CCOKAKNEIPE_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}
};
