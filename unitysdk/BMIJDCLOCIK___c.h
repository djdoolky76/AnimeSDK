#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define BMIJDCLOCIK___C_BJBAHCBIEGM_OFFSET UNITYSDK_OFFSET(0x1391C2B0)
#define BMIJDCLOCIK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1391C260)
#define BMIJDCLOCIK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1391C2A0)

inline static constexpr unsigned int BMIJDCLOCIK___c_TypeDefinitionIndex = 49436;

class BMIJDCLOCIK___c : public ::System::Object
{
public:
	static ::UnityEngine::Events::UnityAction** StaticGet___9__10_3()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(BMIJDCLOCIK___c_TypeDefinitionIndex)->GetStaticField(0x48310);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BMIJDCLOCIK___c_TypeDefinitionIndex)->GetStaticField(0x48318);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BMIJDCLOCIK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMIJDCLOCIK___C__CTOR_OFFSET))(this);
	}

	::System::Void BJBAHCBIEGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMIJDCLOCIK___C_BJBAHCBIEGM_OFFSET))(this);
	}
};
