#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class DeleteMarkerReplication; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEMARKERREPLICATIONUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD770D40)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEMARKERREPLICATIONUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD770D90)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEMARKERREPLICATIONUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD77A570)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int DeleteMarkerReplicationUnmarshaller_TypeDefinitionIndex = 53640;

	class DeleteMarkerReplicationUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::DeleteMarkerReplicationUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::DeleteMarkerReplicationUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(DeleteMarkerReplicationUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3CF0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEMARKERREPLICATIONUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::DeleteMarkerReplication* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::DeleteMarkerReplication*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEMARKERREPLICATIONUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::DeleteMarkerReplicationUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::DeleteMarkerReplicationUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEMARKERREPLICATIONUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
