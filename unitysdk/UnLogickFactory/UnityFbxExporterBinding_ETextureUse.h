#pragma once
#include "unitysdk/unitysdk.h"

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_ETextureUse_TypeDefinitionIndex = 25343;

	enum class UnityFbxExporterBinding_ETextureUse : ::System::Int32
	{
		eStandard = 0,
		eShadowMap = 1,
		eLightMap = 2,
		eSphericalReflectionMap = 3,
		eSphereReflectionMap = 4,
		eBumpNormalMap = 5,
	};
}
