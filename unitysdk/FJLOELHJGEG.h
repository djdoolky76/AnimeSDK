#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/PGPFOOEOFMP.h"

class AJKFBFHHJEA;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FJLOELHJGEG_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F46DE80)
#define FJLOELHJGEG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F46DB30)
#define FJLOELHJGEG_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F46DC00)
#define FJLOELHJGEG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F46DDD0)
#define FJLOELHJGEG__CTOR_OFFSET UNITYSDK_OFFSET(0x1F46DB70)

inline static constexpr unsigned int FJLOELHJGEG_TypeDefinitionIndex = 97606;

class FJLOELHJGEG : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::AJKFBFHHJEA*>* DFDDPGJGCFF; // 0x18
	::PGPFOOEOFMP KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJLOELHJGEG__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJLOELHJGEG_HLAKNAIHFME_OFFSET))(this);
	}

	::AJKFBFHHJEA* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AJKFBFHHJEA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FJLOELHJGEG_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJLOELHJGEG_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FJLOELHJGEG_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
