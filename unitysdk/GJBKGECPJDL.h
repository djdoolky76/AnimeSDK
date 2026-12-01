#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/HHGBOKACAPC.h"

class BLJMEBGLOEH;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GJBKGECPJDL_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F472A90)
#define GJBKGECPJDL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F472730)
#define GJBKGECPJDL_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F472800)
#define GJBKGECPJDL_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F472E20)
#define GJBKGECPJDL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F4729E0)
#define GJBKGECPJDL__CTOR_OFFSET UNITYSDK_OFFSET(0x1F472770)

inline static constexpr unsigned int GJBKGECPJDL_TypeDefinitionIndex = 97462;

class GJBKGECPJDL : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::BLJMEBGLOEH*>* DFDDPGJGCFF; // 0x18
	::HHGBOKACAPC KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJBKGECPJDL__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJBKGECPJDL_HLAKNAIHFME_OFFSET))(this);
	}

	::BLJMEBGLOEH* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::BLJMEBGLOEH*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + GJBKGECPJDL_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJBKGECPJDL_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GJBKGECPJDL_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GJBKGECPJDL_LMAINHEKGPH_OFFSET))(this);
	}
};
