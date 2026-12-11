#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class AnalyticsS3BucketDestination; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ANALYTICSS3BUCKETDESTINATIONUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD7569A0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ANALYTICSS3BUCKETDESTINATIONUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD756990)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ANALYTICSS3BUCKETDESTINATIONUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD756210)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ANALYTICSS3BUCKETDESTINATIONUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD756200)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int AnalyticsS3BucketDestinationUnmarshaller_TypeDefinitionIndex = 53523;

	class AnalyticsS3BucketDestinationUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::AnalyticsS3BucketDestinationUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::AnalyticsS3BucketDestinationUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(AnalyticsS3BucketDestinationUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3C30, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ANALYTICSS3BUCKETDESTINATIONUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::AnalyticsS3BucketDestination* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::AnalyticsS3BucketDestination*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ANALYTICSS3BUCKETDESTINATIONUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::AnalyticsS3BucketDestination* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::AnalyticsS3BucketDestination*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ANALYTICSS3BUCKETDESTINATIONUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::AnalyticsS3BucketDestinationUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::AnalyticsS3BucketDestinationUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ANALYTICSS3BUCKETDESTINATIONUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
