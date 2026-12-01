#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJJNNIPAJIA.h"
#include "unitysdk/FKCHAJMKCKO.h"

class PKGKMODLFEB;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CJFNADENNNA_EDOKKAJDJKB_OFFSET UNITYSDK_OFFSET(0x1FBF56E0)
#define CJFNADENNNA_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FBF52A0)
#define CJFNADENNNA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FBF51D0)
#define CJFNADENNNA_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FBF5630)
#define CJFNADENNNA__CTOR_OFFSET UNITYSDK_OFFSET(0x1FBF5210)

inline static constexpr unsigned int CJFNADENNNA_TypeDefinitionIndex = 98500;

class CJFNADENNNA : public ::FKCHAJMKCKO
{
public:
	::CJJNNIPAJIA KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::PKGKMODLFEB*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJFNADENNNA__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJFNADENNNA_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJFNADENNNA_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJFNADENNNA_MJPNJNDNLIE_OFFSET))(this);
	}

	::PKGKMODLFEB* EDOKKAJDJKB(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PKGKMODLFEB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CJFNADENNNA_EDOKKAJDJKB_OFFSET))(this, NPEBDKCKMOI);
	}
};
