#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_RESPONSEELEMENTSENTITY_GET_XAMZID2_OFFSET UNITYSDK_OFFSET(0xD6EC4D0)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_RESPONSEELEMENTSENTITY_GET_XAMZREQUESTID_OFFSET UNITYSDK_OFFSET(0xD6EC4F0)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_RESPONSEELEMENTSENTITY_SET_XAMZID2_OFFSET UNITYSDK_OFFSET(0xD6EC4E0)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_RESPONSEELEMENTSENTITY_SET_XAMZREQUESTID_OFFSET UNITYSDK_OFFSET(0xD6EC500)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_RESPONSEELEMENTSENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xD6EC230)

namespace Amazon::S3::Util
{
	inline static constexpr unsigned int S3EventNotification_ResponseElementsEntity_TypeDefinitionIndex = 53317;

	class S3EventNotification_ResponseElementsEntity : public ::System::Object
	{
	public:
		::System::String* _XAmzId2_k__BackingField; // 0x10
		::System::String* _XAmzRequestId_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_RESPONSEELEMENTSENTITY__CTOR_OFFSET))(this);
		}

		::System::String* get_XAmzId2()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_RESPONSEELEMENTSENTITY_GET_XAMZID2_OFFSET))(this);
		}

		::System::Void set_XAmzId2(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_RESPONSEELEMENTSENTITY_SET_XAMZID2_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_XAmzRequestId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_RESPONSEELEMENTSENTITY_GET_XAMZREQUESTID_OFFSET))(this);
		}

		::System::Void set_XAmzRequestId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_RESPONSEELEMENTSENTITY_SET_XAMZREQUESTID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
