#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define CMOBJDBACHB___C_GAPMJJJBNLO_OFFSET UNITYSDK_OFFSET(0x18390A30)
#define CMOBJDBACHB___C_GMJOBENNOPD_OFFSET UNITYSDK_OFFSET(0x18390B20)
#define CMOBJDBACHB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x183909E0)
#define CMOBJDBACHB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18390A20)

inline static constexpr unsigned int CMOBJDBACHB___c_TypeDefinitionIndex = 55316;

class CMOBJDBACHB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CMOBJDBACHB___c_TypeDefinitionIndex)->GetStaticField(0x4A7E0);
	}
	static ::System::Action** StaticGet___9__25_29()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(CMOBJDBACHB___c_TypeDefinitionIndex)->GetStaticField(0x4A7E8);
	}
	static ::System::Action** StaticGet___9__25_30()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(CMOBJDBACHB___c_TypeDefinitionIndex)->GetStaticField(0x4A7F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CMOBJDBACHB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMOBJDBACHB___C__CTOR_OFFSET))(this);
	}

	::System::Void GAPMJJJBNLO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMOBJDBACHB___C_GAPMJJJBNLO_OFFSET))(this);
	}

	::System::Void GMJOBENNOPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMOBJDBACHB___C_GMJOBENNOPD_OFFSET))(this);
	}
};
