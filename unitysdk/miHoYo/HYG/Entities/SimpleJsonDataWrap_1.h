#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SimpleJsonDataWrap_1_TypeDefinitionIndex = 12798;

	template <typename T>
	class SimpleJsonDataWrap_1 : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x0
		::System::String* desc; // 0x0
		T data; // 0x0
	};
}
