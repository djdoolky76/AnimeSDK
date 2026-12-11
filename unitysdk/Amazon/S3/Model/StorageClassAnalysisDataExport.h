#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class StorageClassAnalysisSchemaVersion; }
namespace Amazon::S3::Model { class AnalyticsExportDestination; }

#define AMAZON_S3_MODEL_STORAGECLASSANALYSISDATAEXPORT_GET_DESTINATION_OFFSET UNITYSDK_OFFSET(0xD688D60)
#define AMAZON_S3_MODEL_STORAGECLASSANALYSISDATAEXPORT_GET_OUTPUTSCHEMAVERSION_OFFSET UNITYSDK_OFFSET(0xD688D50)
#define AMAZON_S3_MODEL_STORAGECLASSANALYSISDATAEXPORT_ISSETDESTINATION_OFFSET UNITYSDK_OFFSET(0xD688C90)
#define AMAZON_S3_MODEL_STORAGECLASSANALYSISDATAEXPORT_ISSETOUTPUTSCHEMAVERSION_OFFSET UNITYSDK_OFFSET(0xD688CA0)
#define AMAZON_S3_MODEL_STORAGECLASSANALYSISDATAEXPORT_SET_DESTINATION_OFFSET UNITYSDK_OFFSET(0xD688D70)
#define AMAZON_S3_MODEL_STORAGECLASSANALYSISDATAEXPORT_SET_OUTPUTSCHEMAVERSION_OFFSET UNITYSDK_OFFSET(0xD688C80)
#define AMAZON_S3_MODEL_STORAGECLASSANALYSISDATAEXPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xD674C10)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int StorageClassAnalysisDataExport_TypeDefinitionIndex = 52977;

	class StorageClassAnalysisDataExport : public ::System::Object
	{
	public:
		::Amazon::S3::StorageClassAnalysisSchemaVersion* storageClassAnalysisSchemaVersion; // 0x10
		::Amazon::S3::Model::AnalyticsExportDestination* analyticsExportDestination; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STORAGECLASSANALYSISDATAEXPORT__CTOR_OFFSET))(this);
		}

		::System::Void set_OutputSchemaVersion(::Amazon::S3::StorageClassAnalysisSchemaVersion* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::StorageClassAnalysisSchemaVersion*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STORAGECLASSANALYSISDATAEXPORT_SET_OUTPUTSCHEMAVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetDestination()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STORAGECLASSANALYSISDATAEXPORT_ISSETDESTINATION_OFFSET))(this);
		}

		::System::Boolean IsSetOutputSchemaVersion()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STORAGECLASSANALYSISDATAEXPORT_ISSETOUTPUTSCHEMAVERSION_OFFSET))(this);
		}

		::Amazon::S3::StorageClassAnalysisSchemaVersion* get_OutputSchemaVersion()
		{
			return ((::Amazon::S3::StorageClassAnalysisSchemaVersion*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STORAGECLASSANALYSISDATAEXPORT_GET_OUTPUTSCHEMAVERSION_OFFSET))(this);
		}

		::Amazon::S3::Model::AnalyticsExportDestination* get_Destination()
		{
			return ((::Amazon::S3::Model::AnalyticsExportDestination*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STORAGECLASSANALYSISDATAEXPORT_GET_DESTINATION_OFFSET))(this);
		}

		::System::Void set_Destination(::Amazon::S3::Model::AnalyticsExportDestination* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::AnalyticsExportDestination*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STORAGECLASSANALYSISDATAEXPORT_SET_DESTINATION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
