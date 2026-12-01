#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigHollowChangeBG_ChangeBGType.h"
#include "unitysdk/MoleMole/Config/ConfigSetSection_Order.h"
#include "unitysdk/MoleMole/Config/ConfigUIBaseActionNode.h"

class GJACGENHMPJ;
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHANGEBG_GETUIANIMATIONNODE_OFFSET UNITYSDK_OFFSET(0x1D4D8960)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHANGEBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4D8A20)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHollowChangeBG_TypeDefinitionIndex = 60960;

	class ConfigHollowChangeBG : public ::MoleMole::Config::ConfigUIBaseActionNode
	{
	public:
		::UnityEngine::AnimationCurve* FadeOutSpeed; // 0x18
		::UnityEngine::AnimationCurve* FadeInSpeed; // 0x20
		::System::Single TargetOpacity; // 0x28
		::MoleMole::Config::ConfigSetSection_Order ConfigOrder; // 0x2C
		::System::Boolean needFadeOut; // 0x30
		::System::Boolean CloseNoiseEffect; // 0x31
		::System::Boolean needFadeIn; // 0x32
		::System::Byte _padding0[0x1];
		::System::Int32 PerformResID; // 0x34
		::System::Single FadeInDuration; // 0x38
		::System::Single TargetBright; // 0x3C
		::MoleMole::Config::ConfigHollowChangeBG_ChangeBGType ChangeType; // 0x40
		::System::Single FadeOutDuration; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHANGEBG__CTOR_OFFSET))(this);
		}

		::GJACGENHMPJ* GetUIAnimationNode()
		{
			return ((::GJACGENHMPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHANGEBG_GETUIANIMATIONNODE_OFFSET))(this);
		}
	};
}
