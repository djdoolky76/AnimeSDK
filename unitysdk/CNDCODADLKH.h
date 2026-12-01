#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define CNDCODADLKH_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x84BEC0)
#define CNDCODADLKH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x84BE40)
#define CNDCODADLKH__CCTOR_OFFSET UNITYSDK_OFFSET(0x18393C30)
#define CNDCODADLKH__CTOR_1_OFFSET UNITYSDK_OFFSET(0x84BDE0)
#define CNDCODADLKH__CTOR_2_OFFSET UNITYSDK_OFFSET(0x84BE00)
#define CNDCODADLKH__CTOR_OFFSET UNITYSDK_OFFSET(0x84BDC0)

inline static constexpr unsigned int CNDCODADLKH_TypeDefinitionIndex = 92238;

struct alignas(8) CNDCODADLKH
{
	static ::CNDCODADLKH* StaticGet_HCEHGMLFIBD()
	{
		return (::CNDCODADLKH*)Il2CppClass::FromTypeDefinitionIndex(CNDCODADLKH_TypeDefinitionIndex)->GetStaticField(0x3A9D0);
	}
	static ::CNDCODADLKH* StaticGet_FIFNALGCBOK()
	{
		return (::CNDCODADLKH*)Il2CppClass::FromTypeDefinitionIndex(CNDCODADLKH_TypeDefinitionIndex)->GetStaticField(0x3A9E8);
	}
	::System::Double DAJGKGCBHHP; // 0x10
	::System::String* JNNAODMBNPO; // 0x18
	::System::Boolean BIOIBPOGMLE; // 0x20

	::System::Void _ctor(::System::Double OBJKBCHDNNO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + CNDCODADLKH__CTOR_OFFSET))(this, OBJKBCHDNNO);
	}

	::System::Void _ctor_1(::System::String* HELNPEIGCPP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CNDCODADLKH__CTOR_1_OFFSET))(this, HELNPEIGCPP);
	}

	::System::Void _ctor_2(::System::Boolean GCCAJHJKKJI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CNDCODADLKH__CTOR_2_OFFSET))(this, GCCAJHJKKJI);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CNDCODADLKH__CCTOR_OFFSET))();
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNDCODADLKH_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNDCODADLKH_BAFJFFOCDAC_OFFSET))(this);
	}
};
