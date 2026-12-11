#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class CopyPartRequest; }
namespace System { class String; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COPYPARTREQUESTMARSHALLER_CONSTRUCTCOPYSOURCEHEADERVALUE_OFFSET UNITYSDK_OFFSET(0xD6CF020)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COPYPARTREQUESTMARSHALLER_CONSTRUCTCOPYSOURCERANGEHEADER_OFFSET UNITYSDK_OFFSET(0xD6CF3C0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COPYPARTREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6CD690)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COPYPARTREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6CF460)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COPYPARTREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD6CD6F0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COPYPARTREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6CD6E0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int CopyPartRequestMarshaller_TypeDefinitionIndex = 53219;

	class CopyPartRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::CopyPartRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::CopyPartRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(CopyPartRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x3008, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COPYPARTREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::CopyPartRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::CopyPartRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COPYPARTREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::S3::Model::CopyPartRequest* EAC18F476D9E61FA)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::CopyPartRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COPYPARTREQUESTMARSHALLER_MARSHALL_OFFSET))(this, EAC18F476D9E61FA);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COPYPARTREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::String* ConstructCopySourceHeaderValue(::System::String* EA8564C5844AF613, ::System::String* A4976DFCF4542F84, ::System::String* BA5D5CDA73A672EC)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COPYPARTREQUESTMARSHALLER_CONSTRUCTCOPYSOURCEHEADERVALUE_OFFSET))(EA8564C5844AF613, A4976DFCF4542F84, BA5D5CDA73A672EC);
		}

		static ::System::String* ConstructCopySourceRangeHeader(::System::Int64 F651D2AE2776DBBC, ::System::Int64 ABC95F9195653085)
		{
			return ((::System::String*(*)(::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COPYPARTREQUESTMARSHALLER_CONSTRUCTCOPYSOURCERANGEHEADER_OFFSET))(F651D2AE2776DBBC, ABC95F9195653085);
		}
	};
}
