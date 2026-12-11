#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_UIR_GRADIENTREMAPPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x1530CF40)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int GradientRemapPool_TypeDefinitionIndex = 49463;

	class GradientRemapPool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GRADIENTREMAPPOOL__CTOR_OFFSET))(this);
		}
	};
}
