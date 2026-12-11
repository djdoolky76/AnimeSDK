#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOSTATECLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC8E7E20)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOStateClipConfig_TypeDefinitionIndex = 14785;

	class DOStateClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSTATECLIPCONFIG__CTOR_OFFSET))(this);
		}
	};
}
