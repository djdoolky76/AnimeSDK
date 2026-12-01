#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigGachaPerformancePlayTvEffectAnimNode_GachaPerformanceAnimCtrlType.h"
#include "unitysdk/MoleMole/Config/ConfigUIBaseActionNode.h"
#include "unitysdk/MoleMole/UIGachaPerformance3DModelController_GachaStageType.h"

class GJACGENHMPJ;
namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGGACHAPERFORMANCEPLAYTVEFFECTANIMNODE_GETUIANIMATIONNODE_OFFSET UNITYSDK_OFFSET(0x1C1299F0)
#define MOLEMOLE_CONFIG_CONFIGGACHAPERFORMANCEPLAYTVEFFECTANIMNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C129A60)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigGachaPerformancePlayTvEffectAnimNode_TypeDefinitionIndex = 94781;

	class ConfigGachaPerformancePlayTvEffectAnimNode : public ::MoleMole::Config::ConfigUIBaseActionNode
	{
	public:
		::System::String* AnimClipName; // 0x18
		::System::String* PlayCondition; // 0x20
		::MoleMole::Config::ConfigGachaPerformancePlayTvEffectAnimNode_GachaPerformanceAnimCtrlType CtrlType; // 0x28
		::MoleMole::UIGachaPerformance3DModelController_GachaStageType StageType; // 0x2C
		::System::Int32 TvIndex; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGGACHAPERFORMANCEPLAYTVEFFECTANIMNODE__CTOR_OFFSET))(this);
		}

		::GJACGENHMPJ* GetUIAnimationNode()
		{
			return ((::GJACGENHMPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGGACHAPERFORMANCEPLAYTVEFFECTANIMNODE_GETUIANIMATIONNODE_OFFSET))(this);
		}
	};
}
