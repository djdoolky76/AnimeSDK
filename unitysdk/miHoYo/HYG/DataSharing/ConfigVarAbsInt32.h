#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARABSINT32_GETRESULT_OFFSET UNITYSDK_OFFSET(0x8E26350)
#define MIHOYO_HYG_DATASHARING_CONFIGVARABSINT32__CTOR_OFFSET UNITYSDK_OFFSET(0x8E26340)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarAbsInt32_TypeDefinitionIndex = 21446;

	class ConfigVarAbsInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARABSINT32__CTOR_OFFSET))(this);
		}

		::System::Int32 GetResult()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARABSINT32_GETRESULT_OFFSET))(this);
		}
	};
}
