#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_SLIDERINT_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x151C9660)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int SliderInt_UxmlFactory_TypeDefinitionIndex = 48573;

	class SliderInt_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDERINT_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
