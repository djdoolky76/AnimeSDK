#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class S3Bucket; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_BUCKETUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD68B690)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_BUCKETUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6E2B60)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_BUCKETUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD68B6E0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_BUCKETUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6E2B50)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int BucketUnmarshaller_TypeDefinitionIndex = 53290;

	class BucketUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::BucketUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::BucketUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(BucketUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x2FE0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_BUCKETUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::S3Bucket* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::S3Bucket*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_BUCKETUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::S3Bucket* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::S3Bucket*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_BUCKETUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::BucketUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::BucketUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_BUCKETUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
