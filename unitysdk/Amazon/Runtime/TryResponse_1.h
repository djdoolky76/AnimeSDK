#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime
{
	inline static constexpr unsigned int TryResponse_1_TypeDefinitionIndex = 41049;

	template <typename T>
	class TryResponse_1 : public ::System::Object
	{
	public:
		::System::Boolean _Success_k__BackingField; // 0x0
		T _Value_k__BackingField; // 0x0
	};
}
