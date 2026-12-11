#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class DeleteLifecycleConfigurationRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETELIFECYCLECONFIGURATIONREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD7ADBC0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETELIFECYCLECONFIGURATIONREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD7C49E0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETELIFECYCLECONFIGURATIONREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD7C4970)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETELIFECYCLECONFIGURATIONREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7C4960)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int DeleteLifecycleConfigurationRequestMarshaller_TypeDefinitionIndex = 53788;

	class DeleteLifecycleConfigurationRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::DeleteLifecycleConfigurationRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::DeleteLifecycleConfigurationRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(DeleteLifecycleConfigurationRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x4230, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETELIFECYCLECONFIGURATIONREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETELIFECYCLECONFIGURATIONREQUESTMARSHALLER_MARSHALL_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::DeleteLifecycleConfigurationRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::DeleteLifecycleConfigurationRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETELIFECYCLECONFIGURATIONREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::S3::Model::DeleteLifecycleConfigurationRequest* B7A548354741684A)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::DeleteLifecycleConfigurationRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETELIFECYCLECONFIGURATIONREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, B7A548354741684A);
		}
	};
}
