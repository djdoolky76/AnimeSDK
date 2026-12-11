#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class ServerSideEncryptionByDefault; }

#define AMAZON_S3_MODEL_SERVERSIDEENCRYPTIONRULE_GET_BUCKETKEYENABLED_OFFSET UNITYSDK_OFFSET(0xD70DD90)
#define AMAZON_S3_MODEL_SERVERSIDEENCRYPTIONRULE_GET_SERVERSIDEENCRYPTIONBYDEFAULT_OFFSET UNITYSDK_OFFSET(0xD726B80)
#define AMAZON_S3_MODEL_SERVERSIDEENCRYPTIONRULE_ISSETBUCKETKEYENABLED_OFFSET UNITYSDK_OFFSET(0xD70DD80)
#define AMAZON_S3_MODEL_SERVERSIDEENCRYPTIONRULE_ISSETSERVERSIDEENCRYPTIONBYDEFAULT_OFFSET UNITYSDK_OFFSET(0xD70DCA0)
#define AMAZON_S3_MODEL_SERVERSIDEENCRYPTIONRULE_SET_BUCKETKEYENABLED_OFFSET UNITYSDK_OFFSET(0xD715040)
#define AMAZON_S3_MODEL_SERVERSIDEENCRYPTIONRULE_SET_SERVERSIDEENCRYPTIONBYDEFAULT_OFFSET UNITYSDK_OFFSET(0xD726B70)
#define AMAZON_S3_MODEL_SERVERSIDEENCRYPTIONRULE__CTOR_OFFSET UNITYSDK_OFFSET(0xD715030)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ServerSideEncryptionRule_TypeDefinitionIndex = 53423;

	class ServerSideEncryptionRule : public ::System::Object
	{
	public:
		::Amazon::S3::Model::ServerSideEncryptionByDefault* serverSideEncryptionByDefault; // 0x10
		::System::Nullable_1<::System::Boolean> bucketKeyEnabled; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SERVERSIDEENCRYPTIONRULE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_BucketKeyEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SERVERSIDEENCRYPTIONRULE_GET_BUCKETKEYENABLED_OFFSET))(this);
		}

		::System::Void set_BucketKeyEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SERVERSIDEENCRYPTIONRULE_SET_BUCKETKEYENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ServerSideEncryptionByDefault(::Amazon::S3::Model::ServerSideEncryptionByDefault* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::ServerSideEncryptionByDefault*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SERVERSIDEENCRYPTIONRULE_SET_SERVERSIDEENCRYPTIONBYDEFAULT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetBucketKeyEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SERVERSIDEENCRYPTIONRULE_ISSETBUCKETKEYENABLED_OFFSET))(this);
		}

		::Amazon::S3::Model::ServerSideEncryptionByDefault* get_ServerSideEncryptionByDefault()
		{
			return ((::Amazon::S3::Model::ServerSideEncryptionByDefault*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SERVERSIDEENCRYPTIONRULE_GET_SERVERSIDEENCRYPTIONBYDEFAULT_OFFSET))(this);
		}

		::System::Boolean IsSetServerSideEncryptionByDefault()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SERVERSIDEENCRYPTIONRULE_ISSETSERVERSIDEENCRYPTIONBYDEFAULT_OFFSET))(this);
		}
	};
}
