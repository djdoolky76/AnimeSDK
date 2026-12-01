#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KJMBDHPAJPN;
namespace System { template <typename T> class Comparison_1; }

#define CHEDEIBIJOK___C_HMPJKABEPAP_OFFSET UNITYSDK_OFFSET(0x184A65E0)
#define CHEDEIBIJOK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x184A6590)
#define CHEDEIBIJOK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x184A65D0)

inline static constexpr unsigned int CHEDEIBIJOK___c_TypeDefinitionIndex = 93380;

class CHEDEIBIJOK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CHEDEIBIJOK___c_TypeDefinitionIndex)->GetStaticField(0x4D660);
	}
	static ::System::Comparison_1<::KJMBDHPAJPN*>** StaticGet___9__12_0()
	{
		return (::System::Comparison_1<::KJMBDHPAJPN*>**)Il2CppClass::FromTypeDefinitionIndex(CHEDEIBIJOK___c_TypeDefinitionIndex)->GetStaticField(0x4D668);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHEDEIBIJOK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEDEIBIJOK___C__CTOR_OFFSET))(this);
	}

	::System::Int32 HMPJKABEPAP(::KJMBDHPAJPN* PCFDCCAFEGO, ::KJMBDHPAJPN* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::KJMBDHPAJPN*, ::KJMBDHPAJPN*))((::PBYTE)hIl2Cpp + CHEDEIBIJOK___C_HMPJKABEPAP_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
