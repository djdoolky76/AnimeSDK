#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/Internal/MarshallTransformations/S3ReponseUnmarshaller.h"

namespace Amazon::Runtime { class AmazonWebServiceResponse; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETTAGGINGRESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6DD9B0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETTAGGINGRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD6DDA10)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETTAGGINGRESPONSEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6DDA00)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int PutBucketTaggingResponseUnmarshaller_TypeDefinitionIndex = 53268;

	class PutBucketTaggingResponseUnmarshaller : public ::Amazon::S3::Model::Internal::MarshallTransformations::S3ReponseUnmarshaller
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::PutBucketTaggingResponseUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::PutBucketTaggingResponseUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(PutBucketTaggingResponseUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3278, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETTAGGINGRESPONSEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::PutBucketTaggingResponseUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::PutBucketTaggingResponseUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETTAGGINGRESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::AmazonWebServiceResponse* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::Runtime::AmazonWebServiceResponse*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETTAGGINGRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
