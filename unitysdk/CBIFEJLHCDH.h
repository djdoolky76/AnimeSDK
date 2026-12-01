#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/IHJKNGDBCEL.h"

class DMNFNHJGJDN;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CBIFEJLHCDH_EDOKKAJDJKB_OFFSET UNITYSDK_OFFSET(0x201C5080)
#define CBIFEJLHCDH_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x201C4C40)
#define CBIFEJLHCDH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x201C4950)
#define CBIFEJLHCDH_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x201C4A20)
#define CBIFEJLHCDH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x201C4FD0)
#define CBIFEJLHCDH__CTOR_OFFSET UNITYSDK_OFFSET(0x201C4990)

inline static constexpr unsigned int CBIFEJLHCDH_TypeDefinitionIndex = 98310;

class CBIFEJLHCDH : public ::FKCHAJMKCKO
{
public:
	::IHJKNGDBCEL KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::DMNFNHJGJDN*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIFEJLHCDH__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIFEJLHCDH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIFEJLHCDH_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBIFEJLHCDH_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIFEJLHCDH_MJPNJNDNLIE_OFFSET))(this);
	}

	::DMNFNHJGJDN* EDOKKAJDJKB(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DMNFNHJGJDN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CBIFEJLHCDH_EDOKKAJDJKB_OFFSET))(this, NPEBDKCKMOI);
	}
};
