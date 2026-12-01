#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/PPBBEGDJEMC.h"

class OKLBAHOGBEI;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FGGLKAFPHJB_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F5F36C0)
#define FGGLKAFPHJB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F5F3410)
#define FGGLKAFPHJB_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F5F34E0)
#define FGGLKAFPHJB_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F5F3B00)
#define FGGLKAFPHJB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F5F3A50)
#define FGGLKAFPHJB__CTOR_OFFSET UNITYSDK_OFFSET(0x1F5F3450)

inline static constexpr unsigned int FGGLKAFPHJB_TypeDefinitionIndex = 98196;

class FGGLKAFPHJB : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::OKLBAHOGBEI*>* DFDDPGJGCFF; // 0x18
	::PPBBEGDJEMC KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGGLKAFPHJB__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGGLKAFPHJB_HLAKNAIHFME_OFFSET))(this);
	}

	::OKLBAHOGBEI* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::OKLBAHOGBEI*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + FGGLKAFPHJB_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FGGLKAFPHJB_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGGLKAFPHJB_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FGGLKAFPHJB_LMAINHEKGPH_OFFSET))(this);
	}
};
