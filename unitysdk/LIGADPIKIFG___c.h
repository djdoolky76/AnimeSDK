#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define LIGADPIKIFG___C_BEBPGPBNAHN_OFFSET UNITYSDK_OFFSET(0x1AFC5B50)
#define LIGADPIKIFG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AFC5B00)
#define LIGADPIKIFG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFC5B40)

inline static constexpr unsigned int LIGADPIKIFG___c_TypeDefinitionIndex = 95043;

class LIGADPIKIFG___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__16_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(LIGADPIKIFG___c_TypeDefinitionIndex)->GetStaticField(0x3EBA0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LIGADPIKIFG___c_TypeDefinitionIndex)->GetStaticField(0x3EBA8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIGADPIKIFG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGADPIKIFG___C__CTOR_OFFSET))(this);
	}

	::System::Void BEBPGPBNAHN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGADPIKIFG___C_BEBPGPBNAHN_OFFSET))(this);
	}
};
