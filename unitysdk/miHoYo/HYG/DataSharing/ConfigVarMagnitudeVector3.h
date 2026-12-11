#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARMAGNITUDEVECTOR3_GETRESULT_OFFSET UNITYSDK_OFFSET(0xB81C040)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMAGNITUDEVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0xB81C030)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarMagnitudeVector3_TypeDefinitionIndex = 9046;

	class ConfigVarMagnitudeVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAGNITUDEVECTOR3__CTOR_OFFSET))(this);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAGNITUDEVECTOR3_GETRESULT_OFFSET))(this);
		}
	};
}
