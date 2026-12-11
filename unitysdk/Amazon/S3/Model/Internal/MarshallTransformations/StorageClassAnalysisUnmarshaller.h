#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class StorageClassAnalysis; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_STORAGECLASSANALYSISUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD708700)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_STORAGECLASSANALYSISUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD708410)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_STORAGECLASSANALYSISUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD708400)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_STORAGECLASSANALYSISUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7086F0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int StorageClassAnalysisUnmarshaller_TypeDefinitionIndex = 53326;

	class StorageClassAnalysisUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::StorageClassAnalysisUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::StorageClassAnalysisUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(StorageClassAnalysisUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x4028, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_STORAGECLASSANALYSISUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::StorageClassAnalysis* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::StorageClassAnalysis*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_STORAGECLASSANALYSISUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::StorageClassAnalysis* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::StorageClassAnalysis*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_STORAGECLASSANALYSISUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::StorageClassAnalysisUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::StorageClassAnalysisUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_STORAGECLASSANALYSISUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
