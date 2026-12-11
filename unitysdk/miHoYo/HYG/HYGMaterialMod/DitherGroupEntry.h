#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

namespace miHoYo::HYG::HYGMaterialMod
{
	inline static constexpr unsigned int DitherGroupEntry_TypeDefinitionIndex = 10120;

	struct alignas(8) DitherGroupEntry
	{
		::UnityEngine::Transform* root; // 0x10
		::System::String* groupName; // 0x18
	};
}
