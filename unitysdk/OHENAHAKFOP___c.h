#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ONEMIBKELHF;
namespace System { template <typename T> class Action_1; }

#define OHENAHAKFOP___C_KGJJOKPHHPO_OFFSET UNITYSDK_OFFSET(0x116AF2B0)
#define OHENAHAKFOP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x116AF260)
#define OHENAHAKFOP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x116AF2A0)

inline static constexpr unsigned int OHENAHAKFOP___c_TypeDefinitionIndex = 42280;

class OHENAHAKFOP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OHENAHAKFOP___c_TypeDefinitionIndex)->GetStaticField(0x42AC0);
	}
	static ::System::Action_1<::ONEMIBKELHF*>** StaticGet___9__8_0()
	{
		return (::System::Action_1<::ONEMIBKELHF*>**)Il2CppClass::FromTypeDefinitionIndex(OHENAHAKFOP___c_TypeDefinitionIndex)->GetStaticField(0x42AC8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OHENAHAKFOP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHENAHAKFOP___C__CTOR_OFFSET))(this);
	}

	::System::Void KGJJOKPHHPO(::ONEMIBKELHF* PPFDDBBHIPH)
	{
		return ((::System::Void(*)(::PVOID, ::ONEMIBKELHF*))((::PBYTE)hIl2Cpp + OHENAHAKFOP___C_KGJJOKPHHPO_OFFSET))(this, PPFDDBBHIPH);
	}
};
