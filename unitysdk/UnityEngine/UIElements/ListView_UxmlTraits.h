#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BaseListView_UxmlTraits.h"

#define UNITYENGINE_UIELEMENTS_LISTVIEW_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x152E7170)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ListView_UxmlTraits_TypeDefinitionIndex = 49330;

	class ListView_UxmlTraits : public ::UnityEngine::UIElements::BaseListView_UxmlTraits
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEW_UXMLTRAITS__CTOR_OFFSET))(this);
		}
	};
}
