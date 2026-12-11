#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

#define F158C1BD93B5C69D__CTOR_OFFSET UNITYSDK_OFFSET(0x8650060)

inline static constexpr unsigned int F158C1BD93B5C69D_TypeDefinitionIndex = 296;

class F158C1BD93B5C69D : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F158C1BD93B5C69D__CTOR_OFFSET))(this);
	}
};
