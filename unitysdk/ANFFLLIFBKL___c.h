#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define ANFFLLIFBKL___C_CHAJPPDFOPE_OFFSET UNITYSDK_OFFSET(0x17DAC810)
#define ANFFLLIFBKL___C_PIJHNIAHJEB_OFFSET UNITYSDK_OFFSET(0x17DAC820)
#define ANFFLLIFBKL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17DAC7C0)
#define ANFFLLIFBKL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17DAC800)

inline static constexpr unsigned int ANFFLLIFBKL___c_TypeDefinitionIndex = 87837;

class ANFFLLIFBKL___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__69_4()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(ANFFLLIFBKL___c_TypeDefinitionIndex)->GetStaticField(0x4D4D0);
	}
	static ::System::Action** StaticGet___9__68_2()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(ANFFLLIFBKL___c_TypeDefinitionIndex)->GetStaticField(0x4D4D8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ANFFLLIFBKL___c_TypeDefinitionIndex)->GetStaticField(0x4D4E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ANFFLLIFBKL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL___C__CTOR_OFFSET))(this);
	}

	::System::Void CHAJPPDFOPE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL___C_CHAJPPDFOPE_OFFSET))(this);
	}

	::System::Void PIJHNIAHJEB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL___C_PIJHNIAHJEB_OFFSET))(this);
	}
};
