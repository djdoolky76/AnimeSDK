#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DefaultMemoNodeData.h"

namespace miHoYo::HYG::AI { class NpcAffairStepClientData; }

#define NPCDAILYEVENTMEMONODEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8E082F0)

inline static constexpr unsigned int NpcDailyEventMemoNodeData_TypeDefinitionIndex = 21379;

class NpcDailyEventMemoNodeData : public ::DefaultMemoNodeData
{
public:
	::System::Void _ctor(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::AI::NpcAffairStepClientData* B032E36DF0881DEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::AI::NpcAffairStepClientData*))((::PBYTE)hIl2Cpp + NPCDAILYEVENTMEMONODEDATA__CTOR_OFFSET))(this, B5E838D11F7E6DA5, B032E36DF0881DEB);
	}
};
