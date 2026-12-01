#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define KBOFDMEGOBN___C_INNMJBBFLJP_OFFSET UNITYSDK_OFFSET(0x19EFA130)
#define KBOFDMEGOBN___C_NOKADJFMAAK_OFFSET UNITYSDK_OFFSET(0x19EFA300)
#define KBOFDMEGOBN___C_PMAJMENINBK_OFFSET UNITYSDK_OFFSET(0x19EFA000)
#define KBOFDMEGOBN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19EF9FB0)
#define KBOFDMEGOBN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19EF9FF0)

inline static constexpr unsigned int KBOFDMEGOBN___c_TypeDefinitionIndex = 95075;

class KBOFDMEGOBN___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__59_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(KBOFDMEGOBN___c_TypeDefinitionIndex)->GetStaticField(0x415C0);
	}
	static ::System::Action** StaticGet___9__59_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(KBOFDMEGOBN___c_TypeDefinitionIndex)->GetStaticField(0x415C8);
	}
	static ::System::Action** StaticGet___9__66_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(KBOFDMEGOBN___c_TypeDefinitionIndex)->GetStaticField(0x415D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KBOFDMEGOBN___c_TypeDefinitionIndex)->GetStaticField(0x415D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KBOFDMEGOBN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOFDMEGOBN___C__CTOR_OFFSET))(this);
	}

	::System::Void PMAJMENINBK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOFDMEGOBN___C_PMAJMENINBK_OFFSET))(this);
	}

	::System::Void INNMJBBFLJP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOFDMEGOBN___C_INNMJBBFLJP_OFFSET))(this);
	}

	::System::Void NOKADJFMAAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOFDMEGOBN___C_NOKADJFMAAK_OFFSET))(this);
	}
};
