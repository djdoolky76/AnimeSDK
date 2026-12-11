#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x15303160)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MultiColumnListView_UxmlFactory_TypeDefinitionIndex = 49423;

	class MultiColumnListView_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
