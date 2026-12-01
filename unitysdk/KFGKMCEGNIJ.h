#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/OKMBNMEBJDH.h"

class HJFDAKFJNOO;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KFGKMCEGNIJ_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1E831AE0)
#define KFGKMCEGNIJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E831960)
#define KFGKMCEGNIJ_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1E832090)
#define KFGKMCEGNIJ_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1E831E70)
#define KFGKMCEGNIJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1E831A30)
#define KFGKMCEGNIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1E8319A0)

inline static constexpr unsigned int KFGKMCEGNIJ_TypeDefinitionIndex = 97540;

class KFGKMCEGNIJ : public ::FKCHAJMKCKO
{
public:
	::OKMBNMEBJDH KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::HJFDAKFJNOO*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGKMCEGNIJ__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGKMCEGNIJ_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGKMCEGNIJ_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFGKMCEGNIJ_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGKMCEGNIJ_LMAINHEKGPH_OFFSET))(this);
	}

	::HJFDAKFJNOO* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::HJFDAKFJNOO*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + KFGKMCEGNIJ_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}
};
