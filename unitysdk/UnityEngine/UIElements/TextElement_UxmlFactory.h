#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_TEXTELEMENT_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x1531CBD0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TextElement_UxmlFactory_TypeDefinitionIndex = 49479;

	class TextElement_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTELEMENT_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
