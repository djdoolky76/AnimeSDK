#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleDataRef_1_TypeDefinitionIndex = 48495;

	template <typename T>
	struct alignas(8) StyleDataRef_1
	{
		::System::Object* m_Ref; // 0x0
	};
}
