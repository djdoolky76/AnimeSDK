#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define PJBAMNEAHEM___C_BGNKOJNGNMI_OFFSET UNITYSDK_OFFSET(0x1C1A5BF0)
#define PJBAMNEAHEM___C_ECBHLGEEMHO_OFFSET UNITYSDK_OFFSET(0x1C1A5C00)
#define PJBAMNEAHEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C1A5BA0)
#define PJBAMNEAHEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1A5BE0)

inline static constexpr unsigned int PJBAMNEAHEM___c_TypeDefinitionIndex = 94319;

class PJBAMNEAHEM___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__15_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(PJBAMNEAHEM___c_TypeDefinitionIndex)->GetStaticField(0x38AB0);
	}
	static ::System::Action** StaticGet___9__14_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(PJBAMNEAHEM___c_TypeDefinitionIndex)->GetStaticField(0x38AB8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PJBAMNEAHEM___c_TypeDefinitionIndex)->GetStaticField(0x38AC0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PJBAMNEAHEM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJBAMNEAHEM___C__CTOR_OFFSET))(this);
	}

	::System::Void BGNKOJNGNMI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJBAMNEAHEM___C_BGNKOJNGNMI_OFFSET))(this);
	}

	::System::Void ECBHLGEEMHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJBAMNEAHEM___C_ECBHLGEEMHO_OFFSET))(this);
	}
};
