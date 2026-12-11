#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class S3TablesDestinationResult; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3TABLESDESTINATIONRESULTUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD7A5960)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3TABLESDESTINATIONRESULTUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD7A5FE0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3TABLESDESTINATIONRESULTUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD7A59C0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3TABLESDESTINATIONRESULTUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7A59B0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int S3TablesDestinationResultUnmarshaller_TypeDefinitionIndex = 53755;

	class S3TablesDestinationResultUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::S3TablesDestinationResultUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::S3TablesDestinationResultUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(S3TablesDestinationResultUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x4348, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3TABLESDESTINATIONRESULTUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::S3TablesDestinationResultUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::S3TablesDestinationResultUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3TABLESDESTINATIONRESULTUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::S3TablesDestinationResult* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::S3TablesDestinationResult*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3TABLESDESTINATIONRESULTUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::S3TablesDestinationResult* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::S3TablesDestinationResult*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3TABLESDESTINATIONRESULTUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
