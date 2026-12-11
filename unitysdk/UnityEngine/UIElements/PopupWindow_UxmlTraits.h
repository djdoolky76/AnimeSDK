#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/TextElement_UxmlTraits.h"

#define UNITYENGINE_UIELEMENTS_POPUPWINDOW_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x15332440)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PopupWindow_UxmlTraits_TypeDefinitionIndex = 49522;

	class PopupWindow_UxmlTraits : public ::UnityEngine::UIElements::TextElement_UxmlTraits
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POPUPWINDOW_UXMLTRAITS__CTOR_OFFSET))(this);
		}
	};
}
