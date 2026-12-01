#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define KOKPDAFGNID___C_LFEHDKOFCIF_OFFSET UNITYSDK_OFFSET(0x15957680)
#define KOKPDAFGNID___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15957630)
#define KOKPDAFGNID___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15957670)

inline static constexpr unsigned int KOKPDAFGNID___c_TypeDefinitionIndex = 91218;

class KOKPDAFGNID___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KOKPDAFGNID___c_TypeDefinitionIndex)->GetStaticField(0x44410);
	}
	static ::MBEPEBFDHGC_HDDFEHJDLOC** StaticGet___9__21_1()
	{
		return (::MBEPEBFDHGC_HDDFEHJDLOC**)Il2CppClass::FromTypeDefinitionIndex(KOKPDAFGNID___c_TypeDefinitionIndex)->GetStaticField(0x44418);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KOKPDAFGNID___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOKPDAFGNID___C__CTOR_OFFSET))(this);
	}

	::System::Void LFEHDKOFCIF(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KOKPDAFGNID___C_LFEHDKOFCIF_OFFSET))(this, DLJMODDIHLD);
	}
};
