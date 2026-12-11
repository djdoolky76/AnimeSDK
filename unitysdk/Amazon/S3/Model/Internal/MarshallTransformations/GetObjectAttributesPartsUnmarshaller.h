#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class GetObjectAttributesParts; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTATTRIBUTESPARTSUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6A5500)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTATTRIBUTESPARTSUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD6A5580)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTATTRIBUTESPARTSUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6A5540)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTATTRIBUTESPARTSUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6A54F0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int GetObjectAttributesPartsUnmarshaller_TypeDefinitionIndex = 53036;

	class GetObjectAttributesPartsUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::GetObjectAttributesPartsUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::GetObjectAttributesPartsUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(GetObjectAttributesPartsUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3130, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTATTRIBUTESPARTSUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTATTRIBUTESPARTSUNMARSHALLER__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::GetObjectAttributesPartsUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::GetObjectAttributesPartsUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTATTRIBUTESPARTSUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::GetObjectAttributesParts* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::GetObjectAttributesParts*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTATTRIBUTESPARTSUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
