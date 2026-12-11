#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDUINT64ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xC77DF90)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedUInt64Array_TypeDefinitionIndex = 14139;

	class ConfigVarFixedUInt64Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDUINT64ARRAY__CTOR_OFFSET))(this);
		}
	};
}
