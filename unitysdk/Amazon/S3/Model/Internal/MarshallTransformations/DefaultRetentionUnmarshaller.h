#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class DefaultRetention; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DEFAULTRETENTIONUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD74D410)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DEFAULTRETENTIONUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD74CED0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DEFAULTRETENTIONUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD74CEC0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DEFAULTRETENTIONUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD74D460)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int DefaultRetentionUnmarshaller_TypeDefinitionIndex = 53490;

	class DefaultRetentionUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::DefaultRetentionUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::DefaultRetentionUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(DefaultRetentionUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3C88, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DEFAULTRETENTIONUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::DefaultRetention* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::DefaultRetention*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DEFAULTRETENTIONUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::DefaultRetention* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::DefaultRetention*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DEFAULTRETENTIONUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::DefaultRetentionUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::DefaultRetentionUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DEFAULTRETENTIONUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
