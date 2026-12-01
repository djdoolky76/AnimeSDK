#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define KDLDIHLGFNP___C_JIEPPHINDBA_OFFSET UNITYSDK_OFFSET(0xFF23C30)
#define KDLDIHLGFNP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xFF23BE0)
#define KDLDIHLGFNP___C__CTOR_OFFSET UNITYSDK_OFFSET(0xFF23C20)

inline static constexpr unsigned int KDLDIHLGFNP___c_TypeDefinitionIndex = 42534;

class KDLDIHLGFNP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KDLDIHLGFNP___c_TypeDefinitionIndex)->GetStaticField(0x44300);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__258_0()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(KDLDIHLGFNP___c_TypeDefinitionIndex)->GetStaticField(0x44308);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KDLDIHLGFNP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDLDIHLGFNP___C__CTOR_OFFSET))(this);
	}

	::System::Void JIEPPHINDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDLDIHLGFNP___C_JIEPPHINDBA_OFFSET))(this);
	}
};
