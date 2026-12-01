#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBBMFMPELOM.h"
#include "unitysdk/FKCHAJMKCKO.h"

class HAGDIAFBJLN;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GGKKDKEGHBM_FHAEJHNFLPH_OFFSET UNITYSDK_OFFSET(0x1F26C030)
#define GGKKDKEGHBM_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F26C170)
#define GGKKDKEGHBM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F26BF60)
#define GGKKDKEGHBM_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F26C510)
#define GGKKDKEGHBM_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F26C0C0)
#define GGKKDKEGHBM__CTOR_OFFSET UNITYSDK_OFFSET(0x1F26BFA0)

inline static constexpr unsigned int GGKKDKEGHBM_TypeDefinitionIndex = 97643;

class GGKKDKEGHBM : public ::FKCHAJMKCKO
{
public:
	::CBBMFMPELOM KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::HAGDIAFBJLN*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGKKDKEGHBM__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGKKDKEGHBM_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::HAGDIAFBJLN*>* FHAEJHNFLPH()
	{
		return ((::System::Collections::Generic::List_1<::HAGDIAFBJLN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGKKDKEGHBM_FHAEJHNFLPH_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGKKDKEGHBM_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGKKDKEGHBM_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::HAGDIAFBJLN* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HAGDIAFBJLN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GGKKDKEGHBM_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}
};
