#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class ReplicationTime; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONTIMEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD713AF0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONTIMEUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD78B9A0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONTIMEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD713B40)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONTIMEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD78B9B0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int ReplicationTimeUnmarshaller_TypeDefinitionIndex = 53691;

	class ReplicationTimeUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::ReplicationTimeUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::ReplicationTimeUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(ReplicationTimeUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3FD0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONTIMEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::ReplicationTime* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::ReplicationTime*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONTIMEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::ReplicationTime* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::ReplicationTime*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONTIMEUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::ReplicationTimeUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::ReplicationTimeUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONTIMEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
