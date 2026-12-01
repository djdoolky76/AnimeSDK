#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMILJIELMNK.h"
#include "unitysdk/FKCHAJMKCKO.h"

class AOBGGHENCKJ;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BODDFAAFIAI_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F49A1F0)
#define BODDFAAFIAI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F49A070)
#define BODDFAAFIAI_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F49A580)
#define BODDFAAFIAI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F49A140)
#define BODDFAAFIAI__CTOR_OFFSET UNITYSDK_OFFSET(0x1F49A0B0)

inline static constexpr unsigned int BODDFAAFIAI_TypeDefinitionIndex = 97306;

class BODDFAAFIAI : public ::FKCHAJMKCKO
{
public:
	::BMILJIELMNK KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::AOBGGHENCKJ*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODDFAAFIAI__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODDFAAFIAI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODDFAAFIAI_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BODDFAAFIAI_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::AOBGGHENCKJ* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AOBGGHENCKJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BODDFAAFIAI_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}
};
