#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFBNKKFGNCL.h"
#include "unitysdk/FKCHAJMKCKO.h"

class MNDFCGFPFJL;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ELGJEHHODFE_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FB7AB60)
#define ELGJEHHODFE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FB7A5A0)
#define ELGJEHHODFE_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1FB7A670)
#define ELGJEHHODFE_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1FB7A850)
#define ELGJEHHODFE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FB7AEF0)
#define ELGJEHHODFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7A5E0)

inline static constexpr unsigned int ELGJEHHODFE_TypeDefinitionIndex = 97979;

class ELGJEHHODFE : public ::FKCHAJMKCKO
{
public:
	::AFBNKKFGNCL KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MNDFCGFPFJL*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELGJEHHODFE__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELGJEHHODFE_HLAKNAIHFME_OFFSET))(this);
	}

	::MNDFCGFPFJL* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::MNDFCGFPFJL*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + ELGJEHHODFE_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ELGJEHHODFE_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELGJEHHODFE_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELGJEHHODFE_MJPNJNDNLIE_OFFSET))(this);
	}
};
