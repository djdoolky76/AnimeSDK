#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDEMPTYSTRING_GET_FIXEDTOSTRING_OFFSET UNITYSDK_OFFSET(0xA2AB1C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDEMPTYSTRING_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xA2AB1F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDEMPTYSTRING__CTOR_OFFSET UNITYSDK_OFFSET(0xA2AB1B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedEmptyString_TypeDefinitionIndex = 24427;

	class ConfigVarFixedEmptyString
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDEMPTYSTRING__CTOR_OFFSET))(this);
		}

		::System::String* get_FixedToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDEMPTYSTRING_GET_FIXEDTOSTRING_OFFSET))(this);
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDEMPTYSTRING_GET_VALUE_OFFSET))(this);
		}
	};
}
