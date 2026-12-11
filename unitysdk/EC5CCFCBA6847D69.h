#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::BedSlot { class BedServerSlotCfg; }

#define EC5CCFCBA6847D69__CTOR_OFFSET UNITYSDK_OFFSET(0xC1429E0)

inline static constexpr unsigned int EC5CCFCBA6847D69_TypeDefinitionIndex = 11713;

class EC5CCFCBA6847D69 : public ::System::Object
{
public:
	::miHoYo::HYG::BedSlot::BedServerSlotCfg* A9FF222B598023D1; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC5CCFCBA6847D69__CTOR_OFFSET))(this);
	}
};
