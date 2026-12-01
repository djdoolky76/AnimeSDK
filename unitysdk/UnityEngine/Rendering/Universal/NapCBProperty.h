#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int NapCBProperty_TypeDefinitionIndex = 27640;

	enum class NapCBProperty : ::System::Int32
	{
		HeadSphereNormalCenter = 4,
		PerObjectShadowResolveST = 38,
		ToonLightLast = 32,
		PerObjectShadowUvMatrix = 33,
		PerObjectShadowData = 37,
		MiddlePointPosition = 0,
		AmbientGradientShape = 3,
		EntityInfo = 40,
		PerObjectShadowOffsetWS = 39,
		HeadMatrixWS2OS = 5,
		AmbientLightLast = 24,
		AmbientLightStart = 9,
		CharacterMainLightData = 1,
		ToonLightStart = 25,
		CharacterMainLightData1 = 2,
		Count = 41,
		PerObjectShadowUvMatrixLast = 36,
	};
}
