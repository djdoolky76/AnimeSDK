#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int HCOCGEMPKEP_PNMIPMALLBB_TypeDefinitionIndex = 78732;

enum class HCOCGEMPKEP_PNMIPMALLBB : ::System::Int32
{
	Downloading = 1,
	DownloadFinished = 2,
	Finished = 5,
	None = 0,
	Unzipping = 3,
	Error = 6,
	UnzipFinished = 4,
};
