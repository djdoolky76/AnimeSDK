#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/LMFLBJCLHMA.h"

class CAEKFDMNDFO;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IEKIPBFBKKA_EDOKKAJDJKB_OFFSET UNITYSDK_OFFSET(0x12848FE0)
#define IEKIPBFBKKA_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x12848C50)
#define IEKIPBFBKKA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x12848AD0)
#define IEKIPBFBKKA_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x12848BA0)
#define IEKIPBFBKKA__CTOR_OFFSET UNITYSDK_OFFSET(0x12848B10)

inline static constexpr unsigned int IEKIPBFBKKA_TypeDefinitionIndex = 98698;

class IEKIPBFBKKA : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::CAEKFDMNDFO*>* DFDDPGJGCFF; // 0x18
	::LMFLBJCLHMA KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEKIPBFBKKA__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEKIPBFBKKA_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEKIPBFBKKA_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IEKIPBFBKKA_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::CAEKFDMNDFO* EDOKKAJDJKB(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CAEKFDMNDFO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IEKIPBFBKKA_EDOKKAJDJKB_OFFSET))(this, NPEBDKCKMOI);
	}
};
