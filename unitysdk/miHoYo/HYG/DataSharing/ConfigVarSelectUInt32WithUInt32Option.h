#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTUINT32WITHUINT32OPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xAF29EE0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectUInt32WithUInt32Option_TypeDefinitionIndex = 750;

	class ConfigVarSelectUInt32WithUInt32Option
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTUINT32WITHUINT32OPTION__CTOR_OFFSET))(this);
		}
	};
}
