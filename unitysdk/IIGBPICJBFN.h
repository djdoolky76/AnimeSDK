#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFDKFAJCBFK.h"
#include "unitysdk/FKCHAJMKCKO.h"

class EHLBPDILACG;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IIGBPICJBFN_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FCA1650)
#define IIGBPICJBFN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FCA1380)
#define IIGBPICJBFN_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1FCA13C0)
#define IIGBPICJBFN_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1FCA02B0)
#define IIGBPICJBFN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FCA15A0)
#define IIGBPICJBFN__CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA1260)

inline static constexpr unsigned int IIGBPICJBFN_TypeDefinitionIndex = 97789;

class IIGBPICJBFN : public ::FKCHAJMKCKO
{
public:
	::BFDKFAJCBFK KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::EHLBPDILACG*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIGBPICJBFN__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIGBPICJBFN_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IIGBPICJBFN_LMAINHEKGPH_OFFSET))(this);
	}

	::EHLBPDILACG* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::EHLBPDILACG*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + IIGBPICJBFN_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIGBPICJBFN_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IIGBPICJBFN_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
