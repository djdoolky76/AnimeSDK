#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_LISTVIEW_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x152E7100)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ListView_UxmlFactory_TypeDefinitionIndex = 49329;

	class ListView_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEW_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
