#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARABSFLOAT_GETRESULT_OFFSET UNITYSDK_OFFSET(0xCE7F860)
#define MIHOYO_HYG_DATASHARING_CONFIGVARABSFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0xCE7F850)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarAbsFloat_TypeDefinitionIndex = 16539;

	class ConfigVarAbsFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARABSFLOAT__CTOR_OFFSET))(this);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARABSFLOAT_GETRESULT_OFFSET))(this);
		}
	};
}
