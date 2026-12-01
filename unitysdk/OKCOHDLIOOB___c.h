#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KMDBKOJLKPA;
namespace System { template <typename T> class Comparison_1; }

#define OKCOHDLIOOB___C_JKFNCAEHAEP_OFFSET UNITYSDK_OFFSET(0x15E0CF30)
#define OKCOHDLIOOB___C_OBBCAMKLGCB_OFFSET UNITYSDK_OFFSET(0x15E0CF00)
#define OKCOHDLIOOB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15E0CEB0)
#define OKCOHDLIOOB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15E0CEF0)

inline static constexpr unsigned int OKCOHDLIOOB___c_TypeDefinitionIndex = 92207;

class OKCOHDLIOOB___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::KMDBKOJLKPA*>** StaticGet___9__4_0()
	{
		return (::System::Comparison_1<::KMDBKOJLKPA*>**)Il2CppClass::FromTypeDefinitionIndex(OKCOHDLIOOB___c_TypeDefinitionIndex)->GetStaticField(0x515B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OKCOHDLIOOB___c_TypeDefinitionIndex)->GetStaticField(0x515B8);
	}
	static ::System::Comparison_1<::KMDBKOJLKPA*>** StaticGet___9__5_0()
	{
		return (::System::Comparison_1<::KMDBKOJLKPA*>**)Il2CppClass::FromTypeDefinitionIndex(OKCOHDLIOOB___c_TypeDefinitionIndex)->GetStaticField(0x515C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OKCOHDLIOOB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCOHDLIOOB___C__CTOR_OFFSET))(this);
	}

	::System::Int32 OBBCAMKLGCB(::KMDBKOJLKPA* PCFDCCAFEGO, ::KMDBKOJLKPA* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::KMDBKOJLKPA*, ::KMDBKOJLKPA*))((::PBYTE)hIl2Cpp + OKCOHDLIOOB___C_OBBCAMKLGCB_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Int32 JKFNCAEHAEP(::KMDBKOJLKPA* PCFDCCAFEGO, ::KMDBKOJLKPA* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::KMDBKOJLKPA*, ::KMDBKOJLKPA*))((::PBYTE)hIl2Cpp + OKCOHDLIOOB___C_JKFNCAEHAEP_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
