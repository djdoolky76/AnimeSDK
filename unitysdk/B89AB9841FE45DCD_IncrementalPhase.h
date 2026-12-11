#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int B89AB9841FE45DCD_IncrementalPhase_TypeDefinitionIndex = 13260;

enum class B89AB9841FE45DCD_IncrementalPhase : ::System::Int32
{
	FetchOccupiedData = 0,
	FilterOccupiedBatch = 1,
	TileScanning = 2,
	NeighborhoodCheck = 3,
	LabelAndIndex = 4,
	Complete = 5,
};
