#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ClientEventType.h"
#include "unitysdk/miHoYo/HYG/ConditionInfoBase.h"

#define B511071A606E59D8__CTOR_OFFSET UNITYSDK_OFFSET(0xC869A50)

inline static constexpr unsigned int B511071A606E59D8_TypeDefinitionIndex = 14553;

class B511071A606E59D8 : public ::miHoYo::HYG::ConditionInfoBase
{
public:
	::miHoYo::HYG::ClientEventType ED882E57B79143AB; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B511071A606E59D8__CTOR_OFFSET))(this);
	}
};
