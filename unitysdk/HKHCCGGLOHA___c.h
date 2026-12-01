#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LOLHGECKIBI;
namespace System { template <typename T> class Comparison_1; }

#define HKHCCGGLOHA___C_BDJDMHHLJFK_OFFSET UNITYSDK_OFFSET(0x16368520)
#define HKHCCGGLOHA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x163684D0)
#define HKHCCGGLOHA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16368510)

inline static constexpr unsigned int HKHCCGGLOHA___c_TypeDefinitionIndex = 14867;

class HKHCCGGLOHA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HKHCCGGLOHA___c_TypeDefinitionIndex)->GetStaticField(0x78B0);
	}
	static ::System::Comparison_1<::LOLHGECKIBI*>** StaticGet___9__12_0()
	{
		return (::System::Comparison_1<::LOLHGECKIBI*>**)Il2CppClass::FromTypeDefinitionIndex(HKHCCGGLOHA___c_TypeDefinitionIndex)->GetStaticField(0x78B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HKHCCGGLOHA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKHCCGGLOHA___C__CTOR_OFFSET))(this);
	}

	::System::Int32 BDJDMHHLJFK(::LOLHGECKIBI* PCFDCCAFEGO, ::LOLHGECKIBI* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::LOLHGECKIBI*, ::LOLHGECKIBI*))((::PBYTE)hIl2Cpp + HKHCCGGLOHA___C_BDJDMHHLJFK_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
