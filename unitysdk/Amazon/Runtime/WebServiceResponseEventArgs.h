#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ResponseEventArgs.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime { class AmazonWebServiceResponse; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::Runtime::Internal::Transform { class IWebResponseData; }
namespace System { class String; }
namespace System { class Uri; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_CREATE_OFFSET UNITYSDK_OFFSET(0xD640C80)
#define AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_GET_ENDPOINT_OFFSET UNITYSDK_OFFSET(0xD6410E0)
#define AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_GET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0xD640BA0)
#define AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_GET_REQUESTHEADERS_OFFSET UNITYSDK_OFFSET(0xD640C70)
#define AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_GET_REQUEST_OFFSET UNITYSDK_OFFSET(0xD640C00)
#define AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_GET_RESPONSEHEADERS_OFFSET UNITYSDK_OFFSET(0xD640C40)
#define AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_GET_RESPONSE_OFFSET UNITYSDK_OFFSET(0xD640C10)
#define AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_GET_SERVICENAME_OFFSET UNITYSDK_OFFSET(0xD640C30)
#define AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_SET_ENDPOINT_OFFSET UNITYSDK_OFFSET(0xD640C60)
#define AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_SET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0xD6410D0)
#define AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_SET_REQUESTHEADERS_OFFSET UNITYSDK_OFFSET(0xD640C50)
#define AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_SET_REQUEST_OFFSET UNITYSDK_OFFSET(0xD640BB0)
#define AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_SET_RESPONSEHEADERS_OFFSET UNITYSDK_OFFSET(0xD640C20)
#define AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_SET_RESPONSE_OFFSET UNITYSDK_OFFSET(0xD640BE0)
#define AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_SET_SERVICENAME_OFFSET UNITYSDK_OFFSET(0xD640BF0)
#define AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD640BC0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int WebServiceResponseEventArgs_TypeDefinitionIndex = 41504;

	class WebServiceResponseEventArgs : public ::Amazon::Runtime::ResponseEventArgs
	{
	public:
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* _ResponseHeaders_k__BackingField; // 0x10
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* _Parameters_k__BackingField; // 0x18
		::System::Uri* _Endpoint_k__BackingField; // 0x20
		::Amazon::Runtime::AmazonWebServiceResponse* _Response_k__BackingField; // 0x28
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* _RequestHeaders_k__BackingField; // 0x30
		::Amazon::Runtime::AmazonWebServiceRequest* _Request_k__BackingField; // 0x38
		::System::String* _ServiceName_k__BackingField; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* get_Parameters()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_GET_PARAMETERS_OFFSET))(this);
		}

		::System::Void set_Request(::Amazon::Runtime::AmazonWebServiceRequest* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_SET_REQUEST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Response(::Amazon::Runtime::AmazonWebServiceResponse* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceResponse*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_SET_RESPONSE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ServiceName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_SET_SERVICENAME_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::AmazonWebServiceRequest* get_Request()
		{
			return ((::Amazon::Runtime::AmazonWebServiceRequest*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_GET_REQUEST_OFFSET))(this);
		}

		::Amazon::Runtime::AmazonWebServiceResponse* get_Response()
		{
			return ((::Amazon::Runtime::AmazonWebServiceResponse*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_GET_RESPONSE_OFFSET))(this);
		}

		::System::Void set_ResponseHeaders(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_SET_RESPONSEHEADERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ServiceName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_GET_SERVICENAME_OFFSET))(this);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* get_ResponseHeaders()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_GET_RESPONSEHEADERS_OFFSET))(this);
		}

		::System::Void set_RequestHeaders(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_SET_REQUESTHEADERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Endpoint(::System::Uri* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_SET_ENDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* get_RequestHeaders()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_GET_REQUESTHEADERS_OFFSET))(this);
		}

		static ::Amazon::Runtime::WebServiceResponseEventArgs* Create(::Amazon::Runtime::AmazonWebServiceResponse* A936280392CF0003, ::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::Internal::Transform::IWebResponseData* EECA2382BD8E6E86)
		{
			return ((::Amazon::Runtime::WebServiceResponseEventArgs*(*)(::Amazon::Runtime::AmazonWebServiceResponse*, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::Internal::Transform::IWebResponseData*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_CREATE_OFFSET))(A936280392CF0003, F57FC2D4DBE7DE61, EECA2382BD8E6E86);
		}

		::System::Void set_Parameters(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_SET_PARAMETERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Uri* get_Endpoint()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICERESPONSEEVENTARGS_GET_ENDPOINT_OFFSET))(this);
		}
	};
}
