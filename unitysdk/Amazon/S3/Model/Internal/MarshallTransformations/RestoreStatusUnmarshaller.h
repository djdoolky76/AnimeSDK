#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class RestoreStatus; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_RESTORESTATUSUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD7727A0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_RESTORESTATUSUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD74A4F0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_RESTORESTATUSUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD772760)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_RESTORESTATUSUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD772750)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int RestoreStatusUnmarshaller_TypeDefinitionIndex = 53617;

	class RestoreStatusUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::RestoreStatusUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::RestoreStatusUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(RestoreStatusUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3FD8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_RESTORESTATUSUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_RESTORESTATUSUNMARSHALLER__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::RestoreStatusUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::RestoreStatusUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_RESTORESTATUSUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::RestoreStatus* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::RestoreStatus*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_RESTORESTATUSUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
