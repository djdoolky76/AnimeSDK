#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define AALBLLBEMKP___C_LEFFBOMOFLP_OFFSET UNITYSDK_OFFSET(0x136D1240)
#define AALBLLBEMKP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x136D11F0)
#define AALBLLBEMKP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x136D1230)

inline static constexpr unsigned int AALBLLBEMKP___c_TypeDefinitionIndex = 89900;

class AALBLLBEMKP___c : public ::System::Object
{
public:
	static ::UnityEngine::Events::UnityAction** StaticGet___9__55_19()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(AALBLLBEMKP___c_TypeDefinitionIndex)->GetStaticField(0x40610);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AALBLLBEMKP___c_TypeDefinitionIndex)->GetStaticField(0x40618);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AALBLLBEMKP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AALBLLBEMKP___C__CTOR_OFFSET))(this);
	}

	::System::Void LEFFBOMOFLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AALBLLBEMKP___C_LEFFBOMOFLP_OFFSET))(this);
	}
};
