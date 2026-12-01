#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FEBCBDPAACC;
namespace System { template <typename T> class Comparison_1; }

#define FAPFDMKBKMI___C_DEMDNADLBHM_OFFSET UNITYSDK_OFFSET(0x17743070)
#define FAPFDMKBKMI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17743020)
#define FAPFDMKBKMI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17743060)

inline static constexpr unsigned int FAPFDMKBKMI___c_TypeDefinitionIndex = 49642;

class FAPFDMKBKMI___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::FEBCBDPAACC*>** StaticGet___9__0_0()
	{
		return (::System::Comparison_1<::FEBCBDPAACC*>**)Il2CppClass::FromTypeDefinitionIndex(FAPFDMKBKMI___c_TypeDefinitionIndex)->GetStaticField(0x334B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FAPFDMKBKMI___c_TypeDefinitionIndex)->GetStaticField(0x334B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FAPFDMKBKMI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAPFDMKBKMI___C__CTOR_OFFSET))(this);
	}

	::System::Int32 DEMDNADLBHM(::FEBCBDPAACC* PCFDCCAFEGO, ::FEBCBDPAACC* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::FEBCBDPAACC*, ::FEBCBDPAACC*))((::PBYTE)hIl2Cpp + FAPFDMKBKMI___C_DEMDNADLBHM_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
