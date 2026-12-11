#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_TREEVIEW_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x151BB580)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TreeView_UxmlFactory_TypeDefinitionIndex = 48526;

	class TreeView_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEW_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
