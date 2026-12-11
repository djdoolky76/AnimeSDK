#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define AMAZON_S3_INTERNAL_AMAZONS3METADATA_GET_OPERATIONNAMEMAPPING_OFFSET UNITYSDK_OFFSET(0xD75B800)
#define AMAZON_S3_INTERNAL_AMAZONS3METADATA_GET_SERVICEID_OFFSET UNITYSDK_OFFSET(0xD75B7D0)
#define AMAZON_S3_INTERNAL_AMAZONS3METADATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD75BB50)

namespace Amazon::S3::Internal
{
	inline static constexpr unsigned int AmazonS3Metadata_TypeDefinitionIndex = 53538;

	class AmazonS3Metadata : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3METADATA__CTOR_OFFSET))(this);
		}

		::System::String* get_ServiceId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3METADATA_GET_SERVICEID_OFFSET))(this);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* get_OperationNameMapping()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3METADATA_GET_OPERATIONNAMEMAPPING_OFFSET))(this);
		}
	};
}
