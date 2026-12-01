#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define IDNDGPMCAHE___C_HIGEJMFKGMA_OFFSET UNITYSDK_OFFSET(0x16998420)
#define IDNDGPMCAHE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x169983D0)
#define IDNDGPMCAHE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16998410)

inline static constexpr unsigned int IDNDGPMCAHE___c_TypeDefinitionIndex = 77467;

class IDNDGPMCAHE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IDNDGPMCAHE___c_TypeDefinitionIndex)->GetStaticField(0x51D20);
	}
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__2_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(IDNDGPMCAHE___c_TypeDefinitionIndex)->GetStaticField(0x51D28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IDNDGPMCAHE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNDGPMCAHE___C__CTOR_OFFSET))(this);
	}

	::System::Void HIGEJMFKGMA(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + IDNDGPMCAHE___C_HIGEJMFKGMA_OFFSET))(this, FNBDDGINFIM);
	}
};
