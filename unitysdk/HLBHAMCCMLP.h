#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKIDFMIHGAD.h"
#include "unitysdk/FKCHAJMKCKO.h"

class HIHKBCGPPEO;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HLBHAMCCMLP_EDOKKAJDJKB_OFFSET UNITYSDK_OFFSET(0x1FC0E5C0)
#define HLBHAMCCMLP_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FC0E180)
#define HLBHAMCCMLP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FC0E0B0)
#define HLBHAMCCMLP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FC0E510)
#define HLBHAMCCMLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC0E0F0)

inline static constexpr unsigned int HLBHAMCCMLP_TypeDefinitionIndex = 98743;

class HLBHAMCCMLP : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::HIHKBCGPPEO*>* DFDDPGJGCFF; // 0x18
	::AKIDFMIHGAD KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLBHAMCCMLP__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLBHAMCCMLP_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLBHAMCCMLP_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::HIHKBCGPPEO* EDOKKAJDJKB(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HIHKBCGPPEO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLBHAMCCMLP_EDOKKAJDJKB_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLBHAMCCMLP_MJPNJNDNLIE_OFFSET))(this);
	}
};
