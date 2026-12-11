#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

#define E132FFB4C70BE296__CTOR_OFFSET UNITYSDK_OFFSET(0xC5B8B70)

inline static constexpr unsigned int E132FFB4C70BE296_TypeDefinitionIndex = 13332;

class E132FFB4C70BE296 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E132FFB4C70BE296__CTOR_OFFSET))(this);
	}
};
