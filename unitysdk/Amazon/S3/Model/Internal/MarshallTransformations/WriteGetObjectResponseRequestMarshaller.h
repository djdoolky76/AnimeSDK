#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class WriteGetObjectResponseRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_WRITEGETOBJECTRESPONSEREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6D8BA0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_WRITEGETOBJECTRESPONSEREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6D8BF0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_WRITEGETOBJECTRESPONSEREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD6D5330)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_WRITEGETOBJECTRESPONSEREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6D5320)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int WriteGetObjectResponseRequestMarshaller_TypeDefinitionIndex = 53252;

	class WriteGetObjectResponseRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::WriteGetObjectResponseRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::WriteGetObjectResponseRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(WriteGetObjectResponseRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x3330, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_WRITEGETOBJECTRESPONSEREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::S3::Model::WriteGetObjectResponseRequest* ED4F8F27DBC0FF1F)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::WriteGetObjectResponseRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_WRITEGETOBJECTRESPONSEREQUESTMARSHALLER_MARSHALL_OFFSET))(this, ED4F8F27DBC0FF1F);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::WriteGetObjectResponseRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::WriteGetObjectResponseRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_WRITEGETOBJECTRESPONSEREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_WRITEGETOBJECTRESPONSEREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
