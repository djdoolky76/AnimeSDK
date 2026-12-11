#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class Owner; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OWNERUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD68BC20)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OWNERUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6B5510)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OWNERUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD68BC70)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OWNERUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6B5520)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int OwnerUnmarshaller_TypeDefinitionIndex = 53099;

	class OwnerUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::OwnerUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::OwnerUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(OwnerUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3218, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OWNERUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::Owner* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::Owner*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OWNERUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::Owner* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::Owner*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OWNERUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::OwnerUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::OwnerUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OWNERUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
