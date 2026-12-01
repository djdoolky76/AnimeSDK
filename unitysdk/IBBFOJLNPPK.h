#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDPEOHHNDNI.h"
#include "unitysdk/FKCHAJMKCKO.h"

class GNPKPALBDOL;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IBBFOJLNPPK_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FB24A70)
#define IBBFOJLNPPK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FB248F0)
#define IBBFOJLNPPK_LKJOFCFFGFP_OFFSET UNITYSDK_OFFSET(0x1FB24E00)
#define IBBFOJLNPPK_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FB249C0)
#define IBBFOJLNPPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB24930)

inline static constexpr unsigned int IBBFOJLNPPK_TypeDefinitionIndex = 98122;

class IBBFOJLNPPK : public ::FKCHAJMKCKO
{
public:
	::DDPEOHHNDNI KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::GNPKPALBDOL*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBBFOJLNPPK__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBBFOJLNPPK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBBFOJLNPPK_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBBFOJLNPPK_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Collections::Generic::List_1<::GNPKPALBDOL*>* LKJOFCFFGFP(::System::Int32 JAKCIDFOKPL)
	{
		return ((::System::Collections::Generic::List_1<::GNPKPALBDOL*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IBBFOJLNPPK_LKJOFCFFGFP_OFFSET))(this, JAKCIDFOKPL);
	}
};
