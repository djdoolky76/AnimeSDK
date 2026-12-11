#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

#define EE0F7D2E67534915__CTOR_OFFSET UNITYSDK_OFFSET(0xD4DBB90)

inline static constexpr unsigned int EE0F7D2E67534915_TypeDefinitionIndex = 18823;

class EE0F7D2E67534915 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE0F7D2E67534915__CTOR_OFFSET))(this);
	}
};
