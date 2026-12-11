#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class IExecutionContext; }

#define AMAZON_RUNTIME_INTERNAL_METRICSHANDLER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD5AD530)
#define AMAZON_RUNTIME_INTERNAL_METRICSHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5A0CF0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int MetricsHandler_TypeDefinitionIndex = 41094;

	class MetricsHandler : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_METRICSHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_METRICSHANDLER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}
	};
}
