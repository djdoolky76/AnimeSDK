#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEBPPHABJHF.h"
#include "unitysdk/FKCHAJMKCKO.h"

class LBMLFLKCGPO;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CIOEFOIPCFD_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F7EF830)
#define CIOEFOIPCFD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F7EF6B0)
#define CIOEFOIPCFD_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F7EFBC0)
#define CIOEFOIPCFD_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F7EF780)
#define CIOEFOIPCFD__CTOR_OFFSET UNITYSDK_OFFSET(0x1F7EF6F0)

inline static constexpr unsigned int CIOEFOIPCFD_TypeDefinitionIndex = 98431;

class CIOEFOIPCFD : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::LBMLFLKCGPO*>* DFDDPGJGCFF; // 0x18
	::CEBPPHABJHF KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIOEFOIPCFD__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIOEFOIPCFD_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIOEFOIPCFD_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIOEFOIPCFD_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::LBMLFLKCGPO* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LBMLFLKCGPO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CIOEFOIPCFD_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}
};
