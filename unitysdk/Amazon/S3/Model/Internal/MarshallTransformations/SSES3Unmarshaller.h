#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class SSES3; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SSES3UNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD77E010)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SSES3UNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD77E070)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SSES3UNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD77DF20)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SSES3UNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD77E060)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int SSES3Unmarshaller_TypeDefinitionIndex = 53649;

	class SSES3Unmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::SSES3Unmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::SSES3Unmarshaller**)Il2CppClass::FromTypeDefinitionIndex(SSES3Unmarshaller_TypeDefinitionIndex)->GetStaticField(0x4000, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SSES3UNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::SSES3* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::SSES3*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SSES3UNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::SSES3Unmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::SSES3Unmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SSES3UNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::SSES3* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::SSES3*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SSES3UNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
