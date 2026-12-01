#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FNHGJGNGLIG___C_LAOJMPDHBHB_OFFSET UNITYSDK_OFFSET(0x13BD6F00)
#define FNHGJGNGLIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13BD6EB0)
#define FNHGJGNGLIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13BD6EF0)

inline static constexpr unsigned int FNHGJGNGLIG___c_TypeDefinitionIndex = 95974;

class FNHGJGNGLIG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FNHGJGNGLIG___c_TypeDefinitionIndex)->GetStaticField(0x51BF0);
	}
	static ::System::Action** StaticGet___9__64_2()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(FNHGJGNGLIG___c_TypeDefinitionIndex)->GetStaticField(0x51BF8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHGJGNGLIG___C__CTOR_OFFSET))(this);
	}

	::System::Void LAOJMPDHBHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHGJGNGLIG___C_LAOJMPDHBHB_OFFSET))(this);
	}
};
