#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class AnalyticsFilter; }
namespace Amazon::S3::Model { class StorageClassAnalysis; }
namespace System { class String; }

#define AMAZON_S3_MODEL_ANALYTICSCONFIGURATION_GET_ANALYTICSFILTER_OFFSET UNITYSDK_OFFSET(0xD72B8E0)
#define AMAZON_S3_MODEL_ANALYTICSCONFIGURATION_GET_ANALYTICSID_OFFSET UNITYSDK_OFFSET(0xD72B8C0)
#define AMAZON_S3_MODEL_ANALYTICSCONFIGURATION_GET_STORAGECLASSANALYSIS_OFFSET UNITYSDK_OFFSET(0xD72B900)
#define AMAZON_S3_MODEL_ANALYTICSCONFIGURATION_ISSETANALYTICSFILTER_OFFSET UNITYSDK_OFFSET(0xD72B910)
#define AMAZON_S3_MODEL_ANALYTICSCONFIGURATION_ISSETANALYTICSID_OFFSET UNITYSDK_OFFSET(0xD72B8A0)
#define AMAZON_S3_MODEL_ANALYTICSCONFIGURATION_ISSETSTORAGECLASSANALYSIS_OFFSET UNITYSDK_OFFSET(0xD72B930)
#define AMAZON_S3_MODEL_ANALYTICSCONFIGURATION_SET_ANALYTICSFILTER_OFFSET UNITYSDK_OFFSET(0xD72B920)
#define AMAZON_S3_MODEL_ANALYTICSCONFIGURATION_SET_ANALYTICSID_OFFSET UNITYSDK_OFFSET(0xD72B940)
#define AMAZON_S3_MODEL_ANALYTICSCONFIGURATION_SET_STORAGECLASSANALYSIS_OFFSET UNITYSDK_OFFSET(0xD72B8F0)
#define AMAZON_S3_MODEL_ANALYTICSCONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD72B8D0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int AnalyticsConfiguration_TypeDefinitionIndex = 53430;

	class AnalyticsConfiguration : public ::System::Object
	{
	public:
		::Amazon::S3::Model::AnalyticsFilter* analyticsFilter; // 0x10
		::System::String* analyticsId; // 0x18
		::Amazon::S3::Model::StorageClassAnalysis* storageClassAnalysis; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSCONFIGURATION__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetAnalyticsId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSCONFIGURATION_ISSETANALYTICSID_OFFSET))(this);
		}

		::System::String* get_AnalyticsId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSCONFIGURATION_GET_ANALYTICSID_OFFSET))(this);
		}

		::Amazon::S3::Model::AnalyticsFilter* get_AnalyticsFilter()
		{
			return ((::Amazon::S3::Model::AnalyticsFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSCONFIGURATION_GET_ANALYTICSFILTER_OFFSET))(this);
		}

		::System::Void set_StorageClassAnalysis(::Amazon::S3::Model::StorageClassAnalysis* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::StorageClassAnalysis*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSCONFIGURATION_SET_STORAGECLASSANALYSIS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::StorageClassAnalysis* get_StorageClassAnalysis()
		{
			return ((::Amazon::S3::Model::StorageClassAnalysis*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSCONFIGURATION_GET_STORAGECLASSANALYSIS_OFFSET))(this);
		}

		::System::Boolean IsSetAnalyticsFilter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSCONFIGURATION_ISSETANALYTICSFILTER_OFFSET))(this);
		}

		::System::Void set_AnalyticsFilter(::Amazon::S3::Model::AnalyticsFilter* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::AnalyticsFilter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSCONFIGURATION_SET_ANALYTICSFILTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetStorageClassAnalysis()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSCONFIGURATION_ISSETSTORAGECLASSANALYSIS_OFFSET))(this);
		}

		::System::Void set_AnalyticsId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSCONFIGURATION_SET_ANALYTICSID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
