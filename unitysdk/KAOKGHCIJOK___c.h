#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KAOKGHCIJOK_EJBLKKHMKNL.h"

namespace System { template <typename T> class Comparison_1; }

#define KAOKGHCIJOK___C_CCIMKEFGKCG_OFFSET UNITYSDK_OFFSET(0x1A0BF960)
#define KAOKGHCIJOK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A0BF910)
#define KAOKGHCIJOK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0BF950)

inline static constexpr unsigned int KAOKGHCIJOK___c_TypeDefinitionIndex = 69649;

class KAOKGHCIJOK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KAOKGHCIJOK___c_TypeDefinitionIndex)->GetStaticField(0x4B2F0);
	}
	static ::System::Comparison_1<::System::Object*>** StaticGet___9__20_0()
	{
		return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(KAOKGHCIJOK___c_TypeDefinitionIndex)->GetStaticField(0x4B2F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KAOKGHCIJOK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAOKGHCIJOK___C__CTOR_OFFSET))(this);
	}

	::System::Int32 CCIMKEFGKCG(::KAOKGHCIJOK_EJBLKKHMKNL PCFDCCAFEGO, ::KAOKGHCIJOK_EJBLKKHMKNL MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::KAOKGHCIJOK_EJBLKKHMKNL, ::KAOKGHCIJOK_EJBLKKHMKNL))((::PBYTE)hIl2Cpp + KAOKGHCIJOK___C_CCIMKEFGKCG_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
