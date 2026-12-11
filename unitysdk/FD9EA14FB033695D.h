#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

#define FD9EA14FB033695D__CTOR_OFFSET UNITYSDK_OFFSET(0xC5B8B80)

inline static constexpr unsigned int FD9EA14FB033695D_TypeDefinitionIndex = 13333;

class FD9EA14FB033695D : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD9EA14FB033695D__CTOR_OFFSET))(this);
	}
};
