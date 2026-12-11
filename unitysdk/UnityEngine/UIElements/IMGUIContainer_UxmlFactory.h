#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x151B44A0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int IMGUIContainer_UxmlFactory_TypeDefinitionIndex = 48476;

	class IMGUIContainer_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
