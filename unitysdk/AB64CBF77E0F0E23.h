#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/MakeBoolEventDataNode.h"

#define AB64CBF77E0F0E23__CTOR_OFFSET UNITYSDK_OFFSET(0xB727060)

inline static constexpr unsigned int AB64CBF77E0F0E23_TypeDefinitionIndex = 8579;

class AB64CBF77E0F0E23 : public ::miHoYo::HYG::Entities::GameplayEvents::MakeBoolEventDataNode
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB64CBF77E0F0E23__CTOR_OFFSET))(this);
	}
};
