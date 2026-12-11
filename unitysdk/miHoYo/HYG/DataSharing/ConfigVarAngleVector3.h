#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARANGLEVECTOR3_GETRESULT_OFFSET UNITYSDK_OFFSET(0xB3B5660)
#define MIHOYO_HYG_DATASHARING_CONFIGVARANGLEVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0xB3B5970)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarAngleVector3_TypeDefinitionIndex = 7380;

	class ConfigVarAngleVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARANGLEVECTOR3__CTOR_OFFSET))(this);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARANGLEVECTOR3_GETRESULT_OFFSET))(this);
		}
	};
}
