#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Renderer; }

#define BDF27C7158F5E190_BB94F34B1905C4C8_OFFSET UNITYSDK_OFFSET(0xC2C8EF0)
#define BDF27C7158F5E190_BCCF09D620A36963_OFFSET UNITYSDK_OFFSET(0xC2C8F00)
#define BDF27C7158F5E190__CTOR_OFFSET UNITYSDK_OFFSET(0xC2C8EE0)

inline static constexpr unsigned int BDF27C7158F5E190_TypeDefinitionIndex = 12194;

struct alignas(8) BDF27C7158F5E190
{
	::UnityEngine::Renderer* AEF03D38C1896BAD; // 0x10
	::System::Boolean E18E4FF031F71AED; // 0x18

	::System::Void _ctor(::UnityEngine::Renderer* B139C40FA156547E, ::System::Boolean A1C40090928E984D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Boolean))((::PBYTE)hIl2Cpp + BDF27C7158F5E190__CTOR_OFFSET))(this, B139C40FA156547E, A1C40090928E984D);
	}

	::System::Boolean BB94F34B1905C4C8()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDF27C7158F5E190_BB94F34B1905C4C8_OFFSET))(this);
	}

	::UnityEngine::Renderer* BCCF09D620A36963()
	{
		return ((::UnityEngine::Renderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDF27C7158F5E190_BCCF09D620A36963_OFFSET))(this);
	}
};
