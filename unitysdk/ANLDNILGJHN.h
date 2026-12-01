#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JFBNECOOAFG.h"
#include "unitysdk/MHEBCFMECKF.h"
#include "unitysdk/OMMEJEBCMNI.h"
#include "unitysdk/System/ValueType.h"

#define ANLDNILGJHN__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B1BD80)
#define ANLDNILGJHN__CTOR_OFFSET UNITYSDK_OFFSET(0x7E7B60)

inline static constexpr unsigned int ANLDNILGJHN_TypeDefinitionIndex = 66856;

struct alignas(4) ANLDNILGJHN
{
	static ::ANLDNILGJHN* StaticGet_PKHLDEIKKNH()
	{
		return (::ANLDNILGJHN*)Il2CppClass::FromTypeDefinitionIndex(ANLDNILGJHN_TypeDefinitionIndex)->GetStaticField(0x33A80);
	}
	::System::Boolean PFOFGMLJHFP; // 0x10
	::System::Byte _padding0[0x3];
	::System::Single IHAACAGPFPB; // 0x14
	::JFBNECOOAFG AGFOIPONPCM; // 0x18
	::MHEBCFMECKF FNLFJIEFHCM; // 0xB8
	::OMMEJEBCMNI DAPGIPJABAB; // 0x100
	::System::Boolean MCGKJDJGFFB; // 0x108

	::System::Void _ctor(::System::Single JIFKLPMPILA, ::JFBNECOOAFG& KBOLAOHHOPB, ::MHEBCFMECKF& FILNIFOMHFL, ::OMMEJEBCMNI& NCHGFJPDMJJ, ::System::Boolean KHIONBHEBFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::JFBNECOOAFG&, ::MHEBCFMECKF&, ::OMMEJEBCMNI&, ::System::Boolean))((::PBYTE)hIl2Cpp + ANLDNILGJHN__CTOR_OFFSET))(this, JIFKLPMPILA, KBOLAOHHOPB, FILNIFOMHFL, NCHGFJPDMJJ, KHIONBHEBFK);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ANLDNILGJHN__CCTOR_OFFSET))();
	}
};
