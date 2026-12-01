#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/IANJJFNJGBF.h"

class NEGNOBDMJNM;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CKMKNBHPHFI_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x207C0370)
#define CKMKNBHPHFI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x207C02A0)
#define CKMKNBHPHFI_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x207C07E0)
#define CKMKNBHPHFI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x207C0710)
#define CKMKNBHPHFI__CTOR_OFFSET UNITYSDK_OFFSET(0x207C02E0)

inline static constexpr unsigned int CKMKNBHPHFI_TypeDefinitionIndex = 98640;

class CKMKNBHPHFI : public ::FKCHAJMKCKO
{
public:
	::IANJJFNJGBF KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::NEGNOBDMJNM*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMKNBHPHFI__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMKNBHPHFI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKMKNBHPHFI_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::NEGNOBDMJNM* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NEGNOBDMJNM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CKMKNBHPHFI_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMKNBHPHFI_MJPNJNDNLIE_OFFSET))(this);
	}
};
