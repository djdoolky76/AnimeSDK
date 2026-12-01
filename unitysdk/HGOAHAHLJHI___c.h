#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define HGOAHAHLJHI___C_FHJPEKHNEGF_OFFSET UNITYSDK_OFFSET(0x13A44BB0)
#define HGOAHAHLJHI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A44B60)
#define HGOAHAHLJHI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13A44BA0)

inline static constexpr unsigned int HGOAHAHLJHI___c_TypeDefinitionIndex = 43485;

class HGOAHAHLJHI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HGOAHAHLJHI___c_TypeDefinitionIndex)->GetStaticField(0x41260);
	}
	static ::System::Action** StaticGet___9__2_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(HGOAHAHLJHI___c_TypeDefinitionIndex)->GetStaticField(0x41268);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGOAHAHLJHI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGOAHAHLJHI___C__CTOR_OFFSET))(this);
	}

	::System::Void FHJPEKHNEGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGOAHAHLJHI___C_FHJPEKHNEGF_OFFSET))(this);
	}
};
