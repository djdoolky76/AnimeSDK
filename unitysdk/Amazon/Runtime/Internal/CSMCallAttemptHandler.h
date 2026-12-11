#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class AmazonServiceException; }
namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime { class IResponseContext; }
namespace Amazon::Runtime::Internal { class MonitoringAPICallAttempt; }
namespace System { class Exception; }

#define AMAZON_RUNTIME_INTERNAL_CSMCALLATTEMPTHANDLER_CAPTUREAMAZONEXCEPTION_OFFSET UNITYSDK_OFFSET(0xD573830)
#define AMAZON_RUNTIME_INTERNAL_CSMCALLATTEMPTHANDLER_CAPTURESDKEXCEPTIONMESSAGE_OFFSET UNITYSDK_OFFSET(0xD573900)
#define AMAZON_RUNTIME_INTERNAL_CSMCALLATTEMPTHANDLER_CSMCALLATTEMPTMETRICSCAPTURE_OFFSET UNITYSDK_OFFSET(0xD573A50)
#define AMAZON_RUNTIME_INTERNAL_CSMCALLATTEMPTHANDLER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD573460)
#define AMAZON_RUNTIME_INTERNAL_CSMCALLATTEMPTHANDLER_PREINVOKE_OFFSET UNITYSDK_OFFSET(0xD574C20)
#define AMAZON_RUNTIME_INTERNAL_CSMCALLATTEMPTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD573A40)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int CSMCallAttemptHandler_TypeDefinitionIndex = 40918;

	class CSMCallAttemptHandler : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMCALLATTEMPTHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMCALLATTEMPTHANDLER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		static ::System::Void CSMCallAttemptMetricsCapture(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E, ::Amazon::Runtime::IResponseContext* FF373471392B25BC)
		{
			return ((::System::Void(*)(::Amazon::Runtime::IRequestContext*, ::Amazon::Runtime::IResponseContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMCALLATTEMPTHANDLER_CSMCALLATTEMPTMETRICSCAPTURE_OFFSET))(FFE2F5472A24538E, FF373471392B25BC);
		}

		static ::System::Void CaptureSDKExceptionMessage(::Amazon::Runtime::Internal::MonitoringAPICallAttempt* E567CE5665807816, ::System::Exception* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::MonitoringAPICallAttempt*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMCALLATTEMPTHANDLER_CAPTURESDKEXCEPTIONMESSAGE_OFFSET))(E567CE5665807816, E0AE31CDB5AC59D6);
		}

		::System::Void PreInvoke(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMCALLATTEMPTHANDLER_PREINVOKE_OFFSET))(this, A4EB62C3BCA300DC);
		}

		static ::System::Void CaptureAmazonException(::Amazon::Runtime::Internal::MonitoringAPICallAttempt* E567CE5665807816, ::Amazon::Runtime::AmazonServiceException* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::MonitoringAPICallAttempt*, ::Amazon::Runtime::AmazonServiceException*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMCALLATTEMPTHANDLER_CAPTUREAMAZONEXCEPTION_OFFSET))(E567CE5665807816, E0AE31CDB5AC59D6);
		}
	};
}
