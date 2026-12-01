#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/HGIPFGJNMPK.h"

class AENOBNJKLKM;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CJBKLIDIDON_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FCD1880)
#define CJBKLIDIDON_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FCD15E0)
#define CJBKLIDIDON_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1FCD16B0)
#define CJBKLIDIDON_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FCD1C10)
#define CJBKLIDIDON__CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD1620)

inline static constexpr unsigned int CJBKLIDIDON_TypeDefinitionIndex = 98476;

class CJBKLIDIDON : public ::FKCHAJMKCKO
{
public:
	::HGIPFGJNMPK KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::AENOBNJKLKM*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBKLIDIDON__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBKLIDIDON_HLAKNAIHFME_OFFSET))(this);
	}

	::AENOBNJKLKM* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AENOBNJKLKM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CJBKLIDIDON_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJBKLIDIDON_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBKLIDIDON_MJPNJNDNLIE_OFFSET))(this);
	}
};
