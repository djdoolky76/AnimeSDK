#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class S3KeyFilter; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3KEYFILTERUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD75C460)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3KEYFILTERUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD75C4B0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3KEYFILTERUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD783E10)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3KEYFILTERUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7841E0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int S3KeyFilterUnmarshaller_TypeDefinitionIndex = 53676;

	class S3KeyFilterUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::S3KeyFilterUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::S3KeyFilterUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(S3KeyFilterUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3FF0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3KEYFILTERUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::S3KeyFilter* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::S3KeyFilter*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3KEYFILTERUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::S3KeyFilter* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::S3KeyFilter*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3KEYFILTERUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::S3KeyFilterUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::S3KeyFilterUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3KEYFILTERUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
