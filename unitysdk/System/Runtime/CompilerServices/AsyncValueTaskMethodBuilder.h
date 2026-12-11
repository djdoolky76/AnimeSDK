#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int AsyncValueTaskMethodBuilder_TypeDefinitionIndex = 42514;

	struct alignas(4) AsyncValueTaskMethodBuilder
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder _methodBuilder; // 0x10
		::System::Boolean _haveResult; // 0x28
		::System::Boolean _useBuilder; // 0x29
	};
}
