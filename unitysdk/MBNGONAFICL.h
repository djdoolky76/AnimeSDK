#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/JBELIFEHELD.h"

class FIKMPKHBCCO;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MBNGONAFICL_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F9E2200)
#define MBNGONAFICL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F9E1EB0)
#define MBNGONAFICL_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F9E1F80)
#define MBNGONAFICL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F9E2150)
#define MBNGONAFICL__CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E1EF0)

inline static constexpr unsigned int MBNGONAFICL_TypeDefinitionIndex = 97772;

class MBNGONAFICL : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::FIKMPKHBCCO*>* DFDDPGJGCFF; // 0x18
	::JBELIFEHELD KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBNGONAFICL__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBNGONAFICL_HLAKNAIHFME_OFFSET))(this);
	}

	::FIKMPKHBCCO* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FIKMPKHBCCO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MBNGONAFICL_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBNGONAFICL_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBNGONAFICL_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
