#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::UIElements { class StyleSheet; }

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETCACHE_SHEETHANDLEKEY__CTOR_OFFSET UNITYSDK_OFFSET(0x152D0DA0)

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int StyleSheetCache_SheetHandleKey_TypeDefinitionIndex = 49247;

	struct alignas(4) StyleSheetCache_SheetHandleKey
	{
		::System::Int32 sheetInstanceID; // 0x10
		::System::Int32 index; // 0x14

		::System::Void _ctor(::UnityEngine::UIElements::StyleSheet* EFA655FDF0100BA6, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheet*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETCACHE_SHEETHANDLEKEY__CTOR_OFFSET))(this, EFA655FDF0100BA6, A49D34EC4D431153);
		}
	};
}
