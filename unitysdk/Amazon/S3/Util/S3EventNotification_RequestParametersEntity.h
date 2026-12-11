#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_REQUESTPARAMETERSENTITY_GET_SOURCEIPADDRESS_OFFSET UNITYSDK_OFFSET(0xD6EC4B0)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_REQUESTPARAMETERSENTITY_SET_SOURCEIPADDRESS_OFFSET UNITYSDK_OFFSET(0xD6EC4C0)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_REQUESTPARAMETERSENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xD6EC220)

namespace Amazon::S3::Util
{
	inline static constexpr unsigned int S3EventNotification_RequestParametersEntity_TypeDefinitionIndex = 53316;

	class S3EventNotification_RequestParametersEntity : public ::System::Object
	{
	public:
		::System::String* _SourceIPAddress_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_REQUESTPARAMETERSENTITY__CTOR_OFFSET))(this);
		}

		::System::String* get_SourceIPAddress()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_REQUESTPARAMETERSENTITY_GET_SOURCEIPADDRESS_OFFSET))(this);
		}

		::System::Void set_SourceIPAddress(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_REQUESTPARAMETERSENTITY_SET_SOURCEIPADDRESS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
