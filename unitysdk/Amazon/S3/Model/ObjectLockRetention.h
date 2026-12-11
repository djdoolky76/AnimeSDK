#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class ObjectLockRetentionMode; }

#define AMAZON_S3_MODEL_OBJECTLOCKRETENTION_GET_MODE_OFFSET UNITYSDK_OFFSET(0xD6B3DB0)
#define AMAZON_S3_MODEL_OBJECTLOCKRETENTION_GET_RETAINUNTILDATE_OFFSET UNITYSDK_OFFSET(0xD6B3DC0)
#define AMAZON_S3_MODEL_OBJECTLOCKRETENTION_ISSETMODE_OFFSET UNITYSDK_OFFSET(0xD6B3DD0)
#define AMAZON_S3_MODEL_OBJECTLOCKRETENTION_ISSETRETAINUNTILDATE_OFFSET UNITYSDK_OFFSET(0xD6B3E90)
#define AMAZON_S3_MODEL_OBJECTLOCKRETENTION_SET_MODE_OFFSET UNITYSDK_OFFSET(0xD6B3EA0)
#define AMAZON_S3_MODEL_OBJECTLOCKRETENTION_SET_RETAINUNTILDATE_OFFSET UNITYSDK_OFFSET(0xD6B3EB0)
#define AMAZON_S3_MODEL_OBJECTLOCKRETENTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6B3E80)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ObjectLockRetention_TypeDefinitionIndex = 53088;

	class ObjectLockRetention : public ::System::Object
	{
	public:
		::Amazon::S3::ObjectLockRetentionMode* _mode; // 0x10
		::System::Nullable_1<::System::DateTime> _retainUntilDate; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTLOCKRETENTION__CTOR_OFFSET))(this);
		}

		::Amazon::S3::ObjectLockRetentionMode* get_Mode()
		{
			return ((::Amazon::S3::ObjectLockRetentionMode*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTLOCKRETENTION_GET_MODE_OFFSET))(this);
		}

		::System::DateTime get_RetainUntilDate()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTLOCKRETENTION_GET_RETAINUNTILDATE_OFFSET))(this);
		}

		::System::Boolean IsSetMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTLOCKRETENTION_ISSETMODE_OFFSET))(this);
		}

		::System::Boolean IsSetRetainUntilDate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTLOCKRETENTION_ISSETRETAINUNTILDATE_OFFSET))(this);
		}

		::System::Void set_Mode(::Amazon::S3::ObjectLockRetentionMode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ObjectLockRetentionMode*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTLOCKRETENTION_SET_MODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RetainUntilDate(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTLOCKRETENTION_SET_RETAINUNTILDATE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
