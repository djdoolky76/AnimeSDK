#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/NOGFFHGHHKB.h"

class PKBECOHHAAI;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HONHDJJDKLH_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x2014DC30)
#define HONHDJJDKLH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x2014DB10)
#define HONHDJJDKLH_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x2014E020)
#define HONHDJJDKLH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x2014DF30)
#define HONHDJJDKLH__CTOR_OFFSET UNITYSDK_OFFSET(0x2014DB50)

inline static constexpr unsigned int HONHDJJDKLH_TypeDefinitionIndex = 98470;

class HONHDJJDKLH : public ::FKCHAJMKCKO
{
public:
	::NOGFFHGHHKB KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::PKBECOHHAAI*>* DFDDPGJGCFF; // 0x30
	::System::Collections::Generic::List_1<::PKBECOHHAAI*>* JABKDELFLLC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HONHDJJDKLH__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HONHDJJDKLH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HONHDJJDKLH_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::PKBECOHHAAI* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PKBECOHHAAI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HONHDJJDKLH_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HONHDJJDKLH_MJPNJNDNLIE_OFFSET))(this);
	}
};
