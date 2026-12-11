#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_PERFORMHOLDABLECOMMANDHANDLERBASE_CONSUMECOMMAND_OFFSET UNITYSDK_OFFSET(0xC136DE0)
#define MIHOYO_HYG_ENTITIES_PERFORMHOLDABLECOMMANDHANDLERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xC136E80)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PerformHoldableCommandHandlerBase_TypeDefinitionIndex = 11678;

	class PerformHoldableCommandHandlerBase : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMHOLDABLECOMMANDHANDLERBASE__CTOR_OFFSET))(this);
		}

		::System::Void ConsumeCommand()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMHOLDABLECOMMANDHANDLERBASE_CONSUMECOMMAND_OFFSET))(this);
		}
	};
}
