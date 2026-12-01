#pragma once
#include "unitysdk/unitysdk.h"

namespace NapStreaming
{
	inline static constexpr unsigned int StreamingLayer_TypeDefinitionIndex = 68836;

	enum class StreamingLayer : ::System::Int32
	{
		CODE_CONTROLL_3 = 12,
		INSTANCE = 0,
		SMALLSHADOWPROXY = 14,
		SHADOWPROXY = 4,
		BRG = 16,
		BIG = 1,
		MIDDLE = 2,
		OBJECTSWITCH = 15,
		SMALL = 3,
		BRGPREFAB = 20,
		MAX = 22,
		DECAL = 7,
		ENVIROMENT = 5,
		CODE_CONTROLL_1 = 10,
		COLLIDER = 18,
		UNDERGROUND = 9,
		AIRWALL = 21,
		CODE_CONTROLL_4 = 13,
		GROUND = 6,
		EFFECT = 17,
		MESHCOLLIDER = 19,
		CODE_CONTROLL_2 = 11,
		LOWMEMORY = 8,
	};
}
