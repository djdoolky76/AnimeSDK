#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ExceptionEventArgs.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace System { class Exception; }
namespace System { class String; }
namespace System { class Uri; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_CREATE_OFFSET UNITYSDK_OFFSET(0xD5844F0)
#define AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_GET_ENDPOINT_OFFSET UNITYSDK_OFFSET(0xD5844C0)
#define AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_GET_EXCEPTION_OFFSET UNITYSDK_OFFSET(0xD5844E0)
#define AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0xD584460)
#define AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_GET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0xD584480)
#define AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_GET_REQUEST_OFFSET UNITYSDK_OFFSET(0xD584450)
#define AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_GET_SERVICENAME_OFFSET UNITYSDK_OFFSET(0xD5844B0)
#define AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_SET_ENDPOINT_OFFSET UNITYSDK_OFFSET(0xD584770)
#define AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_SET_EXCEPTION_OFFSET UNITYSDK_OFFSET(0xD5844D0)
#define AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_SET_HEADERS_OFFSET UNITYSDK_OFFSET(0xD584440)
#define AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_SET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0xD5844A0)
#define AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_SET_REQUEST_OFFSET UNITYSDK_OFFSET(0xD584470)
#define AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_SET_SERVICENAME_OFFSET UNITYSDK_OFFSET(0xD584490)
#define AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD584420)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int WebServiceExceptionEventArgs_TypeDefinitionIndex = 40952;

	class WebServiceExceptionEventArgs : public ::Amazon::Runtime::ExceptionEventArgs
	{
	public:
		::Amazon::Runtime::AmazonWebServiceRequest* _Request_k__BackingField; // 0x10
		::System::Exception* _Exception_k__BackingField; // 0x18
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* _Headers_k__BackingField; // 0x20
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* _Parameters_k__BackingField; // 0x28
		::System::Uri* _Endpoint_k__BackingField; // 0x30
		::System::String* _ServiceName_k__BackingField; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS__CTOR_OFFSET))(this);
		}

		::System::Void set_Headers(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_SET_HEADERS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::AmazonWebServiceRequest* get_Request()
		{
			return ((::Amazon::Runtime::AmazonWebServiceRequest*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_GET_REQUEST_OFFSET))(this);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* get_Headers()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_GET_HEADERS_OFFSET))(this);
		}

		::System::Void set_Request(::Amazon::Runtime::AmazonWebServiceRequest* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_SET_REQUEST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* get_Parameters()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_GET_PARAMETERS_OFFSET))(this);
		}

		::System::Void set_ServiceName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_SET_SERVICENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Parameters(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_SET_PARAMETERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ServiceName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_GET_SERVICENAME_OFFSET))(this);
		}

		::System::Uri* get_Endpoint()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_GET_ENDPOINT_OFFSET))(this);
		}

		::System::Void set_Exception(::System::Exception* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_SET_EXCEPTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Exception* get_Exception()
		{
			return ((::System::Exception*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_GET_EXCEPTION_OFFSET))(this);
		}

		static ::Amazon::Runtime::WebServiceExceptionEventArgs* Create(::System::Exception* E0E1EC7099D70548, ::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::Amazon::Runtime::WebServiceExceptionEventArgs*(*)(::System::Exception*, ::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_CREATE_OFFSET))(E0E1EC7099D70548, F57FC2D4DBE7DE61);
		}

		::System::Void set_Endpoint(::System::Uri* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_WEBSERVICEEXCEPTIONEVENTARGS_SET_ENDPOINT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
