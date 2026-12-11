#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/Internal/MarshallTransformations/S3ReponseUnmarshaller.h"

namespace Amazon::Runtime { class AmazonWebServiceResponse; }
namespace Amazon::Runtime::Internal::Transform { class IWebResponseData; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class SelectObjectContentResponse; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SELECTOBJECTCONTENTRESPONSEUNMARSHALLER_GET_HASSTREAMINGPROPERTY_OFFSET UNITYSDK_OFFSET(0xD76D700)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SELECTOBJECTCONTENTRESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD76D6B0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SELECTOBJECTCONTENTRESPONSEUNMARSHALLER_SHOULDREADENTIRERESPONSE_OFFSET UNITYSDK_OFFSET(0xD76D6A0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SELECTOBJECTCONTENTRESPONSEUNMARSHALLER_UNMARSHALLRESULT_OFFSET UNITYSDK_OFFSET(0xD76D600)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SELECTOBJECTCONTENTRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD76D540)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SELECTOBJECTCONTENTRESPONSEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD76D690)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int SelectObjectContentResponseUnmarshaller_TypeDefinitionIndex = 53594;

	class SelectObjectContentResponseUnmarshaller : public ::Amazon::S3::Model::Internal::MarshallTransformations::S3ReponseUnmarshaller
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::SelectObjectContentResponseUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::SelectObjectContentResponseUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(SelectObjectContentResponseUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x4010, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SELECTOBJECTCONTENTRESPONSEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::AmazonWebServiceResponse* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::Runtime::AmazonWebServiceResponse*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SELECTOBJECTCONTENTRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Boolean ShouldReadEntireResponse(::Amazon::Runtime::Internal::Transform::IWebResponseData* A936280392CF0003, ::System::Boolean F45004E757D35C8B)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::IWebResponseData*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SELECTOBJECTCONTENTRESPONSEUNMARSHALLER_SHOULDREADENTIRERESPONSE_OFFSET))(this, A936280392CF0003, F45004E757D35C8B);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::SelectObjectContentResponseUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::SelectObjectContentResponseUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SELECTOBJECTCONTENTRESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::System::Boolean get_HasStreamingProperty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SELECTOBJECTCONTENTRESPONSEUNMARSHALLER_GET_HASSTREAMINGPROPERTY_OFFSET))(this);
		}

		static ::System::Void UnmarshallResult(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C, ::Amazon::S3::Model::SelectObjectContentResponse* A936280392CF0003)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*, ::Amazon::S3::Model::SelectObjectContentResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SELECTOBJECTCONTENTRESPONSEUNMARSHALLER_UNMARSHALLRESULT_OFFSET))(EFF8DE3240CAF48C, A936280392CF0003);
		}
	};
}
