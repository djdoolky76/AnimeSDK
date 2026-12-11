#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x15225700)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ScrollView_UxmlFactory_TypeDefinitionIndex = 48853;

	class ScrollView_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
