#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class CopyObjectRequest; }
namespace System { class String; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COPYOBJECTREQUESTMARSHALLER_CONSTRUCTCOPYSOURCEHEADERVALUE_OFFSET UNITYSDK_OFFSET(0xD690230)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COPYOBJECTREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD693A00)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COPYOBJECTREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD693A50)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COPYOBJECTREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD6905E0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COPYOBJECTREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6905D0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int CopyObjectRequestMarshaller_TypeDefinitionIndex = 52994;

	class CopyObjectRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::CopyObjectRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::CopyObjectRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(CopyObjectRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x2FF8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COPYOBJECTREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::System::String* ConstructCopySourceHeaderValue(::System::String* EA8564C5844AF613, ::System::String* A4976DFCF4542F84, ::System::String* BA5D5CDA73A672EC)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COPYOBJECTREQUESTMARSHALLER_CONSTRUCTCOPYSOURCEHEADERVALUE_OFFSET))(EA8564C5844AF613, A4976DFCF4542F84, BA5D5CDA73A672EC);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::S3::Model::CopyObjectRequest* F60DF63BFAFCC814)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::CopyObjectRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COPYOBJECTREQUESTMARSHALLER_MARSHALL_OFFSET))(this, F60DF63BFAFCC814);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::CopyObjectRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::CopyObjectRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COPYOBJECTREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COPYOBJECTREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
