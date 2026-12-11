#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARDOTVECTOR3_GETRESULT_OFFSET UNITYSDK_OFFSET(0xC96F490)
#define MIHOYO_HYG_DATASHARING_CONFIGVARDOTVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0xC96F480)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarDotVector3_TypeDefinitionIndex = 15028;

	class ConfigVarDotVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDOTVECTOR3__CTOR_OFFSET))(this);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDOTVECTOR3_GETRESULT_OFFSET))(this);
		}
	};
}
