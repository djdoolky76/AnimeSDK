#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class ReplicationTimeValue; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONTIMEVALUEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6BFF80)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONTIMEVALUEUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6C01E0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONTIMEVALUEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD6BFFE0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONTIMEVALUEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6BFFD0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int ReplicationTimeValueUnmarshaller_TypeDefinitionIndex = 53142;

	class ReplicationTimeValueUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::ReplicationTimeValueUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::ReplicationTimeValueUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(ReplicationTimeValueUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x32D0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONTIMEVALUEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::ReplicationTimeValueUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::ReplicationTimeValueUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONTIMEVALUEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::ReplicationTimeValue* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::ReplicationTimeValue*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONTIMEVALUEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::ReplicationTimeValue* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::ReplicationTimeValue*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONTIMEVALUEUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
