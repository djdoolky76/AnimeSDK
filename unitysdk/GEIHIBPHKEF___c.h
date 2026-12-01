#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define GEIHIBPHKEF___C_CKKMFJFBKJE_OFFSET UNITYSDK_OFFSET(0x16833460)
#define GEIHIBPHKEF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16833410)
#define GEIHIBPHKEF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16833450)

inline static constexpr unsigned int GEIHIBPHKEF___c_TypeDefinitionIndex = 62520;

class GEIHIBPHKEF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GEIHIBPHKEF___c_TypeDefinitionIndex)->GetStaticField(0x48950);
	}
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__7_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(GEIHIBPHKEF___c_TypeDefinitionIndex)->GetStaticField(0x48958);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GEIHIBPHKEF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIHIBPHKEF___C__CTOR_OFFSET))(this);
	}

	::System::Void CKKMFJFBKJE(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF___C_CKKMFJFBKJE_OFFSET))(this, PHHDCIKMJBO);
	}
};
