#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class ObjectPart; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OBJECTPARTUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD75C410)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OBJECTPARTUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD75BC40)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OBJECTPARTUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD75BBF0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OBJECTPARTUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD75BC30)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int ObjectPartUnmarshaller_TypeDefinitionIndex = 53540;

	class ObjectPartUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::ObjectPartUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::ObjectPartUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(ObjectPartUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3210, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OBJECTPARTUNMARSHALLER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OBJECTPARTUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::ObjectPart* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::ObjectPart*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OBJECTPARTUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::ObjectPartUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::ObjectPartUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OBJECTPARTUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
