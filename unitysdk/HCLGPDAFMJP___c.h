#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define HCLGPDAFMJP___C_GBNEMMKDHFP_OFFSET UNITYSDK_OFFSET(0x13A355E0)
#define HCLGPDAFMJP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A35590)
#define HCLGPDAFMJP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13A355D0)

inline static constexpr unsigned int HCLGPDAFMJP___c_TypeDefinitionIndex = 85522;

class HCLGPDAFMJP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HCLGPDAFMJP___c_TypeDefinitionIndex)->GetStaticField(0x41160);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__2_0()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(HCLGPDAFMJP___c_TypeDefinitionIndex)->GetStaticField(0x41168);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HCLGPDAFMJP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLGPDAFMJP___C__CTOR_OFFSET))(this);
	}

	::System::Void GBNEMMKDHFP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLGPDAFMJP___C_GBNEMMKDHFP_OFFSET))(this);
	}
};
