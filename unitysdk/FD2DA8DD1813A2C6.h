#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define FD2DA8DD1813A2C6__CTOR_OFFSET UNITYSDK_OFFSET(0xC595300)

inline static constexpr unsigned int FD2DA8DD1813A2C6_TypeDefinitionIndex = 13266;

struct alignas(4) FD2DA8DD1813A2C6
{
	::System::UInt64 B09BFB6CF67B0960; // 0x10
	::UnityEngine::Vector2 F0CA800FEF183053; // 0x18
	::UnityEngine::Vector2 B85943F189C5AAA7; // 0x20
	::UnityEngine::Vector2 E5DBE49FC4A4B7E6; // 0x28
	::UnityEngine::Vector2 EA9CD89F10E08B51; // 0x30
	::System::Single BFFF973AE0A5475F; // 0x38

	::System::Void _ctor(::System::UInt64 FACD45542242DFC4, ::UnityEngine::Vector2 BF834F5665C88EA2, ::UnityEngine::Vector2 E127E220E7FA5ED0, ::UnityEngine::Vector2 A9CF98C4ADA39894, ::UnityEngine::Vector2 AA42009FA25CF70C, ::System::Single EA24D89919E966DB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + FD2DA8DD1813A2C6__CTOR_OFFSET))(this, FACD45542242DFC4, BF834F5665C88EA2, E127E220E7FA5ED0, A9CF98C4ADA39894, AA42009FA25CF70C, EA24D89919E966DB);
	}
};
