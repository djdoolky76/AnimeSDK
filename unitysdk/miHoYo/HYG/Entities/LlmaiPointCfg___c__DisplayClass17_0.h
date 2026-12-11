#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace miHoYo::HYG::Entities { class LlmaiPointCfg; }
namespace miHoYo::HYG::Entities { class SceneRangeTriggerBase; }

#define MIHOYO_HYG_ENTITIES_LLMAIPOINTCFG___C__DISPLAYCLASS17_0__CTOR_OFFSET UNITYSDK_OFFSET(0xAE3F830)
#define MIHOYO_HYG_ENTITIES_LLMAIPOINTCFG___C__DISPLAYCLASS17_0__REGISTERTRIGGER_B__0_OFFSET UNITYSDK_OFFSET(0xAE3F910)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LlmaiPointCfg___c__DisplayClass17_0_TypeDefinitionIndex = 5414;

	class LlmaiPointCfg___c__DisplayClass17_0 : public ::System::Object
	{
	public:
		::System::Action_3<::miHoYo::HYG::Entities::LlmaiPointCfg*, ::System::Boolean, ::System::UInt64>* cb; // 0x10
		::miHoYo::HYG::Entities::LlmaiPointCfg* cfg; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIPOINTCFG___C__DISPLAYCLASS17_0__CTOR_OFFSET))(this);
		}

		::System::Void _RegisterTrigger_b__0(::miHoYo::HYG::Entities::SceneRangeTriggerBase* E3528DD04464D710, ::System::Boolean F4DAD64CB388AF7E, ::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::SceneRangeTriggerBase*, ::System::Boolean, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIPOINTCFG___C__DISPLAYCLASS17_0__REGISTERTRIGGER_B__0_OFFSET))(this, E3528DD04464D710, F4DAD64CB388AF7E, FACD45542242DFC4);
		}
	};
}
