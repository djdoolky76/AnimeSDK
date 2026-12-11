#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/CapacityManager_CapacityType.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Guid.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime { class ImmutableCredentials; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::Runtime::Internal { class IServiceMetadata; }
namespace Amazon::Runtime::Internal { class InvokeOptionsBase; }
namespace Amazon::Runtime::Internal { class MonitoringAPICallAttempt; }
namespace Amazon::Runtime::Internal { class MonitoringAPICallEvent; }
namespace Amazon::Runtime::Internal::Auth { class AbstractAWSSigner; }
namespace Amazon::Runtime::Internal::Transform { class ResponseUnmarshaller; }
namespace Amazon::Runtime::Internal::Transform { template <typename T1, typename T2> class IMarshaller_2; }
namespace Amazon::Runtime::Internal::Util { class RequestMetrics; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_CANCELLATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD5C35F0)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_CLIENTCONFIG_OFFSET UNITYSDK_OFFSET(0xD5C3640)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_CONTEXTATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xD5C3950)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_CSMCALLATTEMPT_OFFSET UNITYSDK_OFFSET(0xD5C3530)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_CSMCALLEVENT_OFFSET UNITYSDK_OFFSET(0xD5C3750)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_CSMENABLED_OFFSET UNITYSDK_OFFSET(0xD5C35B0)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_ENDPOINTDISCOVERYRETRIES_OFFSET UNITYSDK_OFFSET(0xD5C37E0)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_IMMUTABLECREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD5C3620)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_INVOCATIONID_OFFSET UNITYSDK_OFFSET(0xD5C3700)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_ISASYNC_OFFSET UNITYSDK_OFFSET(0xD5C3540)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_ISLASTEXCEPTIONRETRYABLE_OFFSET UNITYSDK_OFFSET(0xD5C3730)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_ISSIGNED_OFFSET UNITYSDK_OFFSET(0xD5C3660)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_LASTCAPACITYTYPE_OFFSET UNITYSDK_OFFSET(0xD5C37D0)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_MARSHALLER_OFFSET UNITYSDK_OFFSET(0xD5C3770)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_METRICS_OFFSET UNITYSDK_OFFSET(0xD5C37B0)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0xD5C3690)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_ORIGINALREQUEST_OFFSET UNITYSDK_OFFSET(0xD5C36C0)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_REQUESTNAME_OFFSET UNITYSDK_OFFSET(0xD5C3550)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_REQUEST_OFFSET UNITYSDK_OFFSET(0xD5C36F0)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_RETRIES_OFFSET UNITYSDK_OFFSET(0xD5C3600)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_SERVICEMETADATA_OFFSET UNITYSDK_OFFSET(0xD5C3680)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_SIGNER_OFFSET UNITYSDK_OFFSET(0xD5C35C0)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_UNMARSHALLER_OFFSET UNITYSDK_OFFSET(0xD5C3760)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_CANCELLATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD5C3720)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_CLIENTCONFIG_OFFSET UNITYSDK_OFFSET(0xD5C3510)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_CSMCALLATTEMPT_OFFSET UNITYSDK_OFFSET(0xD5C3790)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_CSMCALLEVENT_OFFSET UNITYSDK_OFFSET(0xD5C37C0)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_CSMENABLED_OFFSET UNITYSDK_OFFSET(0xD5C36E0)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_ENDPOINTDISCOVERYRETRIES_OFFSET UNITYSDK_OFFSET(0xD5C35A0)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_IMMUTABLECREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD5C36B0)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_INVOCATIONID_OFFSET UNITYSDK_OFFSET(0xD5C36A0)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_ISASYNC_OFFSET UNITYSDK_OFFSET(0xD5C36D0)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_ISLASTEXCEPTIONRETRYABLE_OFFSET UNITYSDK_OFFSET(0xD5C3710)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_ISSIGNED_OFFSET UNITYSDK_OFFSET(0xD5C37A0)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_LASTCAPACITYTYPE_OFFSET UNITYSDK_OFFSET(0xD5C3610)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_MARSHALLER_OFFSET UNITYSDK_OFFSET(0xD5C3670)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_METRICS_OFFSET UNITYSDK_OFFSET(0xD5C3590)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_OPTIONS_OFFSET UNITYSDK_OFFSET(0xD5C3630)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_ORIGINALREQUEST_OFFSET UNITYSDK_OFFSET(0xD5C3740)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_REQUEST_OFFSET UNITYSDK_OFFSET(0xD5C3520)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_RETRIES_OFFSET UNITYSDK_OFFSET(0xD5C3780)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_SERVICEMETADATA_OFFSET UNITYSDK_OFFSET(0xD5C37F0)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_UNMARSHALLER_OFFSET UNITYSDK_OFFSET(0xD5C3650)
#define AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD5920C0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int RequestContext_TypeDefinitionIndex = 41167;

	class RequestContext : public ::System::Object
	{
	public:
		::Amazon::Runtime::ImmutableCredentials* _ImmutableCredentials_k__BackingField; // 0x10
		::Amazon::Runtime::Internal::Util::RequestMetrics* _Metrics_k__BackingField; // 0x18
		::Amazon::Runtime::Internal::Auth::AbstractAWSSigner* clientSigner; // 0x20
		::Amazon::Runtime::AmazonWebServiceRequest* _OriginalRequest_k__BackingField; // 0x28
		::Amazon::Runtime::IClientConfig* _ClientConfig_k__BackingField; // 0x30
		::Amazon::Runtime::Internal::IServiceMetadata* _serviceMetadata; // 0x38
		::System::Threading::CancellationToken _CancellationToken_k__BackingField; // 0x40
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Object*>* _contextAttributes; // 0x48
		::Amazon::Runtime::Internal::MonitoringAPICallAttempt* _CSMCallAttempt_k__BackingField; // 0x50
		::Amazon::Runtime::Internal::Transform::IMarshaller_2<::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::AmazonWebServiceRequest*>* _Marshaller_k__BackingField; // 0x58
		::Amazon::Runtime::Internal::InvokeOptionsBase* _Options_k__BackingField; // 0x60
		::Amazon::Runtime::Internal::MonitoringAPICallEvent* _CSMCallEvent_k__BackingField; // 0x68
		::Amazon::Runtime::Internal::Transform::ResponseUnmarshaller* _Unmarshaller_k__BackingField; // 0x70
		::Amazon::Runtime::Internal::IRequest* _Request_k__BackingField; // 0x78
		::System::Boolean _CSMEnabled_k__BackingField; // 0x80
		::System::Boolean _IsSigned_k__BackingField; // 0x81
		::System::Boolean _IsLastExceptionRetryable_k__BackingField; // 0x82
		::System::Boolean _IsAsync_k__BackingField; // 0x83
		::Amazon::Runtime::Internal::CapacityManager_CapacityType _LastCapacityType_k__BackingField; // 0x84
		::System::Int32 _EndpointDiscoveryRetries_k__BackingField; // 0x88
		::System::Int32 _Retries_k__BackingField; // 0x8C
		::System::Guid _InvocationId_k__BackingField; // 0x90

		::System::Void _ctor(::System::Boolean AB063AB84D282AB6, ::Amazon::Runtime::Internal::Auth::AbstractAWSSigner* ACCB40CBC2862F78)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::Amazon::Runtime::Internal::Auth::AbstractAWSSigner*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT__CTOR_OFFSET))(this, AB063AB84D282AB6, ACCB40CBC2862F78);
		}

		::System::Void set_ClientConfig(::Amazon::Runtime::IClientConfig* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_CLIENTCONFIG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Request(::Amazon::Runtime::Internal::IRequest* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_REQUEST_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::Internal::MonitoringAPICallAttempt* get_CSMCallAttempt()
		{
			return ((::Amazon::Runtime::Internal::MonitoringAPICallAttempt*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_CSMCALLATTEMPT_OFFSET))(this);
		}

		::System::Boolean get_IsAsync()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_ISASYNC_OFFSET))(this);
		}

		::System::String* get_RequestName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_REQUESTNAME_OFFSET))(this);
		}

		::System::Void set_Metrics(::Amazon::Runtime::Internal::Util::RequestMetrics* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Util::RequestMetrics*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_METRICS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EndpointDiscoveryRetries(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_ENDPOINTDISCOVERYRETRIES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_CSMEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_CSMENABLED_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::Auth::AbstractAWSSigner* get_Signer()
		{
			return ((::Amazon::Runtime::Internal::Auth::AbstractAWSSigner*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_SIGNER_OFFSET))(this);
		}

		::System::Threading::CancellationToken get_CancellationToken()
		{
			return ((::System::Threading::CancellationToken(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_CANCELLATIONTOKEN_OFFSET))(this);
		}

		::System::Int32 get_Retries()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_RETRIES_OFFSET))(this);
		}

		::System::Void set_LastCapacityType(::Amazon::Runtime::Internal::CapacityManager_CapacityType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::CapacityManager_CapacityType))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_LASTCAPACITYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::ImmutableCredentials* get_ImmutableCredentials()
		{
			return ((::Amazon::Runtime::ImmutableCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_IMMUTABLECREDENTIALS_OFFSET))(this);
		}

		::System::Void set_Options(::Amazon::Runtime::Internal::InvokeOptionsBase* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::InvokeOptionsBase*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_OPTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::IClientConfig* get_ClientConfig()
		{
			return ((::Amazon::Runtime::IClientConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_CLIENTCONFIG_OFFSET))(this);
		}

		::System::Void set_Unmarshaller(::Amazon::Runtime::Internal::Transform::ResponseUnmarshaller* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::ResponseUnmarshaller*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_UNMARSHALLER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsSigned()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_ISSIGNED_OFFSET))(this);
		}

		::System::Void set_Marshaller(::Amazon::Runtime::Internal::Transform::IMarshaller_2<::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::AmazonWebServiceRequest*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::IMarshaller_2<::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::AmazonWebServiceRequest*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_MARSHALLER_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::Internal::IServiceMetadata* get_ServiceMetaData()
		{
			return ((::Amazon::Runtime::Internal::IServiceMetadata*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_SERVICEMETADATA_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::InvokeOptionsBase* get_Options()
		{
			return ((::Amazon::Runtime::Internal::InvokeOptionsBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_OPTIONS_OFFSET))(this);
		}

		::System::Void set_InvocationId(::System::Guid E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Guid))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_INVOCATIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ImmutableCredentials(::Amazon::Runtime::ImmutableCredentials* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::ImmutableCredentials*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_IMMUTABLECREDENTIALS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::AmazonWebServiceRequest* get_OriginalRequest()
		{
			return ((::Amazon::Runtime::AmazonWebServiceRequest*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_ORIGINALREQUEST_OFFSET))(this);
		}

		::System::Void set_IsAsync(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_ISASYNC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CSMEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_CSMENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::Internal::IRequest* get_Request()
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_REQUEST_OFFSET))(this);
		}

		::System::Guid get_InvocationId()
		{
			return ((::System::Guid(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_INVOCATIONID_OFFSET))(this);
		}

		::System::Void set_IsLastExceptionRetryable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_ISLASTEXCEPTIONRETRYABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CancellationToken(::System::Threading::CancellationToken E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_CANCELLATIONTOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsLastExceptionRetryable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_ISLASTEXCEPTIONRETRYABLE_OFFSET))(this);
		}

		::System::Void set_OriginalRequest(::Amazon::Runtime::AmazonWebServiceRequest* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_ORIGINALREQUEST_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::Internal::MonitoringAPICallEvent* get_CSMCallEvent()
		{
			return ((::Amazon::Runtime::Internal::MonitoringAPICallEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_CSMCALLEVENT_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::Transform::ResponseUnmarshaller* get_Unmarshaller()
		{
			return ((::Amazon::Runtime::Internal::Transform::ResponseUnmarshaller*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_UNMARSHALLER_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::Transform::IMarshaller_2<::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::AmazonWebServiceRequest*>* get_Marshaller()
		{
			return ((::Amazon::Runtime::Internal::Transform::IMarshaller_2<::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::AmazonWebServiceRequest*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_MARSHALLER_OFFSET))(this);
		}

		::System::Void set_Retries(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_RETRIES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CSMCallAttempt(::Amazon::Runtime::Internal::MonitoringAPICallAttempt* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::MonitoringAPICallAttempt*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_CSMCALLATTEMPT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsSigned(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_ISSIGNED_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::Internal::Util::RequestMetrics* get_Metrics()
		{
			return ((::Amazon::Runtime::Internal::Util::RequestMetrics*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_METRICS_OFFSET))(this);
		}

		::System::Void set_CSMCallEvent(::Amazon::Runtime::Internal::MonitoringAPICallEvent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::MonitoringAPICallEvent*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_CSMCALLEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::Internal::CapacityManager_CapacityType get_LastCapacityType()
		{
			return ((::Amazon::Runtime::Internal::CapacityManager_CapacityType(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_LASTCAPACITYTYPE_OFFSET))(this);
		}

		::System::Int32 get_EndpointDiscoveryRetries()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_ENDPOINTDISCOVERYRETRIES_OFFSET))(this);
		}

		::System::Void set_ServiceMetaData(::Amazon::Runtime::Internal::IServiceMetadata* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IServiceMetadata*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_SET_SERVICEMETADATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Object*>* get_ContextAttributes()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REQUESTCONTEXT_GET_CONTEXTATTRIBUTES_OFFSET))(this);
		}
	};
}
