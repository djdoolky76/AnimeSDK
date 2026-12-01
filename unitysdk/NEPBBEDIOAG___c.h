#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OPEEKMEGOCF;
namespace System { template <typename T> class Comparison_1; }

#define NEPBBEDIOAG___C_JNNGGANMONL_OFFSET UNITYSDK_OFFSET(0x137CBB60)
#define NEPBBEDIOAG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x137CBB10)
#define NEPBBEDIOAG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x137CBB50)

inline static constexpr unsigned int NEPBBEDIOAG___c_TypeDefinitionIndex = 81636;

class NEPBBEDIOAG___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::OPEEKMEGOCF*>** StaticGet___9__12_0()
	{
		return (::System::Comparison_1<::OPEEKMEGOCF*>**)Il2CppClass::FromTypeDefinitionIndex(NEPBBEDIOAG___c_TypeDefinitionIndex)->GetStaticField(0x52830);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NEPBBEDIOAG___c_TypeDefinitionIndex)->GetStaticField(0x52838);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEPBBEDIOAG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPBBEDIOAG___C__CTOR_OFFSET))(this);
	}

	::System::Int32 JNNGGANMONL(::OPEEKMEGOCF* PCFDCCAFEGO, ::OPEEKMEGOCF* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::OPEEKMEGOCF*, ::OPEEKMEGOCF*))((::PBYTE)hIl2Cpp + NEPBBEDIOAG___C_JNNGGANMONL_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
