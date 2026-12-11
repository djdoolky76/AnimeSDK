#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class MultipartUpload; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_MULTIPARTUPLOADUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD74EFE0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_MULTIPARTUPLOADUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD74F050)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_MULTIPARTUPLOADUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD74F040)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_MULTIPARTUPLOADUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD74F030)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int MultipartUploadUnmarshaller_TypeDefinitionIndex = 53502;

	class MultipartUploadUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::MultipartUploadUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::MultipartUploadUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(MultipartUploadUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3ED0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_MULTIPARTUPLOADUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::MultipartUploadUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::MultipartUploadUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_MULTIPARTUPLOADUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::MultipartUpload* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::MultipartUpload*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_MULTIPARTUPLOADUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::MultipartUpload* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::MultipartUpload*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_MULTIPARTUPLOADUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
