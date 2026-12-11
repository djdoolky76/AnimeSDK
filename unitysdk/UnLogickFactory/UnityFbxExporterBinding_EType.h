#pragma once
#include "unitysdk/unitysdk.h"

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_EType_TypeDefinitionIndex = 25342;

	enum class UnityFbxExporterBinding_EType : ::System::Int32
	{
		ePoint = 0,
		eDirectional = 1,
		eSpot = 2,
		eArea = 3,
		eVolume = 4,
	};
}
