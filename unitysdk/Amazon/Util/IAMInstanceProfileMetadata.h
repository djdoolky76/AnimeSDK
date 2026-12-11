#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_UTIL_IAMINSTANCEPROFILEMETADATA_GET_CODE_OFFSET UNITYSDK_OFFSET(0xD5BA2B0)
#define AMAZON_UTIL_IAMINSTANCEPROFILEMETADATA_GET_INSTANCEPROFILEARN_OFFSET UNITYSDK_OFFSET(0xD5BA2C0)
#define AMAZON_UTIL_IAMINSTANCEPROFILEMETADATA_GET_INSTANCEPROFILEID_OFFSET UNITYSDK_OFFSET(0xD5BA2E0)
#define AMAZON_UTIL_IAMINSTANCEPROFILEMETADATA_GET_LASTUPDATED_OFFSET UNITYSDK_OFFSET(0xD5BA310)
#define AMAZON_UTIL_IAMINSTANCEPROFILEMETADATA_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0xD5BA2D0)
#define AMAZON_UTIL_IAMINSTANCEPROFILEMETADATA_SET_CODE_OFFSET UNITYSDK_OFFSET(0xD5BA2F0)
#define AMAZON_UTIL_IAMINSTANCEPROFILEMETADATA_SET_INSTANCEPROFILEARN_OFFSET UNITYSDK_OFFSET(0xD5BA300)
#define AMAZON_UTIL_IAMINSTANCEPROFILEMETADATA_SET_INSTANCEPROFILEID_OFFSET UNITYSDK_OFFSET(0xD5BA340)
#define AMAZON_UTIL_IAMINSTANCEPROFILEMETADATA_SET_LASTUPDATED_OFFSET UNITYSDK_OFFSET(0xD5BA320)
#define AMAZON_UTIL_IAMINSTANCEPROFILEMETADATA_SET_MESSAGE_OFFSET UNITYSDK_OFFSET(0xD5BA350)
#define AMAZON_UTIL_IAMINSTANCEPROFILEMETADATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD5BA330)

namespace Amazon::Util
{
	inline static constexpr unsigned int IAMInstanceProfileMetadata_TypeDefinitionIndex = 41135;

	class IAMInstanceProfileMetadata : public ::System::Object
	{
	public:
		::System::String* _InstanceProfileId_k__BackingField; // 0x10
		::System::String* _Code_k__BackingField; // 0x18
		::System::String* _InstanceProfileArn_k__BackingField; // 0x20
		::System::String* _Message_k__BackingField; // 0x28
		::System::DateTime _LastUpdated_k__BackingField; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMINSTANCEPROFILEMETADATA__CTOR_OFFSET))(this);
		}

		::System::String* get_Code()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMINSTANCEPROFILEMETADATA_GET_CODE_OFFSET))(this);
		}

		::System::String* get_InstanceProfileArn()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMINSTANCEPROFILEMETADATA_GET_INSTANCEPROFILEARN_OFFSET))(this);
		}

		::System::String* get_Message()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMINSTANCEPROFILEMETADATA_GET_MESSAGE_OFFSET))(this);
		}

		::System::String* get_InstanceProfileId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMINSTANCEPROFILEMETADATA_GET_INSTANCEPROFILEID_OFFSET))(this);
		}

		::System::Void set_Code(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMINSTANCEPROFILEMETADATA_SET_CODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_InstanceProfileArn(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMINSTANCEPROFILEMETADATA_SET_INSTANCEPROFILEARN_OFFSET))(this, E195662459BB85EA);
		}

		::System::DateTime get_LastUpdated()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMINSTANCEPROFILEMETADATA_GET_LASTUPDATED_OFFSET))(this);
		}

		::System::Void set_LastUpdated(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMINSTANCEPROFILEMETADATA_SET_LASTUPDATED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_InstanceProfileId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMINSTANCEPROFILEMETADATA_SET_INSTANCEPROFILEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Message(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_IAMINSTANCEPROFILEMETADATA_SET_MESSAGE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
