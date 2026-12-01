#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define NJIIGJONCOI__CTOR_OFFSET UNITYSDK_OFFSET(0x38E580)

inline static constexpr unsigned int NJIIGJONCOI_TypeDefinitionIndex = 72542;

struct alignas(4) NJIIGJONCOI
{
	::UnityEngine::Vector2 JAOGJPMOIDG; // 0x10
	::UnityEngine::Vector2 KNECIIEDELH; // 0x18

	::System::Void _ctor(::UnityEngine::Vector2 EFFKPFKHLOO, ::UnityEngine::Vector2 NNOHHBJEBKK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + NJIIGJONCOI__CTOR_OFFSET))(this, EFFKPFKHLOO, NNOHHBJEBKK);
	}
};
