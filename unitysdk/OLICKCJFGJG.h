#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/ODEPPCAFBPG.h"

class LIMACGECADI;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OLICKCJFGJG_DJFNJPDCAFM_OFFSET UNITYSDK_OFFSET(0x1E5F69D0)
#define OLICKCJFGJG_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1E5F6EF0)
#define OLICKCJFGJG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E5F6890)
#define OLICKCJFGJG_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1E5F7270)
#define OLICKCJFGJG_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1E5F6BB0)
#define OLICKCJFGJG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1E5F6DD0)
#define OLICKCJFGJG__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5F68D0)

inline static constexpr unsigned int OLICKCJFGJG_TypeDefinitionIndex = 98034;

class OLICKCJFGJG : public ::FKCHAJMKCKO
{
public:
	::ODEPPCAFBPG KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::LIMACGECADI*>* LKCODEIGDCM; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::LIMACGECADI*>* DFDDPGJGCFF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLICKCJFGJG__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLICKCJFGJG_HLAKNAIHFME_OFFSET))(this);
	}

	::LIMACGECADI* DJFNJPDCAFM(::System::Int32 AFIGEKDGGDN, ::System::Boolean KNPECPEENIP)
	{
		return ((::LIMACGECADI*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + OLICKCJFGJG_DJFNJPDCAFM_OFFSET))(this, AFIGEKDGGDN, KNPECPEENIP);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLICKCJFGJG_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLICKCJFGJG_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLICKCJFGJG_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::LIMACGECADI* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::LIMACGECADI*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + OLICKCJFGJG_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}
};
