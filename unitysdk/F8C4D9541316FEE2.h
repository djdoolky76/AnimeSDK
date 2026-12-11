#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/AI/WorldIncidentParameterKeyPair.h"

#define F8C4D9541316FEE2_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8839E40)
#define F8C4D9541316FEE2__CTOR_OFFSET UNITYSDK_OFFSET(0x8839E30)

inline static constexpr unsigned int F8C4D9541316FEE2_TypeDefinitionIndex = 19341;

class F8C4D9541316FEE2
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8C4D9541316FEE2__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::AI::WorldIncidentParameterKeyPair& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::AI::WorldIncidentParameterKeyPair&))((::PBYTE)hIl2Cpp + F8C4D9541316FEE2_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
