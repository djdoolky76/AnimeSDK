#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class GetObjectAttributesRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTATTRIBUTESREQUESTMARSHALLER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xD71AFB0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTATTRIBUTESREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD71B040)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTATTRIBUTESREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD71B990)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTATTRIBUTESREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD71B080)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTATTRIBUTESREQUESTMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD71B000)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTATTRIBUTESREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD71AFF0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int GetObjectAttributesRequestMarshaller_TypeDefinitionIndex = 53390;

	class GetObjectAttributesRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::GetObjectAttributesRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::GetObjectAttributesRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(GetObjectAttributesRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x3DD8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTATTRIBUTESREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTATTRIBUTESREQUESTMARSHALLER__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::GetObjectAttributesRequestMarshaller* GetInstance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::GetObjectAttributesRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTATTRIBUTESREQUESTMARSHALLER_GETINSTANCE_OFFSET))();
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::GetObjectAttributesRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::GetObjectAttributesRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTATTRIBUTESREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::S3::Model::GetObjectAttributesRequest* FCA0925F4F08CDAD)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::GetObjectAttributesRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTATTRIBUTESREQUESTMARSHALLER_MARSHALL_OFFSET))(this, FCA0925F4F08CDAD);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTATTRIBUTESREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
