#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define IAHBIEEFOCM___C_GGGBJFMIDFD_OFFSET UNITYSDK_OFFSET(0xD019810)
#define IAHBIEEFOCM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD0197C0)
#define IAHBIEEFOCM___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD019800)

inline static constexpr unsigned int IAHBIEEFOCM___c_TypeDefinitionIndex = 68940;

class IAHBIEEFOCM___c : public ::System::Object
{
public:
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__6_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(IAHBIEEFOCM___c_TypeDefinitionIndex)->GetStaticField(0x3E060);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IAHBIEEFOCM___c_TypeDefinitionIndex)->GetStaticField(0x3E068);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IAHBIEEFOCM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHBIEEFOCM___C__CTOR_OFFSET))(this);
	}

	::System::Void GGGBJFMIDFD(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + IAHBIEEFOCM___C_GGGBJFMIDFD_OFFSET))(this, BCEPDKEODDN);
	}
};
