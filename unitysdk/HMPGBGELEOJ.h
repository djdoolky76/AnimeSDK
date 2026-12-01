#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/HMGFHMOJHBO.h"

class MIJKPFPDACL;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HMPGBGELEOJ_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FB7FAD0)
#define HMPGBGELEOJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FB7F550)
#define HMPGBGELEOJ_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1FB7F620)
#define HMPGBGELEOJ_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1FB7F8B0)
#define HMPGBGELEOJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FB7F800)
#define HMPGBGELEOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7F590)

inline static constexpr unsigned int HMPGBGELEOJ_TypeDefinitionIndex = 98047;

class HMPGBGELEOJ : public ::FKCHAJMKCKO
{
public:
	::HMGFHMOJHBO KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MIJKPFPDACL*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPGBGELEOJ__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPGBGELEOJ_HLAKNAIHFME_OFFSET))(this);
	}

	::MIJKPFPDACL* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::MIJKPFPDACL*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + HMPGBGELEOJ_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPGBGELEOJ_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPGBGELEOJ_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HMPGBGELEOJ_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
