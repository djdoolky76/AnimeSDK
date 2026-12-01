#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/NFOEONLKPPC.h"

class JBOOEKCMKOG;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KGFODDPHMDA_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F4AD360)
#define KGFODDPHMDA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F4AD290)
#define KGFODDPHMDA_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F4AD7A0)
#define KGFODDPHMDA_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F4AD6F0)
#define KGFODDPHMDA__CTOR_OFFSET UNITYSDK_OFFSET(0x1F4AD2D0)

inline static constexpr unsigned int KGFODDPHMDA_TypeDefinitionIndex = 97394;

class KGFODDPHMDA : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::JBOOEKCMKOG*>* DFDDPGJGCFF; // 0x18
	::NFOEONLKPPC KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGFODDPHMDA__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGFODDPHMDA_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGFODDPHMDA_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGFODDPHMDA_MJPNJNDNLIE_OFFSET))(this);
	}

	::JBOOEKCMKOG* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JBOOEKCMKOG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KGFODDPHMDA_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}
};
