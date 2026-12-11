#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_UTIL_INTERNAL_JSONSERIALIZEROPTIONS_GET_PROPERTYNAMECASEINSENSITIVE_OFFSET UNITYSDK_OFFSET(0xD5BDA60)
#define AMAZON_UTIL_INTERNAL_JSONSERIALIZEROPTIONS_GET_WRITEINDENTED_OFFSET UNITYSDK_OFFSET(0xD5BDA80)
#define AMAZON_UTIL_INTERNAL_JSONSERIALIZEROPTIONS_SET_PROPERTYNAMECASEINSENSITIVE_OFFSET UNITYSDK_OFFSET(0xD5BDA70)
#define AMAZON_UTIL_INTERNAL_JSONSERIALIZEROPTIONS_SET_WRITEINDENTED_OFFSET UNITYSDK_OFFSET(0xD5BDA90)
#define AMAZON_UTIL_INTERNAL_JSONSERIALIZEROPTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0xD5A7350)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int JsonSerializerOptions_TypeDefinitionIndex = 41142;

	class JsonSerializerOptions : public ::System::Object
	{
	public:
		::System::Boolean _PropertyNameCaseInsensitive_k__BackingField; // 0x10
		::System::Boolean _WriteIndented_k__BackingField; // 0x11

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_JSONSERIALIZEROPTIONS__CTOR_OFFSET))(this);
		}

		::System::Boolean get_PropertyNameCaseInsensitive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_JSONSERIALIZEROPTIONS_GET_PROPERTYNAMECASEINSENSITIVE_OFFSET))(this);
		}

		::System::Void set_PropertyNameCaseInsensitive(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_JSONSERIALIZEROPTIONS_SET_PROPERTYNAMECASEINSENSITIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_WriteIndented()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_JSONSERIALIZEROPTIONS_GET_WRITEINDENTED_OFFSET))(this);
		}

		::System::Void set_WriteIndented(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_JSONSERIALIZEROPTIONS_SET_WRITEINDENTED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
