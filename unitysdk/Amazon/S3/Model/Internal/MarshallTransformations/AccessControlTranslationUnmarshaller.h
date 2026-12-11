#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class AccessControlTranslation; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ACCESSCONTROLTRANSLATIONUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD713780)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ACCESSCONTROLTRANSLATIONUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD7137D0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ACCESSCONTROLTRANSLATIONUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD71ADB0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ACCESSCONTROLTRANSLATIONUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD71ADA0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int AccessControlTranslationUnmarshaller_TypeDefinitionIndex = 53388;

	class AccessControlTranslationUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::AccessControlTranslationUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::AccessControlTranslationUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(AccessControlTranslationUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3C20, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ACCESSCONTROLTRANSLATIONUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::AccessControlTranslation* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::AccessControlTranslation*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ACCESSCONTROLTRANSLATIONUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::AccessControlTranslationUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::AccessControlTranslationUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ACCESSCONTROLTRANSLATIONUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::AccessControlTranslation* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::AccessControlTranslation*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ACCESSCONTROLTRANSLATIONUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
