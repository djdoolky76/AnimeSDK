#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/IDOHEKHNKOD.h"

class CHNNANJEIHF;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIJNHOCMIDD_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x203CFDB0)
#define MIJNHOCMIDD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x203CFCE0)
#define MIJNHOCMIDD_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x203D01F0)
#define MIJNHOCMIDD_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x203D0140)
#define MIJNHOCMIDD__CTOR_OFFSET UNITYSDK_OFFSET(0x203CFD20)

inline static constexpr unsigned int MIJNHOCMIDD_TypeDefinitionIndex = 98344;

class MIJNHOCMIDD : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::CHNNANJEIHF*>* DFDDPGJGCFF; // 0x18
	::IDOHEKHNKOD KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIJNHOCMIDD__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIJNHOCMIDD_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIJNHOCMIDD_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIJNHOCMIDD_MJPNJNDNLIE_OFFSET))(this);
	}

	::CHNNANJEIHF* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CHNNANJEIHF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIJNHOCMIDD_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}
};
