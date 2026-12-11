#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::UIElements { class StyleComplexSelector; }
namespace UnityEngine::UIElements { class StyleSheet; }

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SELECTORMATCHRECORD_COMPARE_OFFSET UNITYSDK_OFFSET(0x1526A140)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SELECTORMATCHRECORD__CTOR_OFFSET UNITYSDK_OFFSET(0x1526BE60)

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int SelectorMatchRecord_TypeDefinitionIndex = 49107;

	struct alignas(8) SelectorMatchRecord
	{
		::UnityEngine::UIElements::StyleSheet* sheet; // 0x10
		::System::Int32 styleSheetIndexInStack; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::StyleComplexSelector* complexSelector; // 0x20

		::System::Void _ctor(::UnityEngine::UIElements::StyleSheet* EFA655FDF0100BA6, ::System::Int32 AF547F32A1335D64)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheet*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SELECTORMATCHRECORD__CTOR_OFFSET))(this, EFA655FDF0100BA6, AF547F32A1335D64);
		}

		/*
		static ::System::Int32 Compare(::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord BF834F5665C88EA2, ::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord, ::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SELECTORMATCHRECORD_COMPARE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/
	};
}
