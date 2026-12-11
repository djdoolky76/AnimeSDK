#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class VersionStatus; }

#define AMAZON_S3_MODEL_S3BUCKETVERSIONINGCONFIG_GET_ENABLEMFADELETE_OFFSET UNITYSDK_OFFSET(0xD68A040)
#define AMAZON_S3_MODEL_S3BUCKETVERSIONINGCONFIG_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xD6DCE60)
#define AMAZON_S3_MODEL_S3BUCKETVERSIONINGCONFIG_ISSETENABLEMFADELETE_OFFSET UNITYSDK_OFFSET(0xD68A030)
#define AMAZON_S3_MODEL_S3BUCKETVERSIONINGCONFIG_ISSETSTATUS_OFFSET UNITYSDK_OFFSET(0xD68A050)
#define AMAZON_S3_MODEL_S3BUCKETVERSIONINGCONFIG_SET_ENABLEMFADELETE_OFFSET UNITYSDK_OFFSET(0xD6DCE70)
#define AMAZON_S3_MODEL_S3BUCKETVERSIONINGCONFIG_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xD6DCE50)
#define AMAZON_S3_MODEL_S3BUCKETVERSIONINGCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD6AFC50)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int S3BucketVersioningConfig_TypeDefinitionIndex = 53262;

	class S3BucketVersioningConfig : public ::System::Object
	{
	public:
		::Amazon::S3::VersionStatus* status; // 0x10
		::System::Nullable_1<::System::Boolean> enableMfaDelete; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKETVERSIONINGCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void set_Status(::Amazon::S3::VersionStatus* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::VersionStatus*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKETVERSIONINGCONFIG_SET_STATUS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::VersionStatus* get_Status()
		{
			return ((::Amazon::S3::VersionStatus*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKETVERSIONINGCONFIG_GET_STATUS_OFFSET))(this);
		}

		::System::Boolean get_EnableMfaDelete()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKETVERSIONINGCONFIG_GET_ENABLEMFADELETE_OFFSET))(this);
		}

		::System::Void set_EnableMfaDelete(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKETVERSIONINGCONFIG_SET_ENABLEMFADELETE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetEnableMfaDelete()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKETVERSIONINGCONFIG_ISSETENABLEMFADELETE_OFFSET))(this);
		}

		::System::Boolean IsSetStatus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKETVERSIONINGCONFIG_ISSETSTATUS_OFFSET))(this);
		}
	};
}
