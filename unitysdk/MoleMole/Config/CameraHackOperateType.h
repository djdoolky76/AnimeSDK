#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int CameraHackOperateType_TypeDefinitionIndex = 86244;

	enum class CameraHackOperateType : ::System::Int32
	{
		Scan = 0,
		Eavesdrop = 2,
		Hack = 99,
		CameraView = 1,
	};
}
