#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Numerics/Vector_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace System::Numerics
{
	inline static constexpr unsigned int Vector_1_VectorSizeHelper_TypeDefinitionIndex = 42016;

	template <typename T>
	struct alignas(8) Vector_1_VectorSizeHelper
	{
		::System::Numerics::Vector_1<::System::Object*> _placeholder; // 0x0
		::System::Byte _byte; // 0x0
	};
}
