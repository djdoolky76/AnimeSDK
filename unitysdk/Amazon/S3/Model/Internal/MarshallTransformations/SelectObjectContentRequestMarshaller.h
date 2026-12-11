#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class SelectObjectContentRequest; }
namespace System { class ArgumentException; }
namespace System { class String; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SELECTOBJECTCONTENTREQUESTMARSHALLER_CONSTRUCTEXCEPTIONARGUMENTREQUIRED_OFFSET UNITYSDK_OFFSET(0xD75F2B0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SELECTOBJECTCONTENTREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD75F510)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SELECTOBJECTCONTENTREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD75F560)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SELECTOBJECTCONTENTREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD75E0A0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SELECTOBJECTCONTENTREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD75F500)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int SelectObjectContentRequestMarshaller_TypeDefinitionIndex = 53552;

	class SelectObjectContentRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::SelectObjectContentRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::SelectObjectContentRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(SelectObjectContentRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x4008, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SELECTOBJECTCONTENTREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::S3::Model::SelectObjectContentRequest* A5C7A18D124EC767)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::SelectObjectContentRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SELECTOBJECTCONTENTREQUESTMARSHALLER_MARSHALL_OFFSET))(this, A5C7A18D124EC767);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::SelectObjectContentRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::SelectObjectContentRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SELECTOBJECTCONTENTREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SELECTOBJECTCONTENTREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::ArgumentException* ConstructExceptionArgumentRequired(::System::String* FCBF7C20B6338A31)
		{
			return ((::System::ArgumentException*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SELECTOBJECTCONTENTREQUESTMARSHALLER_CONSTRUCTEXCEPTIONARGUMENTREQUIRED_OFFSET))(FCBF7C20B6338A31);
		}
	};
}
