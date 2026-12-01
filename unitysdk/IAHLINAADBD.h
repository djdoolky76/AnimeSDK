#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/HOPPLDACCAE.h"

class GAPLNOMNFAC;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IAHLINAADBD_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F4A7570)
#define IAHLINAADBD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F4A74A0)
#define IAHLINAADBD_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F4A7BD0)
#define IAHLINAADBD_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F4A79B0)
#define IAHLINAADBD_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F4A7900)
#define IAHLINAADBD__CTOR_OFFSET UNITYSDK_OFFSET(0x1F4A74E0)

inline static constexpr unsigned int IAHLINAADBD_TypeDefinitionIndex = 98181;

class IAHLINAADBD : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::GAPLNOMNFAC*>* DFDDPGJGCFF; // 0x18
	::HOPPLDACCAE KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHLINAADBD__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHLINAADBD_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IAHLINAADBD_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHLINAADBD_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHLINAADBD_LMAINHEKGPH_OFFSET))(this);
	}

	::GAPLNOMNFAC* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::GAPLNOMNFAC*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + IAHLINAADBD_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}
};
