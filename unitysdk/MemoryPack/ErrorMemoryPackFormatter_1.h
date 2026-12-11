#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Exception; }
namespace System { class String; }

namespace MemoryPack
{
	inline static constexpr unsigned int ErrorMemoryPackFormatter_1_TypeDefinitionIndex = 59612;

	template <typename T>
	class ErrorMemoryPackFormatter_1
	{
	public:
		::System::Exception* exception; // 0x0
		::System::String* message; // 0x0
	};
}
