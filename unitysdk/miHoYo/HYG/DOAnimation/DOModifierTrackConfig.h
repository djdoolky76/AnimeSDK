#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOMODIFIERTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x89349F0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOModifierTrackConfig_TypeDefinitionIndex = 19780;

	class DOModifierTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMODIFIERTRACKCONFIG__CTOR_OFFSET))(this);
		}
	};
}
