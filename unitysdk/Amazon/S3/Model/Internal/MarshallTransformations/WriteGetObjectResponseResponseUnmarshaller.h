#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/Internal/MarshallTransformations/S3ReponseUnmarshaller.h"

namespace Amazon::Runtime { class AmazonWebServiceResponse; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_WRITEGETOBJECTRESPONSERESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD781830)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_WRITEGETOBJECTRESPONSERESPONSEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD781800)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_WRITEGETOBJECTRESPONSERESPONSEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD781880)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int WriteGetObjectResponseResponseUnmarshaller_TypeDefinitionIndex = 53665;

	class WriteGetObjectResponseResponseUnmarshaller : public ::Amazon::S3::Model::Internal::MarshallTransformations::S3ReponseUnmarshaller
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::WriteGetObjectResponseResponseUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::WriteGetObjectResponseResponseUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(WriteGetObjectResponseResponseUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x4050, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_WRITEGETOBJECTRESPONSERESPONSEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::AmazonWebServiceResponse* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::Runtime::AmazonWebServiceResponse*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_WRITEGETOBJECTRESPONSERESPONSEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::WriteGetObjectResponseResponseUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::WriteGetObjectResponseResponseUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_WRITEGETOBJECTRESPONSERESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
