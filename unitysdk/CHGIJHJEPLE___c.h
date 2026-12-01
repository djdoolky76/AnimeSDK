#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define CHGIJHJEPLE___C_IDOEDLGCKKH_OFFSET UNITYSDK_OFFSET(0x15E7D5C0)
#define CHGIJHJEPLE___C_KPEGLPDHKBE_OFFSET UNITYSDK_OFFSET(0x15E7D560)
#define CHGIJHJEPLE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15E7D510)
#define CHGIJHJEPLE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15E7D550)

inline static constexpr unsigned int CHGIJHJEPLE___c_TypeDefinitionIndex = 58197;

class CHGIJHJEPLE___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__57_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(CHGIJHJEPLE___c_TypeDefinitionIndex)->GetStaticField(0x53D00);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CHGIJHJEPLE___c_TypeDefinitionIndex)->GetStaticField(0x53D08);
	}
	static ::System::Action** StaticGet___9__81_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(CHGIJHJEPLE___c_TypeDefinitionIndex)->GetStaticField(0x53D10);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHGIJHJEPLE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHGIJHJEPLE___C__CTOR_OFFSET))(this);
	}

	::System::Void KPEGLPDHKBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHGIJHJEPLE___C_KPEGLPDHKBE_OFFSET))(this);
	}

	::System::Void IDOEDLGCKKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHGIJHJEPLE___C_IDOEDLGCKKH_OFFSET))(this);
	}
};
