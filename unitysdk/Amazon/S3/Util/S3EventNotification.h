#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace ThirdParty::Json::LitJson { class JsonData; }

#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_GETVALUEASDATETIME_OFFSET UNITYSDK_OFFSET(0xD6EC290)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_GETVALUEASLONG_OFFSET UNITYSDK_OFFSET(0xD6EB120)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_GETVALUEASSTRING_OFFSET UNITYSDK_OFFSET(0xD6EB0C0)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_GET_RECORDS_OFFSET UNITYSDK_OFFSET(0xD6EB110)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_PARSEJSON_OFFSET UNITYSDK_OFFSET(0xD6EB1D0)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_SET_RECORDS_OFFSET UNITYSDK_OFFSET(0xD6EB0B0)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6EB1C0)

namespace Amazon::S3::Util
{
	inline static constexpr unsigned int S3EventNotification_TypeDefinitionIndex = 53321;

	class S3EventNotification : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* _Records_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION__CTOR_OFFSET))(this);
		}

		::System::Void set_Records(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_SET_RECORDS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::String* GetValueAsString(::ThirdParty::Json::LitJson::JsonData* AB86B43DFE29D347, ::System::String* A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::ThirdParty::Json::LitJson::JsonData*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_GETVALUEASSTRING_OFFSET))(AB86B43DFE29D347, A4976DFCF4542F84);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_Records()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_GET_RECORDS_OFFSET))(this);
		}

		static ::System::Int64 GetValueAsLong(::ThirdParty::Json::LitJson::JsonData* AB86B43DFE29D347, ::System::String* A4976DFCF4542F84)
		{
			return ((::System::Int64(*)(::ThirdParty::Json::LitJson::JsonData*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_GETVALUEASLONG_OFFSET))(AB86B43DFE29D347, A4976DFCF4542F84);
		}

		static ::Amazon::S3::Util::S3EventNotification* ParseJson(::System::String* A218E90267692F4A)
		{
			return ((::Amazon::S3::Util::S3EventNotification*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_PARSEJSON_OFFSET))(A218E90267692F4A);
		}

		static ::System::Nullable_1<::System::DateTime> GetValueAsDateTime(::ThirdParty::Json::LitJson::JsonData* AB86B43DFE29D347, ::System::String* A4976DFCF4542F84)
		{
			return ((::System::Nullable_1<::System::DateTime>(*)(::ThirdParty::Json::LitJson::JsonData*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_GETVALUEASDATETIME_OFFSET))(AB86B43DFE29D347, A4976DFCF4542F84);
		}
	};
}
