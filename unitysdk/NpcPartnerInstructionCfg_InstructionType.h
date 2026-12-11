#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int NpcPartnerInstructionCfg_InstructionType_TypeDefinitionIndex = 5865;

enum class NpcPartnerInstructionCfg_InstructionType : ::System::Int32
{
	Free = 0,
	Follow = 1,
	StandBy = 2,
	Collect = 3,
};
