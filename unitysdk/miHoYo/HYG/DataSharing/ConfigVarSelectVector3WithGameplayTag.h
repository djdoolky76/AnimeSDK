#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTVECTOR3WITHGAMEPLAYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x88D9270)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectVector3WithGameplayTag_TypeDefinitionIndex = 19614;

	class ConfigVarSelectVector3WithGameplayTag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTVECTOR3WITHGAMEPLAYTAG__CTOR_OFFSET))(this);
		}
	};
}
