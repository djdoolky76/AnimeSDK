#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class EndpointDiscoveryDataBase; }
namespace Amazon::Runtime::Internal { class EndpointOperationDelegate; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::Runtime::Internal::Transform { class ResponseUnmarshaller; }
namespace Amazon::Runtime::Internal::Transform { template <typename T1, typename T2> class IMarshaller_2; }

#define AMAZON_RUNTIME_INTERNAL_INVOKEOPTIONSBASE_GET_ENDPOINTDISCOVERYMARSHALLER_OFFSET UNITYSDK_OFFSET(0xD664460)
#define AMAZON_RUNTIME_INTERNAL_INVOKEOPTIONSBASE_GET_ENDPOINTOPERATION_OFFSET UNITYSDK_OFFSET(0xD664450)
#define AMAZON_RUNTIME_INTERNAL_INVOKEOPTIONSBASE_GET_REQUESTMARSHALLER_OFFSET UNITYSDK_OFFSET(0xD664430)
#define AMAZON_RUNTIME_INTERNAL_INVOKEOPTIONSBASE_GET_RESPONSEUNMARSHALLER_OFFSET UNITYSDK_OFFSET(0xD664490)
#define AMAZON_RUNTIME_INTERNAL_INVOKEOPTIONSBASE_SET_ENDPOINTDISCOVERYMARSHALLER_OFFSET UNITYSDK_OFFSET(0xD664480)
#define AMAZON_RUNTIME_INTERNAL_INVOKEOPTIONSBASE_SET_ENDPOINTOPERATION_OFFSET UNITYSDK_OFFSET(0xD664470)
#define AMAZON_RUNTIME_INTERNAL_INVOKEOPTIONSBASE_SET_REQUESTMARSHALLER_OFFSET UNITYSDK_OFFSET(0xD664420)
#define AMAZON_RUNTIME_INTERNAL_INVOKEOPTIONSBASE_SET_RESPONSEUNMARSHALLER_OFFSET UNITYSDK_OFFSET(0xD664440)
#define AMAZON_RUNTIME_INTERNAL_INVOKEOPTIONSBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6644A0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int InvokeOptionsBase_TypeDefinitionIndex = 41632;

	class InvokeOptionsBase : public ::System::Object
	{
	public:
		::Amazon::Runtime::Internal::Transform::IMarshaller_2<::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::AmazonWebServiceRequest*>* _requestMarshaller; // 0x10
		::Amazon::Runtime::Internal::EndpointOperationDelegate* _endpointOperation; // 0x18
		::Amazon::Runtime::Internal::Transform::ResponseUnmarshaller* _responseUnmarshaller; // 0x20
		::Amazon::Runtime::Internal::Transform::IMarshaller_2<::Amazon::Runtime::Internal::EndpointDiscoveryDataBase*, ::Amazon::Runtime::AmazonWebServiceRequest*>* _endpointDiscoveryMarshaller; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INVOKEOPTIONSBASE__CTOR_OFFSET))(this);
		}

		::System::Void set_RequestMarshaller(::Amazon::Runtime::Internal::Transform::IMarshaller_2<::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::AmazonWebServiceRequest*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::IMarshaller_2<::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::AmazonWebServiceRequest*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INVOKEOPTIONSBASE_SET_REQUESTMARSHALLER_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::Internal::Transform::IMarshaller_2<::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::AmazonWebServiceRequest*>* get_RequestMarshaller()
		{
			return ((::Amazon::Runtime::Internal::Transform::IMarshaller_2<::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::AmazonWebServiceRequest*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INVOKEOPTIONSBASE_GET_REQUESTMARSHALLER_OFFSET))(this);
		}

		::System::Void set_ResponseUnmarshaller(::Amazon::Runtime::Internal::Transform::ResponseUnmarshaller* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::ResponseUnmarshaller*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INVOKEOPTIONSBASE_SET_RESPONSEUNMARSHALLER_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::Internal::EndpointOperationDelegate* get_EndpointOperation()
		{
			return ((::Amazon::Runtime::Internal::EndpointOperationDelegate*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INVOKEOPTIONSBASE_GET_ENDPOINTOPERATION_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::Transform::IMarshaller_2<::Amazon::Runtime::Internal::EndpointDiscoveryDataBase*, ::Amazon::Runtime::AmazonWebServiceRequest*>* get_EndpointDiscoveryMarshaller()
		{
			return ((::Amazon::Runtime::Internal::Transform::IMarshaller_2<::Amazon::Runtime::Internal::EndpointDiscoveryDataBase*, ::Amazon::Runtime::AmazonWebServiceRequest*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INVOKEOPTIONSBASE_GET_ENDPOINTDISCOVERYMARSHALLER_OFFSET))(this);
		}

		::System::Void set_EndpointOperation(::Amazon::Runtime::Internal::EndpointOperationDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::EndpointOperationDelegate*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INVOKEOPTIONSBASE_SET_ENDPOINTOPERATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EndpointDiscoveryMarshaller(::Amazon::Runtime::Internal::Transform::IMarshaller_2<::Amazon::Runtime::Internal::EndpointDiscoveryDataBase*, ::Amazon::Runtime::AmazonWebServiceRequest*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::IMarshaller_2<::Amazon::Runtime::Internal::EndpointDiscoveryDataBase*, ::Amazon::Runtime::AmazonWebServiceRequest*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INVOKEOPTIONSBASE_SET_ENDPOINTDISCOVERYMARSHALLER_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::Internal::Transform::ResponseUnmarshaller* get_ResponseUnmarshaller()
		{
			return ((::Amazon::Runtime::Internal::Transform::ResponseUnmarshaller*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INVOKEOPTIONSBASE_GET_RESPONSEUNMARSHALLER_OFFSET))(this);
		}
	};
}
