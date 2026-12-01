#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/PBGHKJLJLOF.h"

class PEEOCFKBKEH;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PGFOLGLGJEE_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x203D3700)
#define PGFOLGLGJEE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x203D3630)
#define PGFOLGLGJEE_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x203D3B40)
#define PGFOLGLGJEE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x203D3A90)
#define PGFOLGLGJEE__CTOR_OFFSET UNITYSDK_OFFSET(0x203D3670)

inline static constexpr unsigned int PGFOLGLGJEE_TypeDefinitionIndex = 98295;

class PGFOLGLGJEE : public ::FKCHAJMKCKO
{
public:
	::PBGHKJLJLOF KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::PEEOCFKBKEH*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGFOLGLGJEE__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGFOLGLGJEE_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGFOLGLGJEE_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::PEEOCFKBKEH* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PEEOCFKBKEH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PGFOLGLGJEE_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGFOLGLGJEE_MJPNJNDNLIE_OFFSET))(this);
	}
};
