#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class Checksum; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CHECKSUMUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD763730)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CHECKSUMUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD7637C0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CHECKSUMUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD763770)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CHECKSUMUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7637B0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int ChecksumUnmarshaller_TypeDefinitionIndex = 53566;

	class ChecksumUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::ChecksumUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::ChecksumUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(ChecksumUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x2FE8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CHECKSUMUNMARSHALLER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CHECKSUMUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::ChecksumUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::ChecksumUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CHECKSUMUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::Checksum* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::Checksum*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CHECKSUMUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
