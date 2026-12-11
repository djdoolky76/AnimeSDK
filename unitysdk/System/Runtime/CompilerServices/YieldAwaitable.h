#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Runtime/CompilerServices/YieldAwaitable_YieldAwaiter.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_YIELDAWAITABLE_GETAWAITER_OFFSET UNITYSDK_OFFSET(0x1420E260)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int YieldAwaitable_TypeDefinitionIndex = 42245;

	struct alignas(4) YieldAwaitable
	{
		::System::Runtime::CompilerServices::YieldAwaitable_YieldAwaiter GetAwaiter()
		{
			return ((::System::Runtime::CompilerServices::YieldAwaitable_YieldAwaiter(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_YIELDAWAITABLE_GETAWAITER_OFFSET))(this);
		}
	};
}
