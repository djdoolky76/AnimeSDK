#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int LinkedPoolItem_1_TypeDefinitionIndex = 48600;

	template <typename T>
	class LinkedPoolItem_1 : public ::System::Object
	{
	public:
		T poolNext; // 0x0
	};
}
