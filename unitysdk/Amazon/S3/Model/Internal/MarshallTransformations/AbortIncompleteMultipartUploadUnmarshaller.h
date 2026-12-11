#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class LifecycleRuleAbortIncompleteMultipartUpload; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ABORTINCOMPLETEMULTIPARTUPLOADUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD7AD1B0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ABORTINCOMPLETEMULTIPARTUPLOADUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD7AD210)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ABORTINCOMPLETEMULTIPARTUPLOADUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD7AD1A0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ABORTINCOMPLETEMULTIPARTUPLOADUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7AD200)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int AbortIncompleteMultipartUploadUnmarshaller_TypeDefinitionIndex = 53777;

	class AbortIncompleteMultipartUploadUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::AbortIncompleteMultipartUploadUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::AbortIncompleteMultipartUploadUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(AbortIncompleteMultipartUploadUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x4218, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ABORTINCOMPLETEMULTIPARTUPLOADUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::LifecycleRuleAbortIncompleteMultipartUpload* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::LifecycleRuleAbortIncompleteMultipartUpload*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ABORTINCOMPLETEMULTIPARTUPLOADUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::AbortIncompleteMultipartUploadUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::AbortIncompleteMultipartUploadUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ABORTINCOMPLETEMULTIPARTUPLOADUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::LifecycleRuleAbortIncompleteMultipartUpload* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::LifecycleRuleAbortIncompleteMultipartUpload*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ABORTINCOMPLETEMULTIPARTUPLOADUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
