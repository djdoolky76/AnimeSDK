#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class Tiering; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TIERINGUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD730950)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TIERINGUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD730DE0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TIERINGUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD7309A0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TIERINGUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD730940)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int TieringUnmarshaller_TypeDefinitionIndex = 53446;

	class TieringUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::TieringUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::TieringUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(TieringUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x4038, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TIERINGUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::TieringUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::TieringUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TIERINGUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::Tiering* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::Tiering*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TIERINGUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::Tiering* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::Tiering*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TIERINGUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
