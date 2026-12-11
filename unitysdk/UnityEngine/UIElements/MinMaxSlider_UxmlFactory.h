#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x152D04C0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MinMaxSlider_UxmlFactory_TypeDefinitionIndex = 49242;

	class MinMaxSlider_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
