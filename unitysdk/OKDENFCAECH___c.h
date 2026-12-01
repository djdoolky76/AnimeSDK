#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define OKDENFCAECH___C_CIJPJALOHJG_OFFSET UNITYSDK_OFFSET(0x14D2FFE0)
#define OKDENFCAECH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D2FF90)
#define OKDENFCAECH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D2FFD0)

inline static constexpr unsigned int OKDENFCAECH___c_TypeDefinitionIndex = 81526;

class OKDENFCAECH___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__1_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(OKDENFCAECH___c_TypeDefinitionIndex)->GetStaticField(0x38740);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OKDENFCAECH___c_TypeDefinitionIndex)->GetStaticField(0x38748);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OKDENFCAECH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKDENFCAECH___C__CTOR_OFFSET))(this);
	}

	::System::Void CIJPJALOHJG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKDENFCAECH___C_CIJPJALOHJG_OFFSET))(this);
	}
};
