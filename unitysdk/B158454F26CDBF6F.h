#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/miHoYo/HYG/StateMachine/GraphVariant.h"

#define B158454F26CDBF6F_B73E21C65871A114_OFFSET UNITYSDK_OFFSET(0xCF850E0)
#define B158454F26CDBF6F__CTOR_OFFSET UNITYSDK_OFFSET(0xCF851C0)

inline static constexpr unsigned int B158454F26CDBF6F_TypeDefinitionIndex = 16986;

class B158454F26CDBF6F
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B158454F26CDBF6F__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::StateMachine::GraphVariant B73E21C65871A114(::Unity::Mathematics::float3 E195662459BB85EA)
	{
		return ((::miHoYo::HYG::StateMachine::GraphVariant(*)(::PVOID, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + B158454F26CDBF6F_B73E21C65871A114_OFFSET))(this, E195662459BB85EA);
	}
};
