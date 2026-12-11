#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTINT32WITHGAMEPLAYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xA710390)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectInt32WithGameplayTag_TypeDefinitionIndex = 25838;

	class ConfigVarSelectInt32WithGameplayTag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTINT32WITHGAMEPLAYTAG__CTOR_OFFSET))(this);
		}
	};
}
