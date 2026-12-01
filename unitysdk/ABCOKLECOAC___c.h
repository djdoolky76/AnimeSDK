#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define ABCOKLECOAC___C_KANACIPHJKL_OFFSET UNITYSDK_OFFSET(0x15ACFC40)
#define ABCOKLECOAC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15ACFBF0)
#define ABCOKLECOAC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15ACFC30)

inline static constexpr unsigned int ABCOKLECOAC___c_TypeDefinitionIndex = 57035;

class ABCOKLECOAC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ABCOKLECOAC___c_TypeDefinitionIndex)->GetStaticField(0x431B0);
	}
	static ::System::Action** StaticGet___9__1_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(ABCOKLECOAC___c_TypeDefinitionIndex)->GetStaticField(0x431B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ABCOKLECOAC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCOKLECOAC___C__CTOR_OFFSET))(this);
	}

	::System::Void KANACIPHJKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCOKLECOAC___C_KANACIPHJKL_OFFSET))(this);
	}
};
