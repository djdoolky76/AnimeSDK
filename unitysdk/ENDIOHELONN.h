#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/MMHIGKCEBHD.h"

class FIFLICALMIA;
class NENBNHLHEMP;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ENDIOHELONN_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F5F2DD0)
#define ENDIOHELONN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F5F27C0)
#define ENDIOHELONN_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F5F2B00)
#define ENDIOHELONN_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F5F28E0)
#define ENDIOHELONN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F5F2CE0)
#define ENDIOHELONN__CTOR_OFFSET UNITYSDK_OFFSET(0x1F5F2800)

inline static constexpr unsigned int ENDIOHELONN_TypeDefinitionIndex = 97575;

class ENDIOHELONN : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::FIFLICALMIA*>* DFDDPGJGCFF; // 0x18
	::MMHIGKCEBHD KCEHKENCMFF; // 0x20
	::System::Collections::Generic::List_1<::NENBNHLHEMP*>* DHCFOGIDDAP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDIOHELONN__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDIOHELONN_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDIOHELONN_LMAINHEKGPH_OFFSET))(this);
	}

	::FIFLICALMIA* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::FIFLICALMIA*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + ENDIOHELONN_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDIOHELONN_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENDIOHELONN_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
