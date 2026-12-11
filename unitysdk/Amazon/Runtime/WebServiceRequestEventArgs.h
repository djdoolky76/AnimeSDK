#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/RequestEventArgs.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::Runtime::Internal { class ParameterCollection; }
namespace System { class String; }
namespace System { class Uri; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_CREATE_OFFSET UNITYSDK_OFFSET(0xD59DE90)
#define AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_GET_ENDPOINT_OFFSET UNITYSDK_OFFSET(0xD5CBF90)
#define AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0xD5CC050)
#define AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_GET_ORIGINALREQUEST_OFFSET UNITYSDK_OFFSET(0xD5CC030)
#define AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_GET_PARAMETERCOLLECTION_OFFSET UNITYSDK_OFFSET(0xD5CBFC0)
#define AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_GET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0xD5CBF80)
#define AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_GET_REQUEST_OFFSET UNITYSDK_OFFSET(0xD5CC010)
#define AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_GET_SERVICENAME_OFFSET UNITYSDK_OFFSET(0xD5CBFA0)
#define AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_SET_ENDPOINT_OFFSET UNITYSDK_OFFSET(0xD5CBFD0)
#define AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_SET_HEADERS_OFFSET UNITYSDK_OFFSET(0xD5CBFE0)
#define AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_SET_PARAMETERCOLLECTION_OFFSET UNITYSDK_OFFSET(0xD5CBFB0)
#define AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_SET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0xD5CBF70)
#define AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_SET_REQUEST_OFFSET UNITYSDK_OFFSET(0xD5CC020)
#define AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_SET_SERVICENAME_OFFSET UNITYSDK_OFFSET(0xD5CC040)
#define AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD5CBFF0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int WebServiceRequestEventArgs_TypeDefinitionIndex = 41196;

	class WebServiceRequestEventArgs : public ::Amazon::Runtime::RequestEventArgs
	{
	public:
		::Amazon::Runtime::Internal::ParameterCollection* _ParameterCollection_k__BackingField; // 0x10
		::System::String* _ServiceName_k__BackingField; // 0x18
		::System::Uri* _Endpoint_k__BackingField; // 0x20
		::Amazon::Runtime::AmazonWebServiceRequest* _Request_k__BackingField; // 0x28
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* _Headers_k__BackingField; // 0x30
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* _Parameters_k__BackingField; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS__CTOR_OFFSET))(this);
		}

		::System::Void set_Parameters(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_SET_PARAMETERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* get_Parameters()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_GET_PARAMETERS_OFFSET))(this);
		}

		::System::Uri* get_Endpoint()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_GET_ENDPOINT_OFFSET))(this);
		}

		::System::String* get_ServiceName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_GET_SERVICENAME_OFFSET))(this);
		}

		::System::Void set_ParameterCollection(::Amazon::Runtime::Internal::ParameterCollection* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::ParameterCollection*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_SET_PARAMETERCOLLECTION_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::Internal::ParameterCollection* get_ParameterCollection()
		{
			return ((::Amazon::Runtime::Internal::ParameterCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_GET_PARAMETERCOLLECTION_OFFSET))(this);
		}

		::System::Void set_Endpoint(::System::Uri* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_SET_ENDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Headers(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_SET_HEADERS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::Runtime::WebServiceRequestEventArgs* Create(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::Amazon::Runtime::WebServiceRequestEventArgs*(*)(::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_CREATE_OFFSET))(F57FC2D4DBE7DE61);
		}

		::Amazon::Runtime::AmazonWebServiceRequest* get_Request()
		{
			return ((::Amazon::Runtime::AmazonWebServiceRequest*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_GET_REQUEST_OFFSET))(this);
		}

		::System::Void set_Request(::Amazon::Runtime::AmazonWebServiceRequest* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_SET_REQUEST_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::AmazonWebServiceRequest* get_OriginalRequest()
		{
			return ((::Amazon::Runtime::AmazonWebServiceRequest*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_GET_ORIGINALREQUEST_OFFSET))(this);
		}

		::System::Void set_ServiceName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_SET_SERVICENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* get_Headers()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEREQUESTEVENTARGS_GET_HEADERS_OFFSET))(this);
		}
	};
}
