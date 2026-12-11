#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_USERIDENTITYENTITY_GET_PRINCIPALID_OFFSET UNITYSDK_OFFSET(0xD6EC310)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_USERIDENTITYENTITY_SET_PRINCIPALID_OFFSET UNITYSDK_OFFSET(0xD6EC320)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_USERIDENTITYENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xD6EC210)

namespace Amazon::S3::Util
{
	inline static constexpr unsigned int S3EventNotification_UserIdentityEntity_TypeDefinitionIndex = 53312;

	class S3EventNotification_UserIdentityEntity : public ::System::Object
	{
	public:
		::System::String* _PrincipalId_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_USERIDENTITYENTITY__CTOR_OFFSET))(this);
		}

		::System::String* get_PrincipalId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_USERIDENTITYENTITY_GET_PRINCIPALID_OFFSET))(this);
		}

		::System::Void set_PrincipalId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_USERIDENTITYENTITY_SET_PRINCIPALID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
