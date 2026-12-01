#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define PHLHCHOLMOO___C_AAKNACJAIDJ_OFFSET UNITYSDK_OFFSET(0x180336E0)
#define PHLHCHOLMOO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18033690)
#define PHLHCHOLMOO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x180336D0)

inline static constexpr unsigned int PHLHCHOLMOO___c_TypeDefinitionIndex = 58910;

class PHLHCHOLMOO___c : public ::System::Object
{
public:
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__4_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(PHLHCHOLMOO___c_TypeDefinitionIndex)->GetStaticField(0x47CE0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PHLHCHOLMOO___c_TypeDefinitionIndex)->GetStaticField(0x47CE8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PHLHCHOLMOO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHLHCHOLMOO___C__CTOR_OFFSET))(this);
	}

	::System::Void AAKNACJAIDJ(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PHLHCHOLMOO___C_AAKNACJAIDJ_OFFSET))(this, KGJJFADDCOI);
	}
};
