#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int LNKNKLIABDP_TypeDefinitionIndex = 66877;

enum class LNKNKLIABDP : ::System::Byte
{
	StartingTasks = 4,
	Ready = 0,
	DrainingCommands = 1,
	AdvancingTasks = 3,
	ShuttingDown = 5,
	Disposed = 6,
	CancellingTasks = 2,
};
