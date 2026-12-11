#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class StorageClassAnalysisDataExport; }

#define AMAZON_S3_MODEL_STORAGECLASSANALYSIS_GET_DATAEXPORT_OFFSET UNITYSDK_OFFSET(0xD781A00)
#define AMAZON_S3_MODEL_STORAGECLASSANALYSIS_ISSETDATAEXPORT_OFFSET UNITYSDK_OFFSET(0xD740F20)
#define AMAZON_S3_MODEL_STORAGECLASSANALYSIS_SET_DATAEXPORT_OFFSET UNITYSDK_OFFSET(0xD781A10)
#define AMAZON_S3_MODEL_STORAGECLASSANALYSIS__CTOR_OFFSET UNITYSDK_OFFSET(0xD7086E0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int StorageClassAnalysis_TypeDefinitionIndex = 53668;

	class StorageClassAnalysis : public ::System::Object
	{
	public:
		::Amazon::S3::Model::StorageClassAnalysisDataExport* storageClassAnalysisDataExport; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STORAGECLASSANALYSIS__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::StorageClassAnalysisDataExport* get_DataExport()
		{
			return ((::Amazon::S3::Model::StorageClassAnalysisDataExport*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STORAGECLASSANALYSIS_GET_DATAEXPORT_OFFSET))(this);
		}

		::System::Void set_DataExport(::Amazon::S3::Model::StorageClassAnalysisDataExport* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::StorageClassAnalysisDataExport*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STORAGECLASSANALYSIS_SET_DATAEXPORT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetDataExport()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STORAGECLASSANALYSIS_ISSETDATAEXPORT_OFFSET))(this);
		}
	};
}
