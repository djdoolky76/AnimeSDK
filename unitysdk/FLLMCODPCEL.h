#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/GAFGDMGKKCB.h"

class CHADGBCOPLN;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FLLMCODPCEL_EDOKKAJDJKB_OFFSET UNITYSDK_OFFSET(0x1FBF8FB0)
#define FLLMCODPCEL_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FBF93A0)
#define FLLMCODPCEL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FBF8EE0)
#define FLLMCODPCEL_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1FBF9180)
#define FLLMCODPCEL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FBF9730)
#define FLLMCODPCEL__CTOR_OFFSET UNITYSDK_OFFSET(0x1FBF8F20)

inline static constexpr unsigned int FLLMCODPCEL_TypeDefinitionIndex = 98700;

class FLLMCODPCEL : public ::FKCHAJMKCKO
{
public:
	::GAFGDMGKKCB KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::CHADGBCOPLN*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLLMCODPCEL__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLLMCODPCEL_HLAKNAIHFME_OFFSET))(this);
	}

	::CHADGBCOPLN* EDOKKAJDJKB(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CHADGBCOPLN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLLMCODPCEL_EDOKKAJDJKB_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLLMCODPCEL_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLLMCODPCEL_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLLMCODPCEL_MJPNJNDNLIE_OFFSET))(this);
	}
};
