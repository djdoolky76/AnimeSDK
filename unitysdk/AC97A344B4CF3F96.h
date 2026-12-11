#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class TriggerInfoBase; }

#define AC97A344B4CF3F96__CTOR_OFFSET UNITYSDK_OFFSET(0xAFCF480)

inline static constexpr unsigned int AC97A344B4CF3F96_TypeDefinitionIndex = 5786;

class AC97A344B4CF3F96 : public ::System::Object
{
public:
	::miHoYo::HYG::TriggerInfoBase* BBFA023846B28E98; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC97A344B4CF3F96__CTOR_OFFSET))(this);
	}
};
