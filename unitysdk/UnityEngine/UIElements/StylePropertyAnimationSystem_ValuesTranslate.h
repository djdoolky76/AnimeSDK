#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StylePropertyId.h"
#include "unitysdk/UnityEngine/UIElements/Translate.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSLATE_CONVERTUNITS_OFFSET UNITYSDK_OFFSET(0x15255F60)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSLATE_GET_SAMEFUNC_OFFSET UNITYSDK_OFFSET(0x15255EE0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSLATE_ISSAME_OFFSET UNITYSDK_OFFSET(0x15255EF0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSLATE_LERP_OFFSET UNITYSDK_OFFSET(0x152561B0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSLATE_UPDATECOMPUTEDSTYLE_1_OFFSET UNITYSDK_OFFSET(0x152560F0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSLATE_UPDATECOMPUTEDSTYLE_OFFSET UNITYSDK_OFFSET(0x15256010)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSLATE_UPDATEVALUES_OFFSET UNITYSDK_OFFSET(0x15256280)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSLATE__CTOR_OFFSET UNITYSDK_OFFSET(0x15256450)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StylePropertyAnimationSystem_ValuesTranslate_TypeDefinitionIndex = 49030;

	class StylePropertyAnimationSystem_ValuesTranslate
	{
	public:
		::System::Func_3<::UnityEngine::UIElements::Translate, ::UnityEngine::UIElements::Translate, ::System::Boolean>* _SameFunc_k__BackingField; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSLATE__CTOR_OFFSET))(this);
		}

		::System::Func_3<::UnityEngine::UIElements::Translate, ::UnityEngine::UIElements::Translate, ::System::Boolean>* get_SameFunc()
		{
			return ((::System::Func_3<::UnityEngine::UIElements::Translate, ::UnityEngine::UIElements::Translate, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSLATE_GET_SAMEFUNC_OFFSET))(this);
		}

		static ::System::Boolean IsSame(::UnityEngine::UIElements::Translate BF834F5665C88EA2, ::UnityEngine::UIElements::Translate E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::Translate, ::UnityEngine::UIElements::Translate))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSLATE_ISSAME_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Boolean ConvertUnits(::UnityEngine::UIElements::VisualElement* B57A48BA7F25F541, ::UnityEngine::UIElements::StyleSheets::StylePropertyId E1266DED78409A6E, ::UnityEngine::UIElements::Translate& BF834F5665C88EA2, ::UnityEngine::UIElements::Translate& E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::Translate&, ::UnityEngine::UIElements::Translate&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSLATE_CONVERTUNITS_OFFSET))(this, B57A48BA7F25F541, E1266DED78409A6E, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void UpdateComputedStyle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSLATE_UPDATECOMPUTEDSTYLE_OFFSET))(this);
		}

		::System::Void UpdateComputedStyle_1(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSLATE_UPDATECOMPUTEDSTYLE_1_OFFSET))(this, A9C7618D29BF4DC0);
		}

		static ::UnityEngine::UIElements::Translate Lerp(::UnityEngine::UIElements::Translate BF834F5665C88EA2, ::UnityEngine::UIElements::Translate E127E220E7FA5ED0, ::System::Single E3528DD04464D710)
		{
			return ((::UnityEngine::UIElements::Translate(*)(::UnityEngine::UIElements::Translate, ::UnityEngine::UIElements::Translate, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSLATE_LERP_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, E3528DD04464D710);
		}

		::System::Void UpdateValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSLATE_UPDATEVALUES_OFFSET))(this);
		}
	};
}
