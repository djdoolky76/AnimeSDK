#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTINT32_GETRESULT_OFFSET UNITYSDK_OFFSET(0xB541AA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xB541C30)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSubtractInt32_TypeDefinitionIndex = 7840;

	class ConfigVarSubtractInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTINT32__CTOR_OFFSET))(this);
		}

		::System::Int32 GetResult()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTINT32_GETRESULT_OFFSET))(this);
		}
	};
}
