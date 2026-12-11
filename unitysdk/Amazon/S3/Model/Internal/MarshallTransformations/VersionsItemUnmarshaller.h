#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class S3ObjectVersion; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_VERSIONSITEMUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD749420)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_VERSIONSITEMUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD74A850)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_VERSIONSITEMUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD749480)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_VERSIONSITEMUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD749470)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int VersionsItemUnmarshaller_TypeDefinitionIndex = 53486;

	class VersionsItemUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::VersionsItemUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::VersionsItemUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(VersionsItemUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x4048, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_VERSIONSITEMUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::VersionsItemUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::VersionsItemUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_VERSIONSITEMUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::S3ObjectVersion* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::S3ObjectVersion*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_VERSIONSITEMUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::S3ObjectVersion* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::S3ObjectVersion*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_VERSIONSITEMUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
