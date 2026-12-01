#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/JHJLOBBLKBN.h"

class KGKCFNFCGIJ;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KMDKEIEELJE_EDOKKAJDJKB_OFFSET UNITYSDK_OFFSET(0x201DC420)
#define KMDKEIEELJE_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x201DC5F0)
#define KMDKEIEELJE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x201DC2A0)
#define KMDKEIEELJE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x201DC370)
#define KMDKEIEELJE__CTOR_OFFSET UNITYSDK_OFFSET(0x201DC2E0)

inline static constexpr unsigned int KMDKEIEELJE_TypeDefinitionIndex = 98405;

class KMDKEIEELJE : public ::FKCHAJMKCKO
{
public:
	::JHJLOBBLKBN KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::KGKCFNFCGIJ*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMDKEIEELJE__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMDKEIEELJE_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMDKEIEELJE_MJPNJNDNLIE_OFFSET))(this);
	}

	::KGKCFNFCGIJ* EDOKKAJDJKB(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KGKCFNFCGIJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KMDKEIEELJE_EDOKKAJDJKB_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KMDKEIEELJE_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
