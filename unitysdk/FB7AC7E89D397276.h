#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/StateMachine/GraphVariant.h"

#define FB7AC7E89D397276_B73E21C65871A114_OFFSET UNITYSDK_OFFSET(0xB092AC0)
#define FB7AC7E89D397276__CTOR_OFFSET UNITYSDK_OFFSET(0xB092AB0)

inline static constexpr unsigned int FB7AC7E89D397276_TypeDefinitionIndex = 6115;

class FB7AC7E89D397276
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB7AC7E89D397276__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::StateMachine::GraphVariant B73E21C65871A114(::System::UInt64 E195662459BB85EA)
	{
		return ((::miHoYo::HYG::StateMachine::GraphVariant(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FB7AC7E89D397276_B73E21C65871A114_OFFSET))(this, E195662459BB85EA);
	}
};
