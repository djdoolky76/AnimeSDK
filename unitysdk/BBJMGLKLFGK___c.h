#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define BBJMGLKLFGK___C_JPFFNBKJAJF_OFFSET UNITYSDK_OFFSET(0x179F6380)
#define BBJMGLKLFGK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x179F6330)
#define BBJMGLKLFGK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x179F6370)

inline static constexpr unsigned int BBJMGLKLFGK___c_TypeDefinitionIndex = 39489;

class BBJMGLKLFGK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BBJMGLKLFGK___c_TypeDefinitionIndex)->GetStaticField(0x3D400);
	}
	static ::System::Action** StaticGet___9__119_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(BBJMGLKLFGK___c_TypeDefinitionIndex)->GetStaticField(0x3D408);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBJMGLKLFGK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK___C__CTOR_OFFSET))(this);
	}

	::System::Void JPFFNBKJAJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK___C_JPFFNBKJAJF_OFFSET))(this);
	}
};
