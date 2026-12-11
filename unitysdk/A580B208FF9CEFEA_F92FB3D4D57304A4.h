#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define A580B208FF9CEFEA_F92FB3D4D57304A4__CTOR_OFFSET UNITYSDK_OFFSET(0xA50DA50)

inline static constexpr unsigned int A580B208FF9CEFEA_F92FB3D4D57304A4_TypeDefinitionIndex = 25181;

struct alignas(4) A580B208FF9CEFEA_F92FB3D4D57304A4
{
	::UnityEngine::Vector3 A1E9FC52BB90CAF8; // 0x10
	::UnityEngine::Vector3 E45CE7A56D9DD493; // 0x1C

	::System::Void _ctor(::UnityEngine::Vector3 E1F14ADCDEFDAED2, ::UnityEngine::Vector3 E0AE31CDB5AC59D6)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A580B208FF9CEFEA_F92FB3D4D57304A4__CTOR_OFFSET))(this, E1F14ADCDEFDAED2, E0AE31CDB5AC59D6);
	}
};
