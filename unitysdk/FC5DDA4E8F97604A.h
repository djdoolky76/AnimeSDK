#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

#define FC5DDA4E8F97604A__CTOR_OFFSET UNITYSDK_OFFSET(0x85AD870)

inline static constexpr unsigned int FC5DDA4E8F97604A_TypeDefinitionIndex = 114;

class FC5DDA4E8F97604A : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC5DDA4E8F97604A__CTOR_OFFSET))(this);
	}
};
