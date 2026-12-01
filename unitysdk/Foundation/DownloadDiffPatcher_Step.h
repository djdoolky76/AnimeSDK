#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation
{
	inline static constexpr unsigned int DownloadDiffPatcher_Step_TypeDefinitionIndex = 90950;

	enum class DownloadDiffPatcher_Step : ::System::Byte
	{
		Init = 0,
		DiffPatch = 2,
		Move = 3,
		Collect = 1,
		Finish = 4,
	};
}
