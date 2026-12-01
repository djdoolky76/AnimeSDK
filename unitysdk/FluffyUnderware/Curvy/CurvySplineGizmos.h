#pragma once
#include "unitysdk/unitysdk.h"

namespace FluffyUnderware::Curvy
{
	inline static constexpr unsigned int CurvySplineGizmos_TypeDefinitionIndex = 38608;

	enum class CurvySplineGizmos : ::System::Int32
	{
		RelativeDistances = 512,
		None = 0,
		TFs = 256,
		Orientation = 16,
		OrientationAnchors = 1024,
		Curve = 2,
		Bounds = 128,
		Labels = 32,
		Approximation = 4,
		Metadata = 64,
		Tangents = 8,
		Connections = 1,
		All = 65535,
	};
}
