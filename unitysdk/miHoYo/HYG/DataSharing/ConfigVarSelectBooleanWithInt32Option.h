#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTBOOLEANWITHINT32OPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xC258A30)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectBooleanWithInt32Option_TypeDefinitionIndex = 12062;

	class ConfigVarSelectBooleanWithInt32Option
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTBOOLEANWITHINT32OPTION__CTOR_OFFSET))(this);
		}
	};
}
