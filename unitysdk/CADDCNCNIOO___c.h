#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define CADDCNCNIOO___C_DILOOHNEEBM_OFFSET UNITYSDK_OFFSET(0x18482F40)
#define CADDCNCNIOO___C_KKBJLGGNACB_OFFSET UNITYSDK_OFFSET(0x18482F30)
#define CADDCNCNIOO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18482EE0)
#define CADDCNCNIOO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18482F20)

inline static constexpr unsigned int CADDCNCNIOO___c_TypeDefinitionIndex = 96251;

class CADDCNCNIOO___c : public ::System::Object
{
public:
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__4_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(CADDCNCNIOO___c_TypeDefinitionIndex)->GetStaticField(0x45EB0);
	}
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__3_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(CADDCNCNIOO___c_TypeDefinitionIndex)->GetStaticField(0x45EB8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CADDCNCNIOO___c_TypeDefinitionIndex)->GetStaticField(0x45EC0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CADDCNCNIOO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CADDCNCNIOO___C__CTOR_OFFSET))(this);
	}

	::System::Void KKBJLGGNACB(::CAJPOMFEFDH* ADJAFAJECEH)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CADDCNCNIOO___C_KKBJLGGNACB_OFFSET))(this, ADJAFAJECEH);
	}

	::System::Void DILOOHNEEBM(::CAJPOMFEFDH* ADJAFAJECEH)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CADDCNCNIOO___C_DILOOHNEEBM_OFFSET))(this, ADJAFAJECEH);
	}
};
