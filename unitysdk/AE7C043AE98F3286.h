#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerInteractionType.h"
#include "unitysdk/miHoYo/HYG/ConditionInfoBase.h"

#define AE7C043AE98F3286__CTOR_OFFSET UNITYSDK_OFFSET(0xA9F7CA0)

inline static constexpr unsigned int AE7C043AE98F3286_TypeDefinitionIndex = 539;

class AE7C043AE98F3286 : public ::miHoYo::HYG::ConditionInfoBase
{
public:
	::Proto::PlayerInteractionType AF6B5815005181C6; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE7C043AE98F3286__CTOR_OFFSET))(this);
	}
};
