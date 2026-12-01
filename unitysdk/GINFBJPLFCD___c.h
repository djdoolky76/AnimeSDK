#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define GINFBJPLFCD___C_BFLPGJPLEFF_OFFSET UNITYSDK_OFFSET(0x18BD77E0)
#define GINFBJPLFCD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18BD7790)
#define GINFBJPLFCD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18BD77D0)

inline static constexpr unsigned int GINFBJPLFCD___c_TypeDefinitionIndex = 40662;

class GINFBJPLFCD___c : public ::System::Object
{
public:
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__4_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(GINFBJPLFCD___c_TypeDefinitionIndex)->GetStaticField(0x339D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GINFBJPLFCD___c_TypeDefinitionIndex)->GetStaticField(0x339D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GINFBJPLFCD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINFBJPLFCD___C__CTOR_OFFSET))(this);
	}

	::System::Void BFLPGJPLEFF(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GINFBJPLFCD___C_BFLPGJPLEFF_OFFSET))(this, BCEPDKEODDN);
	}
};
