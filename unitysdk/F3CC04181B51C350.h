#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/AI/IncidentParticipantV2Data.h"

#define F3CC04181B51C350_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD535050)
#define F3CC04181B51C350__CTOR_OFFSET UNITYSDK_OFFSET(0xD535040)

inline static constexpr unsigned int F3CC04181B51C350_TypeDefinitionIndex = 18990;

class F3CC04181B51C350
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3CC04181B51C350__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::AI::IncidentParticipantV2Data& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::AI::IncidentParticipantV2Data&))((::PBYTE)hIl2Cpp + F3CC04181B51C350_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
