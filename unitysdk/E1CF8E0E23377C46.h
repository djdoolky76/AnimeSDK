#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::BedSlot { class BedInteractionSlotCfg; }

#define E1CF8E0E23377C46__CTOR_OFFSET UNITYSDK_OFFSET(0xBAFE050)

inline static constexpr unsigned int E1CF8E0E23377C46_TypeDefinitionIndex = 9911;

class E1CF8E0E23377C46 : public ::System::Object
{
public:
	::miHoYo::HYG::BedSlot::BedInteractionSlotCfg* A9FF222B598023D1; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1CF8E0E23377C46__CTOR_OFFSET))(this);
	}
};
