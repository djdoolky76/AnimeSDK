#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/KDGKEIDIOJO.h"

class GJBNLHDAGHN;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GDLIJJIKMNC_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F26B8F0)
#define GDLIJJIKMNC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F26B600)
#define GDLIJJIKMNC_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F26BD30)
#define GDLIJJIKMNC_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F26B6D0)
#define GDLIJJIKMNC_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F26BC80)
#define GDLIJJIKMNC__CTOR_OFFSET UNITYSDK_OFFSET(0x1F26B640)

inline static constexpr unsigned int GDLIJJIKMNC_TypeDefinitionIndex = 97675;

class GDLIJJIKMNC : public ::FKCHAJMKCKO
{
public:
	::KDGKEIDIOJO KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::GJBNLHDAGHN*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDLIJJIKMNC__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDLIJJIKMNC_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GDLIJJIKMNC_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDLIJJIKMNC_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::GJBNLHDAGHN* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::GJBNLHDAGHN*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + GDLIJJIKMNC_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDLIJJIKMNC_MJPNJNDNLIE_OFFSET))(this);
	}
};
