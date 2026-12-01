#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/NOOGOEADNBL.h"

class GACHOOKOCLH;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ICPIJBJHGGP_EDOKKAJDJKB_OFFSET UNITYSDK_OFFSET(0x201D6980)
#define ICPIJBJHGGP_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x201D65F0)
#define ICPIJBJHGGP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x201D6470)
#define ICPIJBJHGGP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x201D6540)
#define ICPIJBJHGGP__CTOR_OFFSET UNITYSDK_OFFSET(0x201D64B0)

inline static constexpr unsigned int ICPIJBJHGGP_TypeDefinitionIndex = 98513;

class ICPIJBJHGGP : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::GACHOOKOCLH*>* DFDDPGJGCFF; // 0x18
	::NOOGOEADNBL KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPIJBJHGGP__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPIJBJHGGP_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPIJBJHGGP_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICPIJBJHGGP_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::GACHOOKOCLH* EDOKKAJDJKB(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GACHOOKOCLH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ICPIJBJHGGP_EDOKKAJDJKB_OFFSET))(this, NPEBDKCKMOI);
	}
};
