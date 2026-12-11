#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Renderer; }

#define B15EB2D0BE2A8C1B_BB94F34B1905C4C8_OFFSET UNITYSDK_OFFSET(0xAEF0B20)
#define B15EB2D0BE2A8C1B_BCCF09D620A36963_OFFSET UNITYSDK_OFFSET(0xAEF0B00)
#define B15EB2D0BE2A8C1B__CTOR_OFFSET UNITYSDK_OFFSET(0xAEF0B10)

inline static constexpr unsigned int B15EB2D0BE2A8C1B_TypeDefinitionIndex = 644;

struct alignas(8) B15EB2D0BE2A8C1B
{
	::UnityEngine::Renderer* AEF03D38C1896BAD; // 0x10
	::System::Boolean E18E4FF031F71AED; // 0x18

	::System::Void _ctor(::UnityEngine::Renderer* B139C40FA156547E, ::System::Boolean A1C40090928E984D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Boolean))((::PBYTE)hIl2Cpp + B15EB2D0BE2A8C1B__CTOR_OFFSET))(this, B139C40FA156547E, A1C40090928E984D);
	}

	::UnityEngine::Renderer* BCCF09D620A36963()
	{
		return ((::UnityEngine::Renderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + B15EB2D0BE2A8C1B_BCCF09D620A36963_OFFSET))(this);
	}

	::System::Boolean BB94F34B1905C4C8()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B15EB2D0BE2A8C1B_BB94F34B1905C4C8_OFFSET))(this);
	}
};
