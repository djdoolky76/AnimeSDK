#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/AI/HmsTime.h"

#define B79CB8DAAE93BDD6_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA719A80)
#define B79CB8DAAE93BDD6__CTOR_OFFSET UNITYSDK_OFFSET(0xA719AC0)

inline static constexpr unsigned int B79CB8DAAE93BDD6_TypeDefinitionIndex = 25865;

class B79CB8DAAE93BDD6
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B79CB8DAAE93BDD6__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::AI::HmsTime& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::AI::HmsTime&))((::PBYTE)hIl2Cpp + B79CB8DAAE93BDD6_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
