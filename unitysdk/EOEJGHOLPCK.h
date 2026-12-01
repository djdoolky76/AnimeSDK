#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFBALPHEFPJ.h"
#include "unitysdk/FKCHAJMKCKO.h"

class MECGEIEFBIO;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EOEJGHOLPCK_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F4415D0)
#define EOEJGHOLPCK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F441500)
#define EOEJGHOLPCK_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F441C30)
#define EOEJGHOLPCK_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F441A10)
#define EOEJGHOLPCK_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F441960)
#define EOEJGHOLPCK__CTOR_OFFSET UNITYSDK_OFFSET(0x1F441540)

inline static constexpr unsigned int EOEJGHOLPCK_TypeDefinitionIndex = 97581;

class EOEJGHOLPCK : public ::FKCHAJMKCKO
{
public:
	::AFBALPHEFPJ KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MECGEIEFBIO*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOEJGHOLPCK__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOEJGHOLPCK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EOEJGHOLPCK_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EOEJGHOLPCK_LMAINHEKGPH_OFFSET))(this);
	}

	::MECGEIEFBIO* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::MECGEIEFBIO*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + EOEJGHOLPCK_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOEJGHOLPCK_MJPNJNDNLIE_OFFSET))(this);
	}
};
