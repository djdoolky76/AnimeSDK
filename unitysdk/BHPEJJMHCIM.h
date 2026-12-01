#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/LLPLONEBLNE.h"

class KNDBKKMDKHC;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BHPEJJMHCIM_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x2013E390)
#define BHPEJJMHCIM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x2013E2C0)
#define BHPEJJMHCIM_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x2013E7C0)
#define BHPEJJMHCIM_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x2013E710)
#define BHPEJJMHCIM__CTOR_OFFSET UNITYSDK_OFFSET(0x2013E300)

inline static constexpr unsigned int BHPEJJMHCIM_TypeDefinitionIndex = 98498;

class BHPEJJMHCIM : public ::FKCHAJMKCKO
{
public:
	::LLPLONEBLNE KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::KNDBKKMDKHC*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPEJJMHCIM__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPEJJMHCIM_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BHPEJJMHCIM_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPEJJMHCIM_MJPNJNDNLIE_OFFSET))(this);
	}

	::KNDBKKMDKHC* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KNDBKKMDKHC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BHPEJJMHCIM_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}
};
