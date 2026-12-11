#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class StorageClassAnalysisDataExport; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_STORAGECLASSANALYSISDATAEXPORTUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD674850)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_STORAGECLASSANALYSISDATAEXPORTUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6748C0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_STORAGECLASSANALYSISDATAEXPORTUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD6748B0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_STORAGECLASSANALYSISDATAEXPORTUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6748A0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int StorageClassAnalysisDataExportUnmarshaller_TypeDefinitionIndex = 52957;

	class StorageClassAnalysisDataExportUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::StorageClassAnalysisDataExportUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::StorageClassAnalysisDataExportUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(StorageClassAnalysisDataExportUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3308, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_STORAGECLASSANALYSISDATAEXPORTUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::StorageClassAnalysisDataExportUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::StorageClassAnalysisDataExportUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_STORAGECLASSANALYSISDATAEXPORTUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::StorageClassAnalysisDataExport* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::StorageClassAnalysisDataExport*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_STORAGECLASSANALYSISDATAEXPORTUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::StorageClassAnalysisDataExport* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::StorageClassAnalysisDataExport*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_STORAGECLASSANALYSISDATAEXPORTUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
