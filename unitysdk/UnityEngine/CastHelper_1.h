#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine
{
	inline static constexpr unsigned int CastHelper_1_TypeDefinitionIndex = 52060;

	template <typename T>
	struct alignas(8) CastHelper_1
	{
		T t; // 0x0
		::System::IntPtr onePointerFurtherThanT; // 0x0
	};
}
