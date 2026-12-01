#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/GFIIBNLMJML.h"

class MJEBIHGOAFO;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MNIMMMBJLPG_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FD50F40)
#define MNIMMMBJLPG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FD50E70)
#define MNIMMMBJLPG_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1FD51380)
#define MNIMMMBJLPG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FD512D0)
#define MNIMMMBJLPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1FD50EB0)

inline static constexpr unsigned int MNIMMMBJLPG_TypeDefinitionIndex = 98435;

class MNIMMMBJLPG : public ::FKCHAJMKCKO
{
public:
	::GFIIBNLMJML KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MJEBIHGOAFO*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNIMMMBJLPG__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNIMMMBJLPG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNIMMMBJLPG_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNIMMMBJLPG_MJPNJNDNLIE_OFFSET))(this);
	}

	::MJEBIHGOAFO* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MJEBIHGOAFO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MNIMMMBJLPG_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}
};
