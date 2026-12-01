#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEEKADKMILE.h"
#include "unitysdk/System/Object.h"

class LINLABBKLKA;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AGNNFICFOJM_EDOKKAJDJKB_OFFSET UNITYSDK_OFFSET(0x20EE0FF0)
#define AGNNFICFOJM_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x20EE10D0)
#define AGNNFICFOJM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x20EE0F20)
#define AGNNFICFOJM_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x20EE1460)
#define AGNNFICFOJM__CTOR_OFFSET UNITYSDK_OFFSET(0x20EE0F60)

inline static constexpr unsigned int AGNNFICFOJM_TypeDefinitionIndex = 99160;

class AGNNFICFOJM : public ::System::Object
{
public:
	::MEEKADKMILE KCEHKENCMFF; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::LINLABBKLKA*>* DFDDPGJGCFF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNNFICFOJM__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNNFICFOJM_HLAKNAIHFME_OFFSET))(this);
	}

	::LINLABBKLKA* EDOKKAJDJKB(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LINLABBKLKA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AGNNFICFOJM_EDOKKAJDJKB_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGNNFICFOJM_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNNFICFOJM_MJPNJNDNLIE_OFFSET))(this);
	}
};
