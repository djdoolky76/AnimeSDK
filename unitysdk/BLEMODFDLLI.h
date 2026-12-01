#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/JMDMEIKIGJL.h"

class JBHJNEBIGHO;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BLEMODFDLLI_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F45F650)
#define BLEMODFDLLI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F45F510)
#define BLEMODFDLLI_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F45FBC0)
#define BLEMODFDLLI_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F45FDA0)
#define BLEMODFDLLI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F45FB10)
#define BLEMODFDLLI__CTOR_OFFSET UNITYSDK_OFFSET(0x1F45F550)

inline static constexpr unsigned int BLEMODFDLLI_TypeDefinitionIndex = 97518;

class BLEMODFDLLI : public ::FKCHAJMKCKO
{
public:
	::JMDMEIKIGJL KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::JBHJNEBIGHO*>*>* JIGGOMLKEDB; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::JBHJNEBIGHO*>* DFDDPGJGCFF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEMODFDLLI__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEMODFDLLI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BLEMODFDLLI_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::JBHJNEBIGHO* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::JBHJNEBIGHO*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + BLEMODFDLLI_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEMODFDLLI_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEMODFDLLI_MJPNJNDNLIE_OFFSET))(this);
	}
};
