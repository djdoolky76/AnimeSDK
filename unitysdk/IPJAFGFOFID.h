#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/LOMHKJDCDHN.h"

class BGEAPIJENON;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IPJAFGFOFID_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1ECC2390)
#define IPJAFGFOFID_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1ECC1EC0)
#define IPJAFGFOFID_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1ECC1F90)
#define IPJAFGFOFID_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1ECC2170)
#define IPJAFGFOFID_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1ECC2720)
#define IPJAFGFOFID__CTOR_OFFSET UNITYSDK_OFFSET(0x1ECC1F00)

inline static constexpr unsigned int IPJAFGFOFID_TypeDefinitionIndex = 97690;

class IPJAFGFOFID : public ::FKCHAJMKCKO
{
public:
	::LOMHKJDCDHN KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::BGEAPIJENON*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPJAFGFOFID__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPJAFGFOFID_HLAKNAIHFME_OFFSET))(this);
	}

	::BGEAPIJENON* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::BGEAPIJENON*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + IPJAFGFOFID_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPJAFGFOFID_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPJAFGFOFID_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPJAFGFOFID_MJPNJNDNLIE_OFFSET))(this);
	}
};
