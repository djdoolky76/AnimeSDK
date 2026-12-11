#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETZVECTOR3_GETRESULT_OFFSET UNITYSDK_OFFSET(0xC935B20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETZVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0xC935B10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetZVector3_TypeDefinitionIndex = 14930;

	class ConfigVarGetZVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETZVECTOR3__CTOR_OFFSET))(this);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETZVECTOR3_GETRESULT_OFFSET))(this);
		}
	};
}
