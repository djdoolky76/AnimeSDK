#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHBCEEHEDIC.h"
#include "unitysdk/FKCHAJMKCKO.h"

class DLAKIGIPCNF;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ACIHDFNPODE_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x203195E0)
#define ACIHDFNPODE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x20319460)
#define ACIHDFNPODE_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x20319B90)
#define ACIHDFNPODE_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x20319970)
#define ACIHDFNPODE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x20319530)
#define ACIHDFNPODE__CTOR_OFFSET UNITYSDK_OFFSET(0x203194A0)

inline static constexpr unsigned int ACIHDFNPODE_TypeDefinitionIndex = 98591;

class ACIHDFNPODE : public ::FKCHAJMKCKO
{
public:
	::BHBCEEHEDIC KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::DLAKIGIPCNF*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACIHDFNPODE__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACIHDFNPODE_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACIHDFNPODE_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ACIHDFNPODE_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ACIHDFNPODE_LMAINHEKGPH_OFFSET))(this);
	}

	::DLAKIGIPCNF* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DLAKIGIPCNF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ACIHDFNPODE_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}
};
