#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

#define E342FCFD6F78DA1D__CTOR_OFFSET UNITYSDK_OFFSET(0xC331DF0)

inline static constexpr unsigned int E342FCFD6F78DA1D_TypeDefinitionIndex = 12310;

class E342FCFD6F78DA1D : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E342FCFD6F78DA1D__CTOR_OFFSET))(this);
	}
};
