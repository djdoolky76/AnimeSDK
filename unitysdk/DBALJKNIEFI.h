#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIDMFAJFACP.h"
#include "unitysdk/FKCHAJMKCKO.h"

class MPNJALNBGJK;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DBALJKNIEFI_EDOKKAJDJKB_OFFSET UNITYSDK_OFFSET(0x203C5F60)
#define DBALJKNIEFI_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x203C5B20)
#define DBALJKNIEFI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x203C5A50)
#define DBALJKNIEFI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x203C5EB0)
#define DBALJKNIEFI__CTOR_OFFSET UNITYSDK_OFFSET(0x203C5A90)

inline static constexpr unsigned int DBALJKNIEFI_TypeDefinitionIndex = 98398;

class DBALJKNIEFI : public ::FKCHAJMKCKO
{
public:
	::CIDMFAJFACP KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MPNJALNBGJK*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBALJKNIEFI__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBALJKNIEFI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBALJKNIEFI_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::MPNJALNBGJK* EDOKKAJDJKB(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MPNJALNBGJK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DBALJKNIEFI_EDOKKAJDJKB_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBALJKNIEFI_MJPNJNDNLIE_OFFSET))(this);
	}
};
