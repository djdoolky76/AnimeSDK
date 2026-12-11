#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARCLAMPINT32_GETRESULT_OFFSET UNITYSDK_OFFSET(0xADD7280)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCLAMPINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xADD7270)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarClampInt32_TypeDefinitionIndex = 5264;

	class ConfigVarClampInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCLAMPINT32__CTOR_OFFSET))(this);
		}

		::System::Int32 GetResult()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCLAMPINT32_GETRESULT_OFFSET))(this);
		}
	};
}
