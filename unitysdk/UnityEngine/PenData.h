#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/PenEventType.h"
#include "unitysdk/UnityEngine/PenStatus.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine
{
	inline static constexpr unsigned int PenData_TypeDefinitionIndex = 61315;

	struct alignas(4) PenData
	{
		::UnityEngine::Vector2 position; // 0x10
		::UnityEngine::Vector2 tilt; // 0x18
		::UnityEngine::PenStatus penStatus; // 0x20
		::System::Single twist; // 0x24
		::System::Single pressure; // 0x28
		::UnityEngine::PenEventType contactType; // 0x2C
		::UnityEngine::Vector2 deltaPos; // 0x30
	};
}
