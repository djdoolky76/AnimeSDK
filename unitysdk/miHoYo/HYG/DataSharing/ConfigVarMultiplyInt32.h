#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARMULTIPLYINT32_GETRESULT_OFFSET UNITYSDK_OFFSET(0x8650370)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMULTIPLYINT32__CTOR_OFFSET UNITYSDK_OFFSET(0x8650500)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarMultiplyInt32_TypeDefinitionIndex = 298;

	class ConfigVarMultiplyInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMULTIPLYINT32__CTOR_OFFSET))(this);
		}

		::System::Int32 GetResult()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMULTIPLYINT32_GETRESULT_OFFSET))(this);
		}
	};
}
