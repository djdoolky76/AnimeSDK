#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAnimationRootMotionCurveType.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"

namespace UnityEngine { class AnimationCurve; }

#define MIHOYO_HYG_DOANIMATION_DOMOTIONWARPCLIPCONFIG_BAKECURVE_OFFSET UNITYSDK_OFFSET(0xAB51B40)
#define MIHOYO_HYG_DOANIMATION_DOMOTIONWARPCLIPCONFIG_GETCURVEBOUNDSINRANGE_OFFSET UNITYSDK_OFFSET(0xAB520E0)
#define MIHOYO_HYG_DOANIMATION_DOMOTIONWARPCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAB52430)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOMotionWarpClipConfig_TypeDefinitionIndex = 4258;

	class DOMotionWarpClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::UnityEngine::AnimationCurve* curve; // 0x38
		::miHoYo::HYG::DOAnimation::DOAnimationRootMotionCurveType type; // 0x40
		::UnityEngine::Vector2 bounds; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOTIONWARPCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void BakeCurve()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOTIONWARPCLIPCONFIG_BAKECURVE_OFFSET))(this);
		}

		::UnityEngine::Vector2 GetCurveBoundsInRange(::UnityEngine::AnimationCurve* FF7CBD80374EBF06, ::System::Single AA4051643AE15E3F, ::System::Single F5B7D3423199A540, ::System::Single A0E1AAE0CFAD0546)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOTIONWARPCLIPCONFIG_GETCURVEBOUNDSINRANGE_OFFSET))(this, FF7CBD80374EBF06, AA4051643AE15E3F, F5B7D3423199A540, A0E1AAE0CFAD0546);
		}
	};
}
