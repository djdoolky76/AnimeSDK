#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/JBGMAJIHEHI.h"

class EIFIAOCIBEK;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FBJIMMIDGKJ_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1ECB2180)
#define FBJIMMIDGKJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1ECB1E20)
#define FBJIMMIDGKJ_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1ECB1FA0)
#define FBJIMMIDGKJ_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1ECB2510)
#define FBJIMMIDGKJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1ECB1EF0)
#define FBJIMMIDGKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1ECB1E60)

inline static constexpr unsigned int FBJIMMIDGKJ_TypeDefinitionIndex = 97817;

class FBJIMMIDGKJ : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::EIFIAOCIBEK*>* DFDDPGJGCFF; // 0x18
	::JBGMAJIHEHI KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJIMMIDGKJ__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJIMMIDGKJ_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJIMMIDGKJ_MJPNJNDNLIE_OFFSET))(this);
	}

	::EIFIAOCIBEK* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::EIFIAOCIBEK*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + FBJIMMIDGKJ_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBJIMMIDGKJ_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJIMMIDGKJ_LMAINHEKGPH_OFFSET))(this);
	}
};
