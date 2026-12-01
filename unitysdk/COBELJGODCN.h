#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/KKFABDBNEND.h"

class ICPKFAAICBH;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define COBELJGODCN_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x201C8D50)
#define COBELJGODCN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x201C8A00)
#define COBELJGODCN_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x201C8B80)
#define COBELJGODCN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x201C8AD0)
#define COBELJGODCN__CTOR_OFFSET UNITYSDK_OFFSET(0x201C8A40)

inline static constexpr unsigned int COBELJGODCN_TypeDefinitionIndex = 98707;

class COBELJGODCN : public ::FKCHAJMKCKO
{
public:
	::KKFABDBNEND KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::ICPKFAAICBH*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COBELJGODCN__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COBELJGODCN_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COBELJGODCN_MJPNJNDNLIE_OFFSET))(this);
	}

	::ICPKFAAICBH* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ICPKFAAICBH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + COBELJGODCN_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COBELJGODCN_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
