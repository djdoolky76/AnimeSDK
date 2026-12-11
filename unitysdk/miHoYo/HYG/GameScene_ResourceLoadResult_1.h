#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameScene_ResourceLoadStatus.h"

namespace System { class String; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameScene_ResourceLoadResult_1_TypeDefinitionIndex = 2025;

	template <typename T>
	struct alignas(8) GameScene_ResourceLoadResult_1
	{
		T _Object_k__BackingField; // 0x0
		::System::String* _Path_k__BackingField; // 0x0
		::miHoYo::HYG::GameScene_ResourceLoadStatus _LoadStatus_k__BackingField; // 0x0
	};
}
