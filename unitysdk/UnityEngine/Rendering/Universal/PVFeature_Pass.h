#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PVFeature_Pass_TypeDefinitionIndex = 47837;

	enum class PVFeature_Pass : ::System::Int32
	{
		SelectionMask = 0,
		OutputNormal = 1,
		OutputDepth = 2,
		OutputSelection = 3,
		Clear = 4,
		DecodeNormal = 5,
		CharacterNormal = 6,
		CharacterOutlineNormal = 7,
		SelectionOutlineMask = 8,
		SceneLightShadow = 9,
		OutputLightShadow = 10,
		Position = 11,
		OutputPosition = 12,
		AlbedoMask = 13,
		OutputAlbedo = 14,
		GreenBackground = 15,
		OutputGreenScreen = 16,
		GreenDepthOcclusion = 17,
	};
}
