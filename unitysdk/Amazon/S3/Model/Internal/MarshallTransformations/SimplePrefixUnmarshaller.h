#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class SimplePrefix; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SIMPLEPREFIXUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD7A2FC0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SIMPLEPREFIXUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD7A3000)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SIMPLEPREFIXUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD7A2FB0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SIMPLEPREFIXUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7A30F0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SIMPLEPREFIXUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7A2FA0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int SimplePrefixUnmarshaller_TypeDefinitionIndex = 53747;

	class SimplePrefixUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::SimplePrefixUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::SimplePrefixUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(SimplePrefixUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x32F8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SIMPLEPREFIXUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SIMPLEPREFIXUNMARSHALLER__CCTOR_OFFSET))();
		}

		::Amazon::S3::Model::SimplePrefix* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::SimplePrefix*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SIMPLEPREFIXUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::SimplePrefixUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::SimplePrefixUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SIMPLEPREFIXUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::SimplePrefix* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::SimplePrefix*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SIMPLEPREFIXUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
