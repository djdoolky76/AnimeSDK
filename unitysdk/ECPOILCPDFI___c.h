#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define ECPOILCPDFI___C_IHEIMHBDCGG_OFFSET UNITYSDK_OFFSET(0x17CDF290)
#define ECPOILCPDFI___C_LBCNHJINLBO_OFFSET UNITYSDK_OFFSET(0x17CDF280)
#define ECPOILCPDFI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17CDF230)
#define ECPOILCPDFI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17CDF270)

inline static constexpr unsigned int ECPOILCPDFI___c_TypeDefinitionIndex = 46114;

class ECPOILCPDFI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ECPOILCPDFI___c_TypeDefinitionIndex)->GetStaticField(0x52F30);
	}
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__4_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(ECPOILCPDFI___c_TypeDefinitionIndex)->GetStaticField(0x52F38);
	}
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__4_1()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(ECPOILCPDFI___c_TypeDefinitionIndex)->GetStaticField(0x52F40);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ECPOILCPDFI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECPOILCPDFI___C__CTOR_OFFSET))(this);
	}

	::System::Void LBCNHJINLBO(::CAJPOMFEFDH* ADJAFAJECEH)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ECPOILCPDFI___C_LBCNHJINLBO_OFFSET))(this, ADJAFAJECEH);
	}

	::System::Void IHEIMHBDCGG(::CAJPOMFEFDH* ADJAFAJECEH)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ECPOILCPDFI___C_IHEIMHBDCGG_OFFSET))(this, ADJAFAJECEH);
	}
};
