#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFLOATTOINT32_GETRESULT_OFFSET UNITYSDK_OFFSET(0xD139250)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFLOATTOINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xD139370)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFloatToInt32_TypeDefinitionIndex = 17395;

	class ConfigVarFloatToInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFLOATTOINT32__CTOR_OFFSET))(this);
		}

		::System::Int32 GetResult()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFLOATTOINT32_GETRESULT_OFFSET))(this);
		}
	};
}
