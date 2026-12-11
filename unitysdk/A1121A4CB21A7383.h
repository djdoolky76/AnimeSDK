#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

#define A1121A4CB21A7383__CTOR_OFFSET UNITYSDK_OFFSET(0xBCD49F0)

inline static constexpr unsigned int A1121A4CB21A7383_TypeDefinitionIndex = 10513;

class A1121A4CB21A7383 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1121A4CB21A7383__CTOR_OFFSET))(this);
	}
};
