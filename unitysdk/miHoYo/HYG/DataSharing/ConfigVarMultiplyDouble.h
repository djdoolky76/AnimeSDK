#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARMULTIPLYDOUBLE_GETRESULT_OFFSET UNITYSDK_OFFSET(0xC930D30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMULTIPLYDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0xC930EF0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarMultiplyDouble_TypeDefinitionIndex = 14913;

	class ConfigVarMultiplyDouble
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMULTIPLYDOUBLE__CTOR_OFFSET))(this);
		}

		::System::Double GetResult()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMULTIPLYDOUBLE_GETRESULT_OFFSET))(this);
		}
	};
}
