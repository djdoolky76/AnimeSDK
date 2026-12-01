#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define HBJIPKEEMKE___C_FPAOPHGMKBC_OFFSET UNITYSDK_OFFSET(0x178A9F30)
#define HBJIPKEEMKE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x178A9EE0)
#define HBJIPKEEMKE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x178A9F20)

inline static constexpr unsigned int HBJIPKEEMKE___c_TypeDefinitionIndex = 90330;

class HBJIPKEEMKE___c : public ::System::Object
{
public:
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__6_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(HBJIPKEEMKE___c_TypeDefinitionIndex)->GetStaticField(0x43DA0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HBJIPKEEMKE___c_TypeDefinitionIndex)->GetStaticField(0x43DA8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HBJIPKEEMKE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJIPKEEMKE___C__CTOR_OFFSET))(this);
	}

	::System::Void FPAOPHGMKBC(::CAJPOMFEFDH* IDPOIBDBFDO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HBJIPKEEMKE___C_FPAOPHGMKBC_OFFSET))(this, IDPOIBDBFDO);
	}
};
