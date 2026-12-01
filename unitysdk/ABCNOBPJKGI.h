#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/GGLLODOMDJE.h"

class FJPGDCNCNNF;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ABCNOBPJKGI_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FCCF700)
#define ABCNOBPJKGI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FCCF3B0)
#define ABCNOBPJKGI_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1FCCF530)
#define ABCNOBPJKGI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FCCF480)
#define ABCNOBPJKGI__CTOR_OFFSET UNITYSDK_OFFSET(0x1FCCF3F0)

inline static constexpr unsigned int ABCNOBPJKGI_TypeDefinitionIndex = 98560;

class ABCNOBPJKGI : public ::FKCHAJMKCKO
{
public:
	::GGLLODOMDJE KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::FJPGDCNCNNF*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCNOBPJKGI__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCNOBPJKGI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCNOBPJKGI_MJPNJNDNLIE_OFFSET))(this);
	}

	::FJPGDCNCNNF* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FJPGDCNCNNF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ABCNOBPJKGI_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABCNOBPJKGI_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
