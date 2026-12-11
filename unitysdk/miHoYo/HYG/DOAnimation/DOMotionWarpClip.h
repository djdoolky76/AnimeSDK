#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG { class DOActionClipConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOMOTIONWARPCLIP_EVALUATE_OFFSET UNITYSDK_OFFSET(0xACA8C40)
#define MIHOYO_HYG_DOANIMATION_DOMOTIONWARPCLIP_GET_CURVALUE_OFFSET UNITYSDK_OFFSET(0xACA8C30)
#define MIHOYO_HYG_DOANIMATION_DOMOTIONWARPCLIP__CTOR_1_OFFSET UNITYSDK_OFFSET(0xACA8C20)
#define MIHOYO_HYG_DOANIMATION_DOMOTIONWARPCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xACA8BD0)
#define MIHOYO_HYG_DOANIMATION_DOMOTIONWARPCLIP___IFIXBASEPROXY_EVALUATE_OFFSET UNITYSDK_OFFSET(0xACA8C10)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOMotionWarpClip_TypeDefinitionIndex = 4810;

	class DOMotionWarpClip
	{
	public:
		::System::Single _curValue; // 0x30

		::System::Void _ctor(::miHoYo::HYG::DOActionClipConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOTIONWARPCLIP__CTOR_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOTIONWARPCLIP__CTOR_1_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOTIONWARPCLIP___IFIXBASEPROXY_EVALUATE_OFFSET))(this);
		}

		::System::Single get_CurValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOTIONWARPCLIP_GET_CURVALUE_OFFSET))(this);
		}

		::System::Void Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOTIONWARPCLIP_EVALUATE_OFFSET))(this);
		}
	};
}
