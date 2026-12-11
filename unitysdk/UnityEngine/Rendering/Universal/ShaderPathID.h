#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShaderPathID_TypeDefinitionIndex = 48120;

	enum class ShaderPathID : ::System::Int32
	{
		Lit = 0,
		SimpleLit = 1,
		Unlit = 2,
		TerrainLit = 3,
		ParticlesLit = 4,
		ParticlesSimpleLit = 5,
		ParticlesUnlit = 6,
		BakedLit = 7,
		SpeedTree7 = 8,
		SpeedTree7Billboard = 9,
		SpeedTree8 = 10,
	};
}
