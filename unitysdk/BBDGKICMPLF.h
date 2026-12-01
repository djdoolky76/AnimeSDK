#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/NGEFCEIGMJA.h"

class BELEKHDFEAO;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BBDGKICMPLF_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F9C8010)
#define BBDGKICMPLF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F9C7A90)
#define BBDGKICMPLF_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F9C7B60)
#define BBDGKICMPLF_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F9C7D40)
#define BBDGKICMPLF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F9C7F60)
#define BBDGKICMPLF__CTOR_OFFSET UNITYSDK_OFFSET(0x1F9C7AD0)

inline static constexpr unsigned int BBDGKICMPLF_TypeDefinitionIndex = 97261;

class BBDGKICMPLF : public ::FKCHAJMKCKO
{
public:
	::NGEFCEIGMJA KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::BELEKHDFEAO*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDGKICMPLF__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDGKICMPLF_HLAKNAIHFME_OFFSET))(this);
	}

	::BELEKHDFEAO* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::BELEKHDFEAO*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + BBDGKICMPLF_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDGKICMPLF_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDGKICMPLF_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBDGKICMPLF_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
