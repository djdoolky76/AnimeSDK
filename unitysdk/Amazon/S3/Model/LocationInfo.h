#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class LocationType; }
namespace System { class String; }

#define AMAZON_S3_MODEL_LOCATIONINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD6E13F0)
#define AMAZON_S3_MODEL_LOCATIONINFO_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD6E1400)
#define AMAZON_S3_MODEL_LOCATIONINFO_ISSETNAME_OFFSET UNITYSDK_OFFSET(0xD6DBB90)
#define AMAZON_S3_MODEL_LOCATIONINFO_ISSETTYPE_OFFSET UNITYSDK_OFFSET(0xD6DBBA0)
#define AMAZON_S3_MODEL_LOCATIONINFO_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD6E1430)
#define AMAZON_S3_MODEL_LOCATIONINFO_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xD6E1420)
#define AMAZON_S3_MODEL_LOCATIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD6E1410)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int LocationInfo_TypeDefinitionIndex = 53276;

	class LocationInfo : public ::System::Object
	{
	public:
		::Amazon::S3::LocationType* _type; // 0x10
		::System::String* _name; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LOCATIONINFO__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LOCATIONINFO_GET_NAME_OFFSET))(this);
		}

		::Amazon::S3::LocationType* get_Type()
		{
			return ((::Amazon::S3::LocationType*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LOCATIONINFO_GET_TYPE_OFFSET))(this);
		}

		::System::Boolean IsSetType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LOCATIONINFO_ISSETTYPE_OFFSET))(this);
		}

		::System::Void set_Type(::Amazon::S3::LocationType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::LocationType*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LOCATIONINFO_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LOCATIONINFO_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LOCATIONINFO_ISSETNAME_OFFSET))(this);
		}
	};
}
