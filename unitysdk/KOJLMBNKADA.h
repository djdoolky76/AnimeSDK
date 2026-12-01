#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/LGHOFGKFMKF.h"

class GFFBGECMLCE;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KOJLMBNKADA_EDOKKAJDJKB_OFFSET UNITYSDK_OFFSET(0x1F809B10)
#define KOJLMBNKADA_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F8096D0)
#define KOJLMBNKADA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F809600)
#define KOJLMBNKADA_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F809A60)
#define KOJLMBNKADA__CTOR_OFFSET UNITYSDK_OFFSET(0x1F809640)

inline static constexpr unsigned int KOJLMBNKADA_TypeDefinitionIndex = 98320;

class KOJLMBNKADA : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::GFFBGECMLCE*>* DFDDPGJGCFF; // 0x18
	::LGHOFGKFMKF KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOJLMBNKADA__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOJLMBNKADA_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KOJLMBNKADA_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOJLMBNKADA_MJPNJNDNLIE_OFFSET))(this);
	}

	::GFFBGECMLCE* EDOKKAJDJKB(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GFFBGECMLCE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KOJLMBNKADA_EDOKKAJDJKB_OFFSET))(this, NPEBDKCKMOI);
	}
};
