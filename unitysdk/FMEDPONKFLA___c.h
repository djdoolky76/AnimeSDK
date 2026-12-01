#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define FMEDPONKFLA___C_CKABCIBCEDF_OFFSET UNITYSDK_OFFSET(0x140644D0)
#define FMEDPONKFLA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14064480)
#define FMEDPONKFLA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x140644C0)

inline static constexpr unsigned int FMEDPONKFLA___c_TypeDefinitionIndex = 73988;

class FMEDPONKFLA___c : public ::System::Object
{
public:
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__2_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(FMEDPONKFLA___c_TypeDefinitionIndex)->GetStaticField(0x488B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FMEDPONKFLA___c_TypeDefinitionIndex)->GetStaticField(0x488B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FMEDPONKFLA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMEDPONKFLA___C__CTOR_OFFSET))(this);
	}

	::System::Void CKABCIBCEDF(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMEDPONKFLA___C_CKABCIBCEDF_OFFSET))(this, PHHDCIKMJBO);
	}
};
