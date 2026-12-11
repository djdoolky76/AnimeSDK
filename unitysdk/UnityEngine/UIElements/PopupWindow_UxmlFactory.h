#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_POPUPWINDOW_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x153323D0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PopupWindow_UxmlFactory_TypeDefinitionIndex = 49521;

	class PopupWindow_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POPUPWINDOW_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
