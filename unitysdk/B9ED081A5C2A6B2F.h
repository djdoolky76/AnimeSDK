#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/Entities/KinematicMoveDisabledSettings.h"

#define B9ED081A5C2A6B2F_A8A13B9EB080F9C9_OFFSET UNITYSDK_OFFSET(0xAF27FE0)
#define B9ED081A5C2A6B2F__CTOR_OFFSET UNITYSDK_OFFSET(0xAF27FF0)

inline static constexpr unsigned int B9ED081A5C2A6B2F_TypeDefinitionIndex = 745;

class B9ED081A5C2A6B2F : public ::System::Attribute
{
public:
	::miHoYo::HYG::Entities::KinematicMoveDisabledSettings BE4CC5D68FA2BA83; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::KinematicMoveDisabledSettings A1C168E3BB0FEC31)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::KinematicMoveDisabledSettings))((::PBYTE)hIl2Cpp + B9ED081A5C2A6B2F__CTOR_OFFSET))(this, A1C168E3BB0FEC31);
	}

	::miHoYo::HYG::Entities::KinematicMoveDisabledSettings A8A13B9EB080F9C9()
	{
		return ((::miHoYo::HYG::Entities::KinematicMoveDisabledSettings(*)(::PVOID))((::PBYTE)hIl2Cpp + B9ED081A5C2A6B2F_A8A13B9EB080F9C9_OFFSET))(this);
	}
};
