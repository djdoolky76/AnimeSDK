#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class ReplicaModifications; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICAMODIFICATIONSUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6B2130)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICAMODIFICATIONSUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6B2180)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICAMODIFICATIONSUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD6B1E30)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICAMODIFICATIONSUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6B1E20)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int ReplicaModificationsUnmarshaller_TypeDefinitionIndex = 53079;

	class ReplicaModificationsUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::ReplicaModificationsUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::ReplicaModificationsUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(ReplicaModificationsUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x32C0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICAMODIFICATIONSUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::ReplicaModifications* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::ReplicaModifications*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICAMODIFICATIONSUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::ReplicaModificationsUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::ReplicaModificationsUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICAMODIFICATIONSUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::ReplicaModifications* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::ReplicaModifications*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICAMODIFICATIONSUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
