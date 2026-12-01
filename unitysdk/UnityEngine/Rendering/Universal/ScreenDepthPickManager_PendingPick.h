#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T1, typename T2> class Action_2; }

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenDepthPickManager_PendingPick_TypeDefinitionIndex = 27072;

	struct alignas(8) ScreenDepthPickManager_PendingPick
	{
		::UnityEngine::Vector2 ScreenUV; // 0x10
		::System::Action_2<::System::Boolean, ::UnityEngine::Vector3>* Callback; // 0x18
	};
}
