#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

#define E97A284C4BF86E3B__CTOR_OFFSET UNITYSDK_OFFSET(0xC8E7E10)

inline static constexpr unsigned int E97A284C4BF86E3B_TypeDefinitionIndex = 14784;

class E97A284C4BF86E3B : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E97A284C4BF86E3B__CTOR_OFFSET))(this);
	}
};
