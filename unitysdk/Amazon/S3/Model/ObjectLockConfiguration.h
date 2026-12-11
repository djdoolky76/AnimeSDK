#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class ObjectLockEnabled; }
namespace Amazon::S3::Model { class ObjectLockRule; }

#define AMAZON_S3_MODEL_OBJECTLOCKCONFIGURATION_GET_OBJECTLOCKENABLED_OFFSET UNITYSDK_OFFSET(0xD6CD130)
#define AMAZON_S3_MODEL_OBJECTLOCKCONFIGURATION_GET_RULE_OFFSET UNITYSDK_OFFSET(0xD6CD160)
#define AMAZON_S3_MODEL_OBJECTLOCKCONFIGURATION_ISSETOBJECTLOCKENABLED_OFFSET UNITYSDK_OFFSET(0xD6CD180)
#define AMAZON_S3_MODEL_OBJECTLOCKCONFIGURATION_ISSETRULE_OFFSET UNITYSDK_OFFSET(0xD6CD140)
#define AMAZON_S3_MODEL_OBJECTLOCKCONFIGURATION_SET_OBJECTLOCKENABLED_OFFSET UNITYSDK_OFFSET(0xD6CD150)
#define AMAZON_S3_MODEL_OBJECTLOCKCONFIGURATION_SET_RULE_OFFSET UNITYSDK_OFFSET(0xD6CD120)
#define AMAZON_S3_MODEL_OBJECTLOCKCONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6CD170)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ObjectLockConfiguration_TypeDefinitionIndex = 53217;

	class ObjectLockConfiguration : public ::System::Object
	{
	public:
		::Amazon::S3::ObjectLockEnabled* _objectLockEnabled; // 0x10
		::Amazon::S3::Model::ObjectLockRule* _rule; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTLOCKCONFIGURATION__CTOR_OFFSET))(this);
		}

		::System::Void set_Rule(::Amazon::S3::Model::ObjectLockRule* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::ObjectLockRule*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTLOCKCONFIGURATION_SET_RULE_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::ObjectLockEnabled* get_ObjectLockEnabled()
		{
			return ((::Amazon::S3::ObjectLockEnabled*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTLOCKCONFIGURATION_GET_OBJECTLOCKENABLED_OFFSET))(this);
		}

		::System::Boolean IsSetRule()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTLOCKCONFIGURATION_ISSETRULE_OFFSET))(this);
		}

		::System::Void set_ObjectLockEnabled(::Amazon::S3::ObjectLockEnabled* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ObjectLockEnabled*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTLOCKCONFIGURATION_SET_OBJECTLOCKENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::ObjectLockRule* get_Rule()
		{
			return ((::Amazon::S3::Model::ObjectLockRule*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTLOCKCONFIGURATION_GET_RULE_OFFSET))(this);
		}

		::System::Boolean IsSetObjectLockEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTLOCKCONFIGURATION_ISSETOBJECTLOCKENABLED_OFFSET))(this);
		}
	};
}
