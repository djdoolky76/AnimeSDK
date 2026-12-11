#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BaseTreeView_UxmlTraits.h"

#define UNITYENGINE_UIELEMENTS_TREEVIEW_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x151BB5F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TreeView_UxmlTraits_TypeDefinitionIndex = 48527;

	class TreeView_UxmlTraits : public ::UnityEngine::UIElements::BaseTreeView_UxmlTraits
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TREEVIEW_UXMLTRAITS__CTOR_OFFSET))(this);
		}
	};
}
