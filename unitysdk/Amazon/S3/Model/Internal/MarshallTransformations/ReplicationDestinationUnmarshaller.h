#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class ReplicationDestination; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONDESTINATIONUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD713F00)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONDESTINATIONUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD713EE0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONDESTINATIONUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD712E70)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONDESTINATIONUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD713EF0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int ReplicationDestinationUnmarshaller_TypeDefinitionIndex = 53364;

	class ReplicationDestinationUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::ReplicationDestinationUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::ReplicationDestinationUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(ReplicationDestinationUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3FC0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONDESTINATIONUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::ReplicationDestination* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::ReplicationDestination*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONDESTINATIONUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::ReplicationDestination* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::ReplicationDestination*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONDESTINATIONUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::ReplicationDestinationUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::ReplicationDestinationUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONDESTINATIONUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
