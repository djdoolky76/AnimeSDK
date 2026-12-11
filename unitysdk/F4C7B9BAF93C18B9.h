#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

#define F4C7B9BAF93C18B9__CTOR_OFFSET UNITYSDK_OFFSET(0xA819240)

inline static constexpr unsigned int F4C7B9BAF93C18B9_TypeDefinitionIndex = 3108;

class F4C7B9BAF93C18B9 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4C7B9BAF93C18B9__CTOR_OFFSET))(this);
	}
};
