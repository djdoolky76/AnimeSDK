#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG { class DOActionClipConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOMODIFIERCLIP_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xC80EB60)
#define MIHOYO_HYG_DOANIMATION_DOMODIFIERCLIP_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xC80EBB0)
#define MIHOYO_HYG_DOANIMATION_DOMODIFIERCLIP__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC80EB70)
#define MIHOYO_HYG_DOANIMATION_DOMODIFIERCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xC80EB50)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOModifierClip_TypeDefinitionIndex = 14419;

	class DOModifierClip
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMODIFIERCLIP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::DOActionClipConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMODIFIERCLIP__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		::System::Boolean get_isActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMODIFIERCLIP_GET_ISACTIVE_OFFSET))(this);
		}

		::System::Void set_isActive(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMODIFIERCLIP_SET_ISACTIVE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
