#pragma once
#include "unitysdk/unitysdk.h"

namespace GeometryNode
{
	inline static constexpr unsigned int Waveform_TypeDefinitionIndex = 100073;

	enum class Waveform : ::System::Int32
	{
		Sine = 0,
		Cosine = 1,
		Triangle = 2,
		Sawtooth = 3,
		Square = 4,
		PingPong = 5,
		Perlin = 6,
		Bounce = 7,
		Heartbeat = 8,
		ElasticOut = 9,
	};
}
