#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define LEBAKKPALAP___C_LJLONOOGDCK_OFFSET UNITYSDK_OFFSET(0x1588CBD0)
#define LEBAKKPALAP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1588CB80)
#define LEBAKKPALAP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1588CBC0)

inline static constexpr unsigned int LEBAKKPALAP___c_TypeDefinitionIndex = 94418;

class LEBAKKPALAP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LEBAKKPALAP___c_TypeDefinitionIndex)->GetStaticField(0x46CF0);
	}
	static ::System::Action** StaticGet___9__2_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(LEBAKKPALAP___c_TypeDefinitionIndex)->GetStaticField(0x46CF8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LEBAKKPALAP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBAKKPALAP___C__CTOR_OFFSET))(this);
	}

	::System::Void LJLONOOGDCK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBAKKPALAP___C_LJLONOOGDCK_OFFSET))(this);
	}
};
