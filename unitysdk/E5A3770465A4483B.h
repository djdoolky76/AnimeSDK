#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Material; }

#define E5A3770465A4483B__CTOR_OFFSET UNITYSDK_OFFSET(0xB21D880)

inline static constexpr unsigned int E5A3770465A4483B_TypeDefinitionIndex = 6729;

struct alignas(8) E5A3770465A4483B
{
	::System::Int32 E5142506AB52D40D; // 0x10
	::System::Int32 FEBF2ECF8BAEFE17; // 0x14
	::UnityEngine::Material* E2C86CA8FB2B563F; // 0x18

	::System::Void _ctor(::System::Int32 EA539D4BDAE760D6, ::System::Int32 BA879A9D33268238, ::UnityEngine::Material* FB1AAEE727D3D943)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + E5A3770465A4483B__CTOR_OFFSET))(this, EA539D4BDAE760D6, BA879A9D33268238, FB1AAEE727D3D943);
	}
};
