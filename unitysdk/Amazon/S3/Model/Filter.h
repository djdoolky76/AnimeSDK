#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class S3KeyFilter; }

#define AMAZON_S3_MODEL_FILTER_GET_S3KEYFILTER_OFFSET UNITYSDK_OFFSET(0xD7AA760)
#define AMAZON_S3_MODEL_FILTER_ISSETS3KEYFILTER_OFFSET UNITYSDK_OFFSET(0xD7AA770)
#define AMAZON_S3_MODEL_FILTER_SET_S3KEYFILTER_OFFSET UNITYSDK_OFFSET(0xD7AA750)
#define AMAZON_S3_MODEL_FILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7AA740)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int Filter_TypeDefinitionIndex = 53768;

	class Filter : public ::System::Object
	{
	public:
		::Amazon::S3::Model::S3KeyFilter* s3KeyFilter; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_FILTER__CTOR_OFFSET))(this);
		}

		::System::Void set_S3KeyFilter(::Amazon::S3::Model::S3KeyFilter* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::S3KeyFilter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_FILTER_SET_S3KEYFILTER_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::S3KeyFilter* get_S3KeyFilter()
		{
			return ((::Amazon::S3::Model::S3KeyFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_FILTER_GET_S3KEYFILTER_OFFSET))(this);
		}

		::System::Boolean IsSetS3KeyFilter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_FILTER_ISSETS3KEYFILTER_OFFSET))(this);
		}
	};
}
