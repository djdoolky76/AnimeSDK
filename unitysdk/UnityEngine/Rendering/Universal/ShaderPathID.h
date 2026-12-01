#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShaderPathID_TypeDefinitionIndex = 27656;

	enum class ShaderPathID : ::System::Int32
	{
		Count = 8,
		TerrainLit = 3,
		ParticlesUnlit = 6,
		SimpleLit = 1,
		Lit = 0,
		Unlit = 2,
		BakedLit = 7,
		ParticlesLit = 4,
		ParticlesSimpleLit = 5,
	};
}
