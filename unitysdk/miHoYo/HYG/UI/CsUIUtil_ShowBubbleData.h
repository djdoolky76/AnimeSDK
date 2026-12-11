#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsUIUtil_ShowBubbleData_TypeDefinitionIndex = 12245;

	struct alignas(8) CsUIUtil_ShowBubbleData
	{
		::System::String* name; // 0x10
		::UnityEngine::Transform* owner; // 0x18
		::System::Single height; // 0x20
	};
}
