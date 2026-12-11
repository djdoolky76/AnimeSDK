#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTFLOATWITHINT32OPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xC5E9250)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectFloatWithInt32Option_TypeDefinitionIndex = 13431;

	class ConfigVarSelectFloatWithInt32Option
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTFLOATWITHINT32OPTION__CTOR_OFFSET))(this);
		}
	};
}
