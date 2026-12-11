#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int ParticleSystemBakeMeshOptions_TypeDefinitionIndex = 60916;

	enum class ParticleSystemBakeMeshOptions : ::System::Int32
	{
		BakeRotationAndScale = 1,
		BakePosition = 2,
		Default = 0,
	};
}
