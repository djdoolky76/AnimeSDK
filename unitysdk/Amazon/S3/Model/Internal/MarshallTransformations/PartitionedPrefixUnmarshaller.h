#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class PartitionedPrefix; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PARTITIONEDPREFIXUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD7561C0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PARTITIONEDPREFIXUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD755ED0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PARTITIONEDPREFIXUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD755E70)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PARTITIONEDPREFIXUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD755E80)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PARTITIONEDPREFIXUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD755EC0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int PartitionedPrefixUnmarshaller_TypeDefinitionIndex = 53522;

	class PartitionedPrefixUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::PartitionedPrefixUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::PartitionedPrefixUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(PartitionedPrefixUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3228, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PARTITIONEDPREFIXUNMARSHALLER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PARTITIONEDPREFIXUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::PartitionedPrefix* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::PartitionedPrefix*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PARTITIONEDPREFIXUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::PartitionedPrefix* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::PartitionedPrefix*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PARTITIONEDPREFIXUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::PartitionedPrefixUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::PartitionedPrefixUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PARTITIONEDPREFIXUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
