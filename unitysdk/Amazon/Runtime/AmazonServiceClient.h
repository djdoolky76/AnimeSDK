#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AWSCredentials; }
namespace Amazon::Runtime { class ClientConfig; }
namespace Amazon::Runtime { class ExceptionEventHandler; }
namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime { class PreRequestEventHandler; }
namespace Amazon::Runtime { class RequestEventHandler; }
namespace Amazon::Runtime { class ResponseEventHandler; }
namespace Amazon::Runtime::Internal { class DiscoveryEndpointBase; }
namespace Amazon::Runtime::Internal { class EndpointDiscoveryResolverBase; }
namespace Amazon::Runtime::Internal { class EndpointOperationContextBase; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::Runtime::Internal { class IServiceMetadata; }
namespace Amazon::Runtime::Internal { class RuntimePipeline; }
namespace Amazon::Runtime::Internal::Auth { class AbstractAWSSigner; }
namespace Amazon::Runtime::Internal::Util { class Logger; }
namespace System { class Exception; }
namespace System { class IDisposable; }
namespace System { class String; }
namespace System { class Uri; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_ADD_AFTERRESPONSEEVENT_OFFSET UNITYSDK_OFFSET(0xD5A1110)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_ADD_BEFOREMARSHALLINGEVENT_OFFSET UNITYSDK_OFFSET(0xD59D320)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_ADD_BEFOREREQUESTEVENT_OFFSET UNITYSDK_OFFSET(0xD5A0E80)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_ADD_EXCEPTIONEVENT_OFFSET UNITYSDK_OFFSET(0xD59E8C0)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_BUILDRUNTIMEPIPELINE_OFFSET UNITYSDK_OFFSET(0xD59FBE0)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_CLONECONFIG_1_OFFSET UNITYSDK_OFFSET(0xD59D5F0)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_COMPOSEURL_1_OFFSET UNITYSDK_OFFSET(0xD5A0D30)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_COMPOSEURL_OFFSET UNITYSDK_OFFSET(0xD59EA60)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_CUSTOMIZERUNTIMEPIPELINE_OFFSET UNITYSDK_OFFSET(0xD5A0B80)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD5A0D00)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD59CFB0)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_DONTUNESCAPEPATHDOTSANDSLASHES_OFFSET UNITYSDK_OFFSET(0xD59E460)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_ENDPOINTOPERATION_OFFSET UNITYSDK_OFFSET(0xD59E8B0)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xD59CFA0)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_GET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD5A1100)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_GET_ENDPOINTDISCOVERYRESOLVER_OFFSET UNITYSDK_OFFSET(0xD59DB00)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_GET_RUNTIMEPIPELINE_OFFSET UNITYSDK_OFFSET(0xD59E440)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_GET_SERVICEMETADATA_OFFSET UNITYSDK_OFFSET(0xD59E450)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_GET_SIGNER_OFFSET UNITYSDK_OFFSET(0xD59D5D0)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_GET_SUPPORTRESPONSELOGGING_OFFSET UNITYSDK_OFFSET(0xD59E470)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD59DB10)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_PROCESSEXCEPTIONHANDLERS_OFFSET UNITYSDK_OFFSET(0xD5A0FB0)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_PROCESSPREREQUESTHANDLERS_OFFSET UNITYSDK_OFFSET(0xD59FA40)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_PROCESSREQUESTHANDLERS_OFFSET UNITYSDK_OFFSET(0xD59DC50)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_PROCESSRESPONSEHANDLERS_OFFSET UNITYSDK_OFFSET(0xD59E150)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_REMOVE_AFTERRESPONSEEVENT_OFFSET UNITYSDK_OFFSET(0xD59DB20)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_REMOVE_BEFOREMARSHALLINGEVENT_OFFSET UNITYSDK_OFFSET(0xD5A0D40)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_REMOVE_BEFOREREQUESTEVENT_OFFSET UNITYSDK_OFFSET(0xD5A0B90)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_REMOVE_EXCEPTIONEVENT_OFFSET UNITYSDK_OFFSET(0xD59E480)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_SETUPCSMHANDLER_OFFSET UNITYSDK_OFFSET(0xD59D450)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_SET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD59D310)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_SET_ENDPOINTDISCOVERYRESOLVER_OFFSET UNITYSDK_OFFSET(0xD59E430)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_SET_RUNTIMEPIPELINE_OFFSET UNITYSDK_OFFSET(0xD59D5E0)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_SET_SIGNER_OFFSET UNITYSDK_OFFSET(0xD5A0E70)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_THROWIFDISPOSED_OFFSET UNITYSDK_OFFSET(0xD59E9F0)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT_UPDATESECURITYPROTOCOL_OFFSET UNITYSDK_OFFSET(0xD59E5B0)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD59E830)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD59D120)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD59D070)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int AmazonServiceClient_TypeDefinitionIndex = 41071;

	class AmazonServiceClient : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet__isProtocolUpdated()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AmazonServiceClient_TypeDefinitionIndex)->GetStaticField(0x119, 1);
		}
		::Amazon::Runtime::Internal::EndpointDiscoveryResolverBase* _EndpointDiscoveryResolver_k__BackingField; // 0x10
		::Amazon::Runtime::RequestEventHandler* mBeforeRequestEvent; // 0x18
		::Amazon::Runtime::Internal::Util::Logger* _logger; // 0x20
		::Amazon::Runtime::ResponseEventHandler* mAfterResponseEvent; // 0x28
		::Amazon::Runtime::ExceptionEventHandler* mExceptionEvent; // 0x30
		::Amazon::Runtime::AWSCredentials* _Credentials_k__BackingField; // 0x38
		::Amazon::Runtime::Internal::IServiceMetadata* _ServiceMetadata_k__BackingField; // 0x40
		::Amazon::Runtime::ClientConfig* _config; // 0x48
		::Amazon::Runtime::Internal::Auth::AbstractAWSSigner* _Signer_k__BackingField; // 0x50
		::System::IDisposable* _uptimeMetricMeasurer; // 0x58
		::Amazon::Runtime::PreRequestEventHandler* mBeforeMarshallingEvent; // 0x60
		::System::Object* _lock; // 0x68
		::Amazon::Runtime::Internal::RuntimePipeline* _RuntimePipeline_k__BackingField; // 0x70
		::System::Boolean _disposed; // 0x78

		::System::Void _ctor(::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42, ::Amazon::Runtime::ClientConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::Amazon::Runtime::ClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT__CTOR_OFFSET))(this, E195B614FC95CA30, F1077A1799F60F42, F060E33C3417F783);
		}

		::System::Void _ctor_1(::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42, ::System::String* FE0F94318EEBD119, ::Amazon::Runtime::ClientConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::Amazon::Runtime::ClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT__CTOR_1_OFFSET))(this, E195B614FC95CA30, F1077A1799F60F42, FE0F94318EEBD119, F060E33C3417F783);
		}

		::System::Void _ctor_2(::Amazon::Runtime::AWSCredentials* FA6700F80303945A, ::Amazon::Runtime::ClientConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::AWSCredentials*, ::Amazon::Runtime::ClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT__CTOR_2_OFFSET))(this, FA6700F80303945A, F060E33C3417F783);
		}

		::Amazon::Runtime::IClientConfig* get_Config()
		{
			return ((::Amazon::Runtime::IClientConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_GET_CONFIG_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void set_Credentials(::Amazon::Runtime::AWSCredentials* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::AWSCredentials*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_SET_CREDENTIALS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_BeforeMarshallingEvent(::Amazon::Runtime::PreRequestEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::PreRequestEventHandler*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_ADD_BEFOREMARSHALLINGEVENT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void SetupCSMHandler(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::System::Void(*)(::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_SETUPCSMHANDLER_OFFSET))(FFE2F5472A24538E);
		}

		::Amazon::Runtime::Internal::Auth::AbstractAWSSigner* get_Signer()
		{
			return ((::Amazon::Runtime::Internal::Auth::AbstractAWSSigner*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_GET_SIGNER_OFFSET))(this);
		}

		::System::Void set_RuntimePipeline(::Amazon::Runtime::Internal::RuntimePipeline* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::RuntimePipeline*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_SET_RUNTIMEPIPELINE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CloneConfig_1(::Amazon::Runtime::ClientConfig* B63843BE4E92A93F)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::ClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_CLONECONFIG_1_OFFSET))(this, B63843BE4E92A93F);
		}

		::Amazon::Runtime::Internal::EndpointDiscoveryResolverBase* get_EndpointDiscoveryResolver()
		{
			return ((::Amazon::Runtime::Internal::EndpointDiscoveryResolverBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_GET_ENDPOINTDISCOVERYRESOLVER_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_INITIALIZE_OFFSET))(this);
		}

		::System::Void remove_AfterResponseEvent(::Amazon::Runtime::ResponseEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::ResponseEventHandler*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_REMOVE_AFTERRESPONSEEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ProcessRequestHandlers(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_PROCESSREQUESTHANDLERS_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Void ProcessResponseHandlers(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_PROCESSRESPONSEHANDLERS_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Void set_EndpointDiscoveryResolver(::Amazon::Runtime::Internal::EndpointDiscoveryResolverBase* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::EndpointDiscoveryResolverBase*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_SET_ENDPOINTDISCOVERYRESOLVER_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::Internal::RuntimePipeline* get_RuntimePipeline()
		{
			return ((::Amazon::Runtime::Internal::RuntimePipeline*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_GET_RUNTIMEPIPELINE_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::IServiceMetadata* get_ServiceMetadata()
		{
			return ((::Amazon::Runtime::Internal::IServiceMetadata*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_GET_SERVICEMETADATA_OFFSET))(this);
		}

		static ::System::Void DontUnescapePathDotsAndSlashes(::System::Uri* A5C4E8F89092F484)
		{
			return ((::System::Void(*)(::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_DONTUNESCAPEPATHDOTSANDSLASHES_OFFSET))(A5C4E8F89092F484);
		}

		::System::Boolean get_SupportResponseLogging()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_GET_SUPPORTRESPONSELOGGING_OFFSET))(this);
		}

		::System::Void remove_ExceptionEvent(::Amazon::Runtime::ExceptionEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::ExceptionEventHandler*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_REMOVE_EXCEPTIONEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateSecurityProtocol()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_UPDATESECURITYPROTOCOL_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::Amazon::Runtime::Internal::DiscoveryEndpointBase*>* EndpointOperation(::Amazon::Runtime::Internal::EndpointOperationContextBase* EFF8DE3240CAF48C)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Amazon::Runtime::Internal::DiscoveryEndpointBase*>*(*)(::PVOID, ::Amazon::Runtime::Internal::EndpointOperationContextBase*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_ENDPOINTOPERATION_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void add_ExceptionEvent(::Amazon::Runtime::ExceptionEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::ExceptionEventHandler*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_ADD_EXCEPTIONEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ThrowIfDisposed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_THROWIFDISPOSED_OFFSET))(this);
		}

		static ::System::Uri* ComposeUrl(::Amazon::Runtime::Internal::IRequest* F35A855F70A7B4EC, ::System::Boolean FE51217B1DD95BAF)
		{
			return ((::System::Uri*(*)(::Amazon::Runtime::Internal::IRequest*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_COMPOSEURL_OFFSET))(F35A855F70A7B4EC, FE51217B1DD95BAF);
		}

		::System::Void ProcessPreRequestHandlers(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_PROCESSPREREQUESTHANDLERS_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Void CustomizeRuntimePipeline(::Amazon::Runtime::Internal::RuntimePipeline* B5BAC32DB0D5A83E)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::RuntimePipeline*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_CUSTOMIZERUNTIMEPIPELINE_OFFSET))(this, B5BAC32DB0D5A83E);
		}

		::System::Void remove_BeforeRequestEvent(::Amazon::Runtime::RequestEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::RequestEventHandler*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_REMOVE_BEFOREREQUESTEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BuildRuntimePipeline()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_BUILDRUNTIMEPIPELINE_OFFSET))(this);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_DISPOSE_1_OFFSET))(this);
		}

		static ::System::Uri* ComposeUrl_1(::Amazon::Runtime::Internal::IRequest* A9D0893D48173456)
		{
			return ((::System::Uri*(*)(::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_COMPOSEURL_1_OFFSET))(A9D0893D48173456);
		}

		::System::Void remove_BeforeMarshallingEvent(::Amazon::Runtime::PreRequestEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::PreRequestEventHandler*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_REMOVE_BEFOREMARSHALLINGEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Signer(::Amazon::Runtime::Internal::Auth::AbstractAWSSigner* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Auth::AbstractAWSSigner*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_SET_SIGNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_BeforeRequestEvent(::Amazon::Runtime::RequestEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::RequestEventHandler*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_ADD_BEFOREREQUESTEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ProcessExceptionHandlers(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_PROCESSEXCEPTIONHANDLERS_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}

		::Amazon::Runtime::AWSCredentials* get_Credentials()
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_GET_CREDENTIALS_OFFSET))(this);
		}

		::System::Void add_AfterResponseEvent(::Amazon::Runtime::ResponseEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::ResponseEventHandler*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT_ADD_AFTERRESPONSEEVENT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
