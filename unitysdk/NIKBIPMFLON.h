#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/IMFDEEGALKI.h"

class OHIGHLENABI;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NIKBIPMFLON_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F4905C0)
#define NIKBIPMFLON_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F4904F0)
#define NIKBIPMFLON_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F490A00)
#define NIKBIPMFLON_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F490BE0)
#define NIKBIPMFLON_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F490950)
#define NIKBIPMFLON__CTOR_OFFSET UNITYSDK_OFFSET(0x1F490530)

inline static constexpr unsigned int NIKBIPMFLON_TypeDefinitionIndex = 97496;

class NIKBIPMFLON : public ::FKCHAJMKCKO
{
public:
	::IMFDEEGALKI KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::OHIGHLENABI*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKBIPMFLON__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKBIPMFLON_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NIKBIPMFLON_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::OHIGHLENABI* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::OHIGHLENABI*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NIKBIPMFLON_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKBIPMFLON_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKBIPMFLON_MJPNJNDNLIE_OFFSET))(this);
	}
};
