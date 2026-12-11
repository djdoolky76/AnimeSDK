#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class PublicAccessBlockConfiguration; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUBLICACCESSBLOCKCONFIGURATIONUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6C6D60)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUBLICACCESSBLOCKCONFIGURATIONUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6C6DB0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUBLICACCESSBLOCKCONFIGURATIONUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD6CC230)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUBLICACCESSBLOCKCONFIGURATIONUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6CC240)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int PublicAccessBlockConfigurationUnmarshaller_TypeDefinitionIndex = 53207;

	class PublicAccessBlockConfigurationUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::PublicAccessBlockConfigurationUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::PublicAccessBlockConfigurationUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(PublicAccessBlockConfigurationUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3230, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUBLICACCESSBLOCKCONFIGURATIONUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::PublicAccessBlockConfiguration* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::PublicAccessBlockConfiguration*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUBLICACCESSBLOCKCONFIGURATIONUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::PublicAccessBlockConfigurationUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::PublicAccessBlockConfigurationUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUBLICACCESSBLOCKCONFIGURATIONUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::PublicAccessBlockConfiguration* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::PublicAccessBlockConfiguration*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUBLICACCESSBLOCKCONFIGURATIONUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
