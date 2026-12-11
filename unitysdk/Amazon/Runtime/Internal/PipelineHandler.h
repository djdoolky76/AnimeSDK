#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime { class IPipelineHandler; }
namespace Amazon::Runtime::Internal::Util { class ILogger; }

#define AMAZON_RUNTIME_INTERNAL_PIPELINEHANDLER_GET_INNERHANDLER_OFFSET UNITYSDK_OFFSET(0xD555220)
#define AMAZON_RUNTIME_INTERNAL_PIPELINEHANDLER_GET_LOGGER_OFFSET UNITYSDK_OFFSET(0xD554D50)
#define AMAZON_RUNTIME_INTERNAL_PIPELINEHANDLER_GET_OUTERHANDLER_OFFSET UNITYSDK_OFFSET(0xD5551F0)
#define AMAZON_RUNTIME_INTERNAL_PIPELINEHANDLER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD555230)
#define AMAZON_RUNTIME_INTERNAL_PIPELINEHANDLER_LOGMETRICS_OFFSET UNITYSDK_OFFSET(0xD554D60)
#define AMAZON_RUNTIME_INTERNAL_PIPELINEHANDLER_SET_INNERHANDLER_OFFSET UNITYSDK_OFFSET(0xD555200)
#define AMAZON_RUNTIME_INTERNAL_PIPELINEHANDLER_SET_LOGGER_OFFSET UNITYSDK_OFFSET(0xD555210)
#define AMAZON_RUNTIME_INTERNAL_PIPELINEHANDLER_SET_OUTERHANDLER_OFFSET UNITYSDK_OFFSET(0xD555320)
#define AMAZON_RUNTIME_INTERNAL_PIPELINEHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5551E0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int PipelineHandler_TypeDefinitionIndex = 40824;

	class PipelineHandler : public ::System::Object
	{
	public:
		::Amazon::Runtime::IPipelineHandler* _OuterHandler_k__BackingField; // 0x10
		::Amazon::Runtime::IPipelineHandler* _InnerHandler_k__BackingField; // 0x18
		::Amazon::Runtime::Internal::Util::ILogger* _Logger_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PIPELINEHANDLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::Util::ILogger* get_Logger()
		{
			return ((::Amazon::Runtime::Internal::Util::ILogger*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PIPELINEHANDLER_GET_LOGGER_OFFSET))(this);
		}

		::System::Void LogMetrics(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PIPELINEHANDLER_LOGMETRICS_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::Amazon::Runtime::IPipelineHandler* get_OuterHandler()
		{
			return ((::Amazon::Runtime::IPipelineHandler*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PIPELINEHANDLER_GET_OUTERHANDLER_OFFSET))(this);
		}

		::System::Void set_InnerHandler(::Amazon::Runtime::IPipelineHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IPipelineHandler*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PIPELINEHANDLER_SET_INNERHANDLER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Logger(::Amazon::Runtime::Internal::Util::ILogger* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Util::ILogger*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PIPELINEHANDLER_SET_LOGGER_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::IPipelineHandler* get_InnerHandler()
		{
			return ((::Amazon::Runtime::IPipelineHandler*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PIPELINEHANDLER_GET_INNERHANDLER_OFFSET))(this);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PIPELINEHANDLER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Void set_OuterHandler(::Amazon::Runtime::IPipelineHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IPipelineHandler*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PIPELINEHANDLER_SET_OUTERHANDLER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
