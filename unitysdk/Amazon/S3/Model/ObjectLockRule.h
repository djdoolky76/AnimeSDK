#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class DefaultRetention; }

#define AMAZON_S3_MODEL_OBJECTLOCKRULE_GET_DEFAULTRETENTION_OFFSET UNITYSDK_OFFSET(0xD719880)
#define AMAZON_S3_MODEL_OBJECTLOCKRULE_ISSETDEFAULTRETENTION_OFFSET UNITYSDK_OFFSET(0xD719860)
#define AMAZON_S3_MODEL_OBJECTLOCKRULE_SET_DEFAULTRETENTION_OFFSET UNITYSDK_OFFSET(0xD719850)
#define AMAZON_S3_MODEL_OBJECTLOCKRULE__CTOR_OFFSET UNITYSDK_OFFSET(0xD719870)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ObjectLockRule_TypeDefinitionIndex = 53378;

	class ObjectLockRule : public ::System::Object
	{
	public:
		::Amazon::S3::Model::DefaultRetention* _defaultRetention; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTLOCKRULE__CTOR_OFFSET))(this);
		}

		::System::Void set_DefaultRetention(::Amazon::S3::Model::DefaultRetention* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::DefaultRetention*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTLOCKRULE_SET_DEFAULTRETENTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetDefaultRetention()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTLOCKRULE_ISSETDEFAULTRETENTION_OFFSET))(this);
		}

		::Amazon::S3::Model::DefaultRetention* get_DefaultRetention()
		{
			return ((::Amazon::S3::Model::DefaultRetention*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTLOCKRULE_GET_DEFAULTRETENTION_OFFSET))(this);
		}
	};
}
