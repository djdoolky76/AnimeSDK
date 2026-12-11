#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Transform/XmlResponseUnmarshaller.h"
#include "unitysdk/System/Net/HttpStatusCode.h"

namespace Amazon::Runtime { class AmazonServiceException; }
namespace Amazon::Runtime { class AmazonWebServiceResponse; }
namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime::Internal::Transform { class IWebResponseData; }
namespace Amazon::Runtime::Internal::Transform { class UnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Util { class RequestMetrics; }
namespace Amazon::S3 { class AmazonS3Exception; }
namespace Amazon::S3::Model::Internal::MarshallTransformations { class S3ErrorResponse; }
namespace System { class Exception; }
namespace System::IO { class Stream; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3REPONSEUNMARSHALLER_CONSTRUCTS3EXCEPTION_OFFSET UNITYSDK_OFFSET(0xD73FA40)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3REPONSEUNMARSHALLER_CONSTRUCTUNMARSHALLERCONTEXT_1_OFFSET UNITYSDK_OFFSET(0xD73FB70)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3REPONSEUNMARSHALLER_CONSTRUCTUNMARSHALLERCONTEXT_OFFSET UNITYSDK_OFFSET(0xD73E2E0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3REPONSEUNMARSHALLER_CREATECONTEXT_1_OFFSET UNITYSDK_OFFSET(0xD73FB30)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3REPONSEUNMARSHALLER_CREATECONTEXT_OFFSET UNITYSDK_OFFSET(0xD73E420)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3REPONSEUNMARSHALLER_UNMARSHALLEXCEPTION_OFFSET UNITYSDK_OFFSET(0xD73EA20)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3REPONSEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD73E670)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3REPONSEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7087F0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int S3ReponseUnmarshaller_TypeDefinitionIndex = 53461;

	class S3ReponseUnmarshaller : public ::Amazon::Runtime::Internal::Transform::XmlResponseUnmarshaller
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3REPONSEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::Transform::UnmarshallerContext* ConstructUnmarshallerContext(::System::IO::Stream* A6069F2EB7A89043, ::System::Boolean B18A0D8F644BD9DC, ::Amazon::Runtime::Internal::Transform::IWebResponseData* A936280392CF0003, ::System::Boolean E35DA172A49B6120, ::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::Amazon::Runtime::Internal::Transform::UnmarshallerContext*(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean, ::Amazon::Runtime::Internal::Transform::IWebResponseData*, ::System::Boolean, ::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3REPONSEUNMARSHALLER_CONSTRUCTUNMARSHALLERCONTEXT_OFFSET))(this, A6069F2EB7A89043, B18A0D8F644BD9DC, A936280392CF0003, E35DA172A49B6120, FFE2F5472A24538E);
		}

		::Amazon::Runtime::Internal::Transform::UnmarshallerContext* CreateContext(::Amazon::Runtime::Internal::Transform::IWebResponseData* A936280392CF0003, ::System::Boolean F45004E757D35C8B, ::System::IO::Stream* EB30153A0677D6FC, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::System::Boolean E35DA172A49B6120, ::Amazon::Runtime::IRequestContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::Runtime::Internal::Transform::UnmarshallerContext*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::IWebResponseData*, ::System::Boolean, ::System::IO::Stream*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::System::Boolean, ::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3REPONSEUNMARSHALLER_CREATECONTEXT_OFFSET))(this, A936280392CF0003, F45004E757D35C8B, EB30153A0677D6FC, B488A9FE04529795, E35DA172A49B6120, EFF8DE3240CAF48C);
		}

		::Amazon::Runtime::AmazonWebServiceResponse* Unmarshall(::Amazon::Runtime::Internal::Transform::UnmarshallerContext* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::AmazonWebServiceResponse*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::UnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3REPONSEUNMARSHALLER_UNMARSHALL_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Amazon::Runtime::AmazonServiceException* UnmarshallException(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C, ::System::Exception* BA89C783CA024668, ::System::Net::HttpStatusCode F50E3432EB28C8F0)
		{
			return ((::Amazon::Runtime::AmazonServiceException*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*, ::System::Exception*, ::System::Net::HttpStatusCode))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3REPONSEUNMARSHALLER_UNMARSHALLEXCEPTION_OFFSET))(this, EFF8DE3240CAF48C, BA89C783CA024668, F50E3432EB28C8F0);
		}

		::Amazon::Runtime::Internal::Transform::UnmarshallerContext* CreateContext_1(::Amazon::Runtime::Internal::Transform::IWebResponseData* A936280392CF0003, ::System::Boolean F45004E757D35C8B, ::System::IO::Stream* EB30153A0677D6FC, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::System::Boolean E35DA172A49B6120)
		{
			return ((::Amazon::Runtime::Internal::Transform::UnmarshallerContext*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::IWebResponseData*, ::System::Boolean, ::System::IO::Stream*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3REPONSEUNMARSHALLER_CREATECONTEXT_1_OFFSET))(this, A936280392CF0003, F45004E757D35C8B, EB30153A0677D6FC, B488A9FE04529795, E35DA172A49B6120);
		}

		::Amazon::S3::AmazonS3Exception* ConstructS3Exception(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C, ::Amazon::S3::Model::Internal::MarshallTransformations::S3ErrorResponse* A30F04B17E838B7D, ::System::Exception* BA89C783CA024668, ::System::Net::HttpStatusCode F50E3432EB28C8F0)
		{
			return ((::Amazon::S3::AmazonS3Exception*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*, ::Amazon::S3::Model::Internal::MarshallTransformations::S3ErrorResponse*, ::System::Exception*, ::System::Net::HttpStatusCode))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3REPONSEUNMARSHALLER_CONSTRUCTS3EXCEPTION_OFFSET))(this, EFF8DE3240CAF48C, A30F04B17E838B7D, BA89C783CA024668, F50E3432EB28C8F0);
		}

		::Amazon::Runtime::Internal::Transform::UnmarshallerContext* ConstructUnmarshallerContext_1(::System::IO::Stream* A6069F2EB7A89043, ::System::Boolean B18A0D8F644BD9DC, ::Amazon::Runtime::Internal::Transform::IWebResponseData* A936280392CF0003, ::System::Boolean E35DA172A49B6120)
		{
			return ((::Amazon::Runtime::Internal::Transform::UnmarshallerContext*(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean, ::Amazon::Runtime::Internal::Transform::IWebResponseData*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3REPONSEUNMARSHALLER_CONSTRUCTUNMARSHALLERCONTEXT_1_OFFSET))(this, A6069F2EB7A89043, B18A0D8F644BD9DC, A936280392CF0003, E35DA172A49B6120);
		}
	};
}
