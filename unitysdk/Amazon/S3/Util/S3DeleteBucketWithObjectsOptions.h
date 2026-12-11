#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSOPTIONS_GET_CONTINUEONERROR_OFFSET UNITYSDK_OFFSET(0xD74CE90)
#define AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSOPTIONS_GET_QUIETMODE_OFFSET UNITYSDK_OFFSET(0xD74CE70)
#define AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSOPTIONS_SET_CONTINUEONERROR_OFFSET UNITYSDK_OFFSET(0xD74CEB0)
#define AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSOPTIONS_SET_QUIETMODE_OFFSET UNITYSDK_OFFSET(0xD74CE80)
#define AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSOPTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0xD74CEA0)

namespace Amazon::S3::Util
{
	inline static constexpr unsigned int S3DeleteBucketWithObjectsOptions_TypeDefinitionIndex = 53489;

	class S3DeleteBucketWithObjectsOptions : public ::System::Object
	{
	public:
		::System::Boolean _QuietMode_k__BackingField; // 0x10
		::System::Boolean _ContinueOnError_k__BackingField; // 0x11

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSOPTIONS__CTOR_OFFSET))(this);
		}

		::System::Boolean get_QuietMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSOPTIONS_GET_QUIETMODE_OFFSET))(this);
		}

		::System::Void set_QuietMode(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSOPTIONS_SET_QUIETMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_ContinueOnError()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSOPTIONS_GET_CONTINUEONERROR_OFFSET))(this);
		}

		::System::Void set_ContinueOnError(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSOPTIONS_SET_CONTINUEONERROR_OFFSET))(this, E195662459BB85EA);
		}
	};
}
