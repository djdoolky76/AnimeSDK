#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StylePropertyId.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundSize.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESBACKGROUNDSIZE_CONVERTUNITS_OFFSET UNITYSDK_OFFSET(0x15256F20)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESBACKGROUNDSIZE_GET_SAMEFUNC_OFFSET UNITYSDK_OFFSET(0x15256EB0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESBACKGROUNDSIZE_ISSAME_OFFSET UNITYSDK_OFFSET(0x15256EC0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESBACKGROUNDSIZE_LERP_OFFSET UNITYSDK_OFFSET(0x15257170)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESBACKGROUNDSIZE_UPDATECOMPUTEDSTYLE_1_OFFSET UNITYSDK_OFFSET(0x152570B0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESBACKGROUNDSIZE_UPDATECOMPUTEDSTYLE_OFFSET UNITYSDK_OFFSET(0x15256FD0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESBACKGROUNDSIZE_UPDATEVALUES_OFFSET UNITYSDK_OFFSET(0x15257210)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESBACKGROUNDSIZE__CTOR_OFFSET UNITYSDK_OFFSET(0x15257350)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StylePropertyAnimationSystem_ValuesBackgroundSize_TypeDefinitionIndex = 49034;

	class StylePropertyAnimationSystem_ValuesBackgroundSize
	{
	public:
		::System::Func_3<::UnityEngine::UIElements::BackgroundSize, ::UnityEngine::UIElements::BackgroundSize, ::System::Boolean>* _SameFunc_k__BackingField; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESBACKGROUNDSIZE__CTOR_OFFSET))(this);
		}

		::System::Func_3<::UnityEngine::UIElements::BackgroundSize, ::UnityEngine::UIElements::BackgroundSize, ::System::Boolean>* get_SameFunc()
		{
			return ((::System::Func_3<::UnityEngine::UIElements::BackgroundSize, ::UnityEngine::UIElements::BackgroundSize, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESBACKGROUNDSIZE_GET_SAMEFUNC_OFFSET))(this);
		}

		static ::System::Boolean IsSame(::UnityEngine::UIElements::BackgroundSize BF834F5665C88EA2, ::UnityEngine::UIElements::BackgroundSize E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::BackgroundSize, ::UnityEngine::UIElements::BackgroundSize))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESBACKGROUNDSIZE_ISSAME_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Boolean ConvertUnits(::UnityEngine::UIElements::VisualElement* B57A48BA7F25F541, ::UnityEngine::UIElements::StyleSheets::StylePropertyId E1266DED78409A6E, ::UnityEngine::UIElements::BackgroundSize& BF834F5665C88EA2, ::UnityEngine::UIElements::BackgroundSize& E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::BackgroundSize&, ::UnityEngine::UIElements::BackgroundSize&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESBACKGROUNDSIZE_CONVERTUNITS_OFFSET))(this, B57A48BA7F25F541, E1266DED78409A6E, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void UpdateComputedStyle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESBACKGROUNDSIZE_UPDATECOMPUTEDSTYLE_OFFSET))(this);
		}

		::System::Void UpdateComputedStyle_1(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESBACKGROUNDSIZE_UPDATECOMPUTEDSTYLE_1_OFFSET))(this, A9C7618D29BF4DC0);
		}

		static ::UnityEngine::UIElements::BackgroundSize Lerp(::UnityEngine::UIElements::BackgroundSize BF834F5665C88EA2, ::UnityEngine::UIElements::BackgroundSize E127E220E7FA5ED0, ::System::Single E3528DD04464D710)
		{
			return ((::UnityEngine::UIElements::BackgroundSize(*)(::UnityEngine::UIElements::BackgroundSize, ::UnityEngine::UIElements::BackgroundSize, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESBACKGROUNDSIZE_LERP_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, E3528DD04464D710);
		}

		::System::Void UpdateValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESBACKGROUNDSIZE_UPDATEVALUES_OFFSET))(this);
		}
	};
}
