#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFPLLHHDENL.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define LCGNKIEAGNL_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x98DBE0)
#define LCGNKIEAGNL_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x98DAB0)
#define LCGNKIEAGNL_EQUALS_OFFSET UNITYSDK_OFFSET(0x98D9E0)
#define LCGNKIEAGNL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x98DAC0)
#define LCGNKIEAGNL_IDCLBABGNIK_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LCGNKIEAGNL_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x98DC60)
#define LCGNKIEAGNL_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x98DCD0)
#define LCGNKIEAGNL_LGFFFFMLKOP_OFFSET UNITYSDK_OFFSET(0x1FC87AC0)
#define LCGNKIEAGNL_NIJNKOECJKL_OFFSET UNITYSDK_OFFSET(0x5CA2F0)
#define LCGNKIEAGNL_PONEHPAAFNF_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define LCGNKIEAGNL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x98D9D0)
#define LCGNKIEAGNL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FC87E40)
#define LCGNKIEAGNL__CTOR_OFFSET UNITYSDK_OFFSET(0x98D9C0)

inline static constexpr unsigned int LCGNKIEAGNL_TypeDefinitionIndex = 34997;

struct alignas(8) LCGNKIEAGNL
{
	static ::LCGNKIEAGNL* StaticGet_KIIEOAKKPIH()
	{
		return (::LCGNKIEAGNL*)Il2CppClass::FromTypeDefinitionIndex(LCGNKIEAGNL_TypeDefinitionIndex)->GetStaticField(0x2B430);
	}
	static ::LCGNKIEAGNL* StaticGet_FIMPKDEOMCM()
	{
		return (::LCGNKIEAGNL*)Il2CppClass::FromTypeDefinitionIndex(LCGNKIEAGNL_TypeDefinitionIndex)->GetStaticField(0x2B440);
	}
	::FFPLLHHDENL _IHBKNHGOCLM_k__BackingField; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* _KIIJGLNEBJP_k__BackingField; // 0x18

	::System::Void _ctor(::FFPLLHHDENL DMILCOEDKMK, ::System::String* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::FFPLLHHDENL, ::System::String*))((::PBYTE)hIl2Cpp + LCGNKIEAGNL__CTOR_OFFSET))(this, DMILCOEDKMK, BCEPDKEODDN);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LCGNKIEAGNL__CCTOR_OFFSET))();
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCGNKIEAGNL_TOSTRING_OFFSET))(this);
	}

	/*
	::System::Boolean Equals(::LCGNKIEAGNL AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::LCGNKIEAGNL))((::PBYTE)hIl2Cpp + LCGNKIEAGNL_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LCGNKIEAGNL_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCGNKIEAGNL_GETHASHCODE_OFFSET))(this);
	}

	::System::String* IDCLBABGNIK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCGNKIEAGNL_IDCLBABGNIK_OFFSET))(this);
	}

	::FFPLLHHDENL PONEHPAAFNF()
	{
		return ((::FFPLLHHDENL(*)(::PVOID))((::PBYTE)hIl2Cpp + LCGNKIEAGNL_PONEHPAAFNF_OFFSET))(this);
	}

	static ::System::String* LGFFFFMLKOP(::System::String* AONNLBOJDED, ::System::Int32 NNOHHBJEBKK)
	{
		return ((::System::String*(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + LCGNKIEAGNL_LGFFFFMLKOP_OFFSET))(AONNLBOJDED, NNOHHBJEBKK);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCGNKIEAGNL_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LCGNKIEAGNL_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean NIJNKOECJKL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LCGNKIEAGNL_NIJNKOECJKL_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCGNKIEAGNL_KFOEDOONLKE_OFFSET))(this);
	}
};
