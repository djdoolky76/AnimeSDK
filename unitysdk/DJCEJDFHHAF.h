#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DKNCPNDIANM.h"
#include "unitysdk/FKCHAJMKCKO.h"

class EAJCEPAKKFL;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DJCEJDFHHAF_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F8C66F0)
#define DJCEJDFHHAF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F8C65B0)
#define DJCEJDFHHAF_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F8C6E00)
#define DJCEJDFHHAF_ILPDAGIFMOE_OFFSET UNITYSDK_OFFSET(0x1F8C6FE0)
#define DJCEJDFHHAF_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F8C6BE0)
#define DJCEJDFHHAF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F8C6B30)
#define DJCEJDFHHAF__CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C65F0)

inline static constexpr unsigned int DJCEJDFHHAF_TypeDefinitionIndex = 97894;

class DJCEJDFHHAF : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::EAJCEPAKKFL*>* DNFEAJFGNDL; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::EAJCEPAKKFL*>* DFDDPGJGCFF; // 0x20
	::DKNCPNDIANM KCEHKENCMFF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJCEJDFHHAF__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJCEJDFHHAF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJCEJDFHHAF_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJCEJDFHHAF_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DJCEJDFHHAF_LMAINHEKGPH_OFFSET))(this);
	}

	::EAJCEPAKKFL* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::EAJCEPAKKFL*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + DJCEJDFHHAF_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::EAJCEPAKKFL* ILPDAGIFMOE(::System::Int32 ELOALDMDPBH, ::System::Boolean KNPECPEENIP)
	{
		return ((::EAJCEPAKKFL*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + DJCEJDFHHAF_ILPDAGIFMOE_OFFSET))(this, ELOALDMDPBH, KNPECPEENIP);
	}
};
