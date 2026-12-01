#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/INIHOPMEMCD.h"

class LJDIINHILLF;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FFGGHEHGEJH_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FBF8980)
#define FFGGHEHGEJH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FBF8800)
#define FFGGHEHGEJH_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1FBF8D10)
#define FFGGHEHGEJH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FBF88D0)
#define FFGGHEHGEJH__CTOR_OFFSET UNITYSDK_OFFSET(0x1FBF8840)

inline static constexpr unsigned int FFGGHEHGEJH_TypeDefinitionIndex = 98580;

class FFGGHEHGEJH : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::LJDIINHILLF*>* DFDDPGJGCFF; // 0x18
	::INIHOPMEMCD KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFGGHEHGEJH__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFGGHEHGEJH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFGGHEHGEJH_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFGGHEHGEJH_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::LJDIINHILLF* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LJDIINHILLF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFGGHEHGEJH_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}
};
