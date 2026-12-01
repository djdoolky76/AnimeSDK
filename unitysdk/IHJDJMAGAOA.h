#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/ICBFGHBABMG.h"

class CKAFDFANJFE;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IHJDJMAGAOA_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FA01F60)
#define IHJDJMAGAOA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FA01D70)
#define IHJDJMAGAOA_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1FA02420)
#define IHJDJMAGAOA_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1FA02600)
#define IHJDJMAGAOA_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FA01EB0)
#define IHJDJMAGAOA__CTOR_OFFSET UNITYSDK_OFFSET(0x1FA01DB0)

inline static constexpr unsigned int IHJDJMAGAOA_TypeDefinitionIndex = 97277;

class IHJDJMAGAOA : public ::FKCHAJMKCKO
{
public:
	::ICBFGHBABMG KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::CKAFDFANJFE*>*>* JIGGOMLKEDB; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::CKAFDFANJFE*>* DFDDPGJGCFF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHJDJMAGAOA__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHJDJMAGAOA_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHJDJMAGAOA_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHJDJMAGAOA_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::CKAFDFANJFE* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::CKAFDFANJFE*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + IHJDJMAGAOA_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHJDJMAGAOA_LMAINHEKGPH_OFFSET))(this);
	}
};
