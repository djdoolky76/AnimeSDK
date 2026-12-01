#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/IMACCOOKGEE.h"

class LNJJIIDFMDG;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PNHPECNBKPI_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F4BD8E0)
#define PNHPECNBKPI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F4BD760)
#define PNHPECNBKPI_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F4BDE90)
#define PNHPECNBKPI_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F4BDC70)
#define PNHPECNBKPI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F4BD830)
#define PNHPECNBKPI__CTOR_OFFSET UNITYSDK_OFFSET(0x1F4BD7A0)

inline static constexpr unsigned int PNHPECNBKPI_TypeDefinitionIndex = 97264;

class PNHPECNBKPI : public ::FKCHAJMKCKO
{
public:
	::IMACCOOKGEE KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::LNJJIIDFMDG*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNHPECNBKPI__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNHPECNBKPI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNHPECNBKPI_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PNHPECNBKPI_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PNHPECNBKPI_LMAINHEKGPH_OFFSET))(this);
	}

	::LNJJIIDFMDG* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::LNJJIIDFMDG*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PNHPECNBKPI_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}
};
