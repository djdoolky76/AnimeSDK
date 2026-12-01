#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPHDOJNFIBI.h"
#include "unitysdk/System/Object.h"

class LGOJPFCBDII;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FJAAMMDDGOD_EDOKKAJDJKB_OFFSET UNITYSDK_OFFSET(0x2083B270)
#define FJAAMMDDGOD_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x2083B400)
#define FJAAMMDDGOD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x2083B1A0)
#define FJAAMMDDGOD_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x2083B350)
#define FJAAMMDDGOD__CTOR_OFFSET UNITYSDK_OFFSET(0x2083B1E0)

inline static constexpr unsigned int FJAAMMDDGOD_TypeDefinitionIndex = 99245;

class FJAAMMDDGOD : public ::System::Object
{
public:
	::IPHDOJNFIBI KCEHKENCMFF; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::LGOJPFCBDII*>* DFDDPGJGCFF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJAAMMDDGOD__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJAAMMDDGOD_HLAKNAIHFME_OFFSET))(this);
	}

	::LGOJPFCBDII* EDOKKAJDJKB(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LGOJPFCBDII*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FJAAMMDDGOD_EDOKKAJDJKB_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJAAMMDDGOD_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FJAAMMDDGOD_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
