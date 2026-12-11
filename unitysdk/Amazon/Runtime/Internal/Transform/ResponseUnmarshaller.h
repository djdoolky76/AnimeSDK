#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/HttpStatusCode.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonServiceException; }
namespace Amazon::Runtime { class AmazonWebServiceResponse; }
namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime::Internal::Transform { class IWebResponseData; }
namespace Amazon::Runtime::Internal::Transform { class UnmarshallerContext; }
namespace Amazon::Runtime::Internal::Util { class RequestMetrics; }
namespace System { class Exception; }
namespace System::IO { class Stream; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEUNMARSHALLER_CREATECONTEXT_1_OFFSET UNITYSDK_OFFSET(0xD591ED0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEUNMARSHALLER_CREATECONTEXT_OFFSET UNITYSDK_OFFSET(0xD591E90)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEUNMARSHALLER_GET_HASSTREAMINGPROPERTY_OFFSET UNITYSDK_OFFSET(0xD591E30)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEUNMARSHALLER_SHOULDREADENTIRERESPONSE_OFFSET UNITYSDK_OFFSET(0xD591E40)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEUNMARSHALLER_UNMARSHALLEXCEPTION_OFFSET UNITYSDK_OFFSET(0xD591E50)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEUNMARSHALLER_UNMARSHALLRESPONSE_OFFSET UNITYSDK_OFFSET(0xD56D0A0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD591E80)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int ResponseUnmarshaller_TypeDefinitionIndex = 41026;

	class ResponseUnmarshaller : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_HasStreamingProperty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEUNMARSHALLER_GET_HASSTREAMINGPROPERTY_OFFSET))(this);
		}

		::System::Boolean ShouldReadEntireResponse(::Amazon::Runtime::Internal::Transform::IWebResponseData* A936280392CF0003, ::System::Boolean F45004E757D35C8B)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::IWebResponseData*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEUNMARSHALLER_SHOULDREADENTIRERESPONSE_OFFSET))(this, A936280392CF0003, F45004E757D35C8B);
		}

		::Amazon::Runtime::AmazonServiceException* UnmarshallException(::Amazon::Runtime::Internal::Transform::UnmarshallerContext* ED98CF975E7FF3B0, ::System::Exception* BA89C783CA024668, ::System::Net::HttpStatusCode F50E3432EB28C8F0)
		{
			return ((::Amazon::Runtime::AmazonServiceException*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::UnmarshallerContext*, ::System::Exception*, ::System::Net::HttpStatusCode))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEUNMARSHALLER_UNMARSHALLEXCEPTION_OFFSET))(this, ED98CF975E7FF3B0, BA89C783CA024668, F50E3432EB28C8F0);
		}

		::Amazon::Runtime::AmazonWebServiceResponse* UnmarshallResponse(::Amazon::Runtime::Internal::Transform::UnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::Runtime::AmazonWebServiceResponse*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::UnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEUNMARSHALLER_UNMARSHALLRESPONSE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::Runtime::Internal::Transform::UnmarshallerContext* CreateContext(::Amazon::Runtime::Internal::Transform::IWebResponseData* A936280392CF0003, ::System::Boolean F45004E757D35C8B, ::System::IO::Stream* EB30153A0677D6FC, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::System::Boolean E35DA172A49B6120)
		{
			return ((::Amazon::Runtime::Internal::Transform::UnmarshallerContext*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::IWebResponseData*, ::System::Boolean, ::System::IO::Stream*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEUNMARSHALLER_CREATECONTEXT_OFFSET))(this, A936280392CF0003, F45004E757D35C8B, EB30153A0677D6FC, B488A9FE04529795, E35DA172A49B6120);
		}

		::Amazon::Runtime::Internal::Transform::UnmarshallerContext* CreateContext_1(::Amazon::Runtime::Internal::Transform::IWebResponseData* A936280392CF0003, ::System::Boolean F45004E757D35C8B, ::System::IO::Stream* EB30153A0677D6FC, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::System::Boolean E35DA172A49B6120, ::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::Amazon::Runtime::Internal::Transform::UnmarshallerContext*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::IWebResponseData*, ::System::Boolean, ::System::IO::Stream*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::System::Boolean, ::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEUNMARSHALLER_CREATECONTEXT_1_OFFSET))(this, A936280392CF0003, F45004E757D35C8B, EB30153A0677D6FC, B488A9FE04529795, E35DA172A49B6120, FFE2F5472A24538E);
		}
	};
}
