#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/ResponseContext.h"

#define AMAZON_RUNTIME_INTERNAL_ASYNCRESPONSECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD569490)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int AsyncResponseContext_TypeDefinitionIndex = 40879;

	class AsyncResponseContext : public ::Amazon::Runtime::Internal::ResponseContext
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ASYNCRESPONSECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
