#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define PBBFPOOFGAE___C_PPKNIMHOGCB_OFFSET UNITYSDK_OFFSET(0x1B8AA260)
#define PBBFPOOFGAE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B8AA210)
#define PBBFPOOFGAE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8AA250)

inline static constexpr unsigned int PBBFPOOFGAE___c_TypeDefinitionIndex = 71562;

class PBBFPOOFGAE___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__1_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(PBBFPOOFGAE___c_TypeDefinitionIndex)->GetStaticField(0x549A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PBBFPOOFGAE___c_TypeDefinitionIndex)->GetStaticField(0x549A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PBBFPOOFGAE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBBFPOOFGAE___C__CTOR_OFFSET))(this);
	}

	::System::Void PPKNIMHOGCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBBFPOOFGAE___C_PPKNIMHOGCB_OFFSET))(this);
	}
};
