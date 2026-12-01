#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/LMPEMBKFAMN.h"

class IJKHHEKOELE;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DBBMBKMPFJO_EDOKKAJDJKB_OFFSET UNITYSDK_OFFSET(0x1FD45A40)
#define DBBMBKMPFJO_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FD45600)
#define DBBMBKMPFJO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FD45530)
#define DBBMBKMPFJO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FD45990)
#define DBBMBKMPFJO__CTOR_OFFSET UNITYSDK_OFFSET(0x1FD45570)

inline static constexpr unsigned int DBBMBKMPFJO_TypeDefinitionIndex = 98565;

class DBBMBKMPFJO : public ::FKCHAJMKCKO
{
public:
	::LMPEMBKFAMN KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::IJKHHEKOELE*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBMBKMPFJO__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBMBKMPFJO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBBMBKMPFJO_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBMBKMPFJO_MJPNJNDNLIE_OFFSET))(this);
	}

	::IJKHHEKOELE* EDOKKAJDJKB(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IJKHHEKOELE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DBBMBKMPFJO_EDOKKAJDJKB_OFFSET))(this, NPEBDKCKMOI);
	}
};
