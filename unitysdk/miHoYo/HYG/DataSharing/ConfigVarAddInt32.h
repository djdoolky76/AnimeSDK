#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARADDINT32_GETRESULT_OFFSET UNITYSDK_OFFSET(0xB110100)
#define MIHOYO_HYG_DATASHARING_CONFIGVARADDINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xB110290)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarAddInt32_TypeDefinitionIndex = 6391;

	class ConfigVarAddInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARADDINT32__CTOR_OFFSET))(this);
		}

		::System::Int32 GetResult()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARADDINT32_GETRESULT_OFFSET))(this);
		}
	};
}
