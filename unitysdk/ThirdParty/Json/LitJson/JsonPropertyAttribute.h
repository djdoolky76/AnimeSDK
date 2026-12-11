#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define THIRDPARTY_JSON_LITJSON_JSONPROPERTYATTRIBUTE_GET_REQUIRED_OFFSET UNITYSDK_OFFSET(0xD613D80)
#define THIRDPARTY_JSON_LITJSON_JSONPROPERTYATTRIBUTE_SET_REQUIRED_OFFSET UNITYSDK_OFFSET(0xD613D70)
#define THIRDPARTY_JSON_LITJSON_JSONPROPERTYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xD613D90)

namespace ThirdParty::Json::LitJson
{
	inline static constexpr unsigned int JsonPropertyAttribute_TypeDefinitionIndex = 41383;

	class JsonPropertyAttribute : public ::System::Attribute
	{
	public:
		::System::Boolean _Required_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONPROPERTYATTRIBUTE__CTOR_OFFSET))(this);
		}

		::System::Void set_Required(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONPROPERTYATTRIBUTE_SET_REQUIRED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_Required()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONPROPERTYATTRIBUTE_GET_REQUIRED_OFFSET))(this);
		}
	};
}
