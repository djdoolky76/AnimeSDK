#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/MOMEPBLAKOI.h"
#include "unitysdk/System/ValueTuple_2.h"

class CPOOIHOBEOD;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ALPDCJBAPFB_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x11C8E600)
#define ALPDCJBAPFB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x11C8DCC0)
#define ALPDCJBAPFB_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x11C8DE80)
#define ALPDCJBAPFB_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x11C8E290)
#define ALPDCJBAPFB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x11C8EA80)
#define ALPDCJBAPFB__CTOR_OFFSET UNITYSDK_OFFSET(0x11C8DD00)

inline static constexpr unsigned int ALPDCJBAPFB_TypeDefinitionIndex = 98124;

class ALPDCJBAPFB : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::CPOOIHOBEOD*>* NFEAHPPBHPC; // 0x18
	::MOMEPBLAKOI KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::CPOOIHOBEOD*>* NHNGJKOLKAM; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::CPOOIHOBEOD*>* DFDDPGJGCFF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALPDCJBAPFB__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALPDCJBAPFB_HLAKNAIHFME_OFFSET))(this);
	}

	::CPOOIHOBEOD* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::CPOOIHOBEOD*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + ALPDCJBAPFB_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ALPDCJBAPFB_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALPDCJBAPFB_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALPDCJBAPFB_MJPNJNDNLIE_OFFSET))(this);
	}
};
