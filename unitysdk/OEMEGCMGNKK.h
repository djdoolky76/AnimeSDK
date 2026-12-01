#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define OEMEGCMGNKK_ANPIOMLDFGB_OFFSET UNITYSDK_OFFSET(0x1292DE50)
#define OEMEGCMGNKK_EQUALS_OFFSET UNITYSDK_OFFSET(0x741040)
#define OEMEGCMGNKK_OLBMMIGFAFO_OFFSET UNITYSDK_OFFSET(0x7410E0)
#define OEMEGCMGNKK_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x741090)
#define OEMEGCMGNKK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1292DD80)
#define OEMEGCMGNKK__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int OEMEGCMGNKK_TypeDefinitionIndex = 51980;

struct alignas(4) OEMEGCMGNKK
{
	static ::System::UInt32* StaticGet_HCKCCPACOHD()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(OEMEGCMGNKK_TypeDefinitionIndex)->GetStaticField(0x11D60);
	}
	static ::OEMEGCMGNKK* StaticGet_PAJFIBDFCFJ()
	{
		return (::OEMEGCMGNKK*)Il2CppClass::FromTypeDefinitionIndex(OEMEGCMGNKK_TypeDefinitionIndex)->GetStaticField(0x11D64);
	}
	static ::OEMEGCMGNKK* StaticGet_PFBAAGEDFOO()
	{
		return (::OEMEGCMGNKK*)Il2CppClass::FromTypeDefinitionIndex(OEMEGCMGNKK_TypeDefinitionIndex)->GetStaticField(0x11D6C);
	}
	::System::UInt32 GLOKBHBFPLB; // 0x10
	::System::Int32 DICAEFHJCJB; // 0x14

	::System::Void _ctor(::System::UInt32 DLOAIJJECNP, ::System::Int32 FNGAGIPJNCD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + OEMEGCMGNKK__CTOR_OFFSET))(this, DLOAIJJECNP, FNGAGIPJNCD);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OEMEGCMGNKK__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::OEMEGCMGNKK AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::OEMEGCMGNKK))((::PBYTE)hIl2Cpp + OEMEGCMGNKK_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEMEGCMGNKK_PFNHGPFCJCD_OFFSET))(this);
	}

	::System::Boolean OLBMMIGFAFO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEMEGCMGNKK_OLBMMIGFAFO_OFFSET))(this);
	}

	/*
	static ::OEMEGCMGNKK ANPIOMLDFGB(::System::Int32 DICAEFHJCJB)
	{
		return ((::OEMEGCMGNKK(*)(::System::Int32))((::PBYTE)hIl2Cpp + OEMEGCMGNKK_ANPIOMLDFGB_OFFSET))(DICAEFHJCJB);
	}
	*/
};
