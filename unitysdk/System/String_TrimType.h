#pragma once
#include "unitysdk/unitysdk.h"

namespace System
{
	inline static constexpr unsigned int String_TrimType_TypeDefinitionIndex = 42686;

	enum class String_TrimType : ::System::Int32
	{
		Head = 0,
		Tail = 1,
		Both = 2,
	};
}
