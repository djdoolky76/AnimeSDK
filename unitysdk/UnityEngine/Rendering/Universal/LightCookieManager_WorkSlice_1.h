#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LightCookieManager_WorkSlice_1_TypeDefinitionIndex = 47411;

	template <typename T>
	struct alignas(8) LightCookieManager_WorkSlice_1
	{
		::Il2CppArray<T>* m_Data; // 0x0
		::System::Int32 m_Start; // 0x0
		::System::Int32 m_Length; // 0x0
	};
}
