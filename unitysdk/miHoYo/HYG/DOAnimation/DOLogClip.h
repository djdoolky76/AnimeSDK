#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG { class DOActionClipConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOLOGCLIP_EVALUATE_OFFSET UNITYSDK_OFFSET(0x9A9CB80)
#define MIHOYO_HYG_DOANIMATION_DOLOGCLIP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9A9CC60)
#define MIHOYO_HYG_DOANIMATION_DOLOGCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x9A9CC20)
#define MIHOYO_HYG_DOANIMATION_DOLOGCLIP___IFIXBASEPROXY_EVALUATE_OFFSET UNITYSDK_OFFSET(0x9A9CB70)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOLogClip_TypeDefinitionIndex = 2224;

	class DOLogClip
	{
	public:
		::System::Void _ctor(::miHoYo::HYG::DOActionClipConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOLOGCLIP__CTOR_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOLOGCLIP__CTOR_1_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOLOGCLIP___IFIXBASEPROXY_EVALUATE_OFFSET))(this);
		}

		::System::Void Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOLOGCLIP_EVALUATE_OFFSET))(this);
		}
	};
}
