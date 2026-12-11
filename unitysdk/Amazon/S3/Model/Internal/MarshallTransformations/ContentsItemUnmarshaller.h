#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class S3Object; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CONTENTSITEMUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD72E4E0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CONTENTSITEMUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD72E530)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CONTENTSITEMUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD784200)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CONTENTSITEMUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7841F0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int ContentsItemUnmarshaller_TypeDefinitionIndex = 53677;

	class ContentsItemUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::ContentsItemUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::ContentsItemUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(ContentsItemUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3C60, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CONTENTSITEMUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::ContentsItemUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::ContentsItemUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CONTENTSITEMUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::S3Object* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::S3Object*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CONTENTSITEMUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::S3Object* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::S3Object*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CONTENTSITEMUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
