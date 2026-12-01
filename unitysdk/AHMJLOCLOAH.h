#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/JNBLFCOFDDI.h"

class OCJLDDCLGDK;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AHMJLOCLOAH_EDOKKAJDJKB_OFFSET UNITYSDK_OFFSET(0x1F7EAF30)
#define AHMJLOCLOAH_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F7EAAF0)
#define AHMJLOCLOAH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F7EAA20)
#define AHMJLOCLOAH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F7EAE80)
#define AHMJLOCLOAH__CTOR_OFFSET UNITYSDK_OFFSET(0x1F7EAA60)

inline static constexpr unsigned int AHMJLOCLOAH_TypeDefinitionIndex = 98352;

class AHMJLOCLOAH : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::OCJLDDCLGDK*>* DFDDPGJGCFF; // 0x18
	::JNBLFCOFDDI KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHMJLOCLOAH__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHMJLOCLOAH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHMJLOCLOAH_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::OCJLDDCLGDK* EDOKKAJDJKB(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OCJLDDCLGDK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AHMJLOCLOAH_EDOKKAJDJKB_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHMJLOCLOAH_MJPNJNDNLIE_OFFSET))(this);
	}
};
