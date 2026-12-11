#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime { class RetryPolicy; }
namespace Amazon::Runtime::Internal::Util { class ILogger; }
namespace System { class Exception; }

#define AMAZON_RUNTIME_INTERNAL_RETRYHANDLER_GET_LOGGER_OFFSET UNITYSDK_OFFSET(0xD579920)
#define AMAZON_RUNTIME_INTERNAL_RETRYHANDLER_GET_RETRYPOLICY_OFFSET UNITYSDK_OFFSET(0xD577690)
#define AMAZON_RUNTIME_INTERNAL_RETRYHANDLER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD5776B0)
#define AMAZON_RUNTIME_INTERNAL_RETRYHANDLER_LOGFORERROR_OFFSET UNITYSDK_OFFSET(0xD578750)
#define AMAZON_RUNTIME_INTERNAL_RETRYHANDLER_LOGFORRETRY_OFFSET UNITYSDK_OFFSET(0xD579030)
#define AMAZON_RUNTIME_INTERNAL_RETRYHANDLER_PREPAREFORRETRY_OFFSET UNITYSDK_OFFSET(0xD5794D0)
#define AMAZON_RUNTIME_INTERNAL_RETRYHANDLER_SETRETRYHEADERS_OFFSET UNITYSDK_OFFSET(0xD577D80)
#define AMAZON_RUNTIME_INTERNAL_RETRYHANDLER_SET_LOGGER_OFFSET UNITYSDK_OFFSET(0xD579900)
#define AMAZON_RUNTIME_INTERNAL_RETRYHANDLER_SET_RETRYPOLICY_OFFSET UNITYSDK_OFFSET(0xD5776A0)
#define AMAZON_RUNTIME_INTERNAL_RETRYHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD579930)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int RetryHandler_TypeDefinitionIndex = 40927;

	class RetryHandler : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		::Amazon::Runtime::RetryPolicy* _RetryPolicy_k__BackingField; // 0x28
		::Amazon::Runtime::Internal::Util::ILogger* _logger; // 0x30

		::System::Void _ctor(::Amazon::Runtime::RetryPolicy* E8A277817519F749)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::RetryPolicy*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RETRYHANDLER__CTOR_OFFSET))(this, E8A277817519F749);
		}

		::Amazon::Runtime::RetryPolicy* get_RetryPolicy()
		{
			return ((::Amazon::Runtime::RetryPolicy*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RETRYHANDLER_GET_RETRYPOLICY_OFFSET))(this);
		}

		::System::Void set_RetryPolicy(::Amazon::Runtime::RetryPolicy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::RetryPolicy*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RETRYHANDLER_SET_RETRYPOLICY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RETRYHANDLER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Void LogForError(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IRequestContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RETRYHANDLER_LOGFORERROR_OFFSET))(this, FFE2F5472A24538E, E0E1EC7099D70548);
		}

		::System::Void set_Logger(::Amazon::Runtime::Internal::Util::ILogger* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Util::ILogger*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RETRYHANDLER_SET_LOGGER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetRetryHeaders(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RETRYHANDLER_SETRETRYHEADERS_OFFSET))(this, FFE2F5472A24538E);
		}

		static ::System::Void PrepareForRetry(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::System::Void(*)(::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RETRYHANDLER_PREPAREFORRETRY_OFFSET))(FFE2F5472A24538E);
		}

		::Amazon::Runtime::Internal::Util::ILogger* get_Logger()
		{
			return ((::Amazon::Runtime::Internal::Util::ILogger*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RETRYHANDLER_GET_LOGGER_OFFSET))(this);
		}

		::System::Void LogForRetry(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IRequestContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RETRYHANDLER_LOGFORRETRY_OFFSET))(this, FFE2F5472A24538E, E0E1EC7099D70548);
		}
	};
}
