#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FLENLPDNPIB___C_EKGKMOJCJDA_OFFSET UNITYSDK_OFFSET(0x1776C9F0)
#define FLENLPDNPIB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1776C9A0)
#define FLENLPDNPIB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1776C9E0)

inline static constexpr unsigned int FLENLPDNPIB___c_TypeDefinitionIndex = 56236;

class FLENLPDNPIB___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__79_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(FLENLPDNPIB___c_TypeDefinitionIndex)->GetStaticField(0x33580);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FLENLPDNPIB___c_TypeDefinitionIndex)->GetStaticField(0x33588);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLENLPDNPIB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB___C__CTOR_OFFSET))(this);
	}

	::System::Void EKGKMOJCJDA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB___C_EKGKMOJCJDA_OFFSET))(this);
	}
};
