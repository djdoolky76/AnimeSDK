#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StylePropertyId.h"
#include "unitysdk/UnityEngine/UIElements/TransformOrigin.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSFORMORIGIN_CONVERTUNITS_OFFSET UNITYSDK_OFFSET(0x15256540)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSFORMORIGIN_GET_SAMEFUNC_OFFSET UNITYSDK_OFFSET(0x152564D0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSFORMORIGIN_ISSAME_OFFSET UNITYSDK_OFFSET(0x152564E0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSFORMORIGIN_LERP_OFFSET UNITYSDK_OFFSET(0x15256790)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSFORMORIGIN_UPDATECOMPUTEDSTYLE_1_OFFSET UNITYSDK_OFFSET(0x152566D0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSFORMORIGIN_UPDATECOMPUTEDSTYLE_OFFSET UNITYSDK_OFFSET(0x152565F0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSFORMORIGIN_UPDATEVALUES_OFFSET UNITYSDK_OFFSET(0x15256860)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSFORMORIGIN__CTOR_OFFSET UNITYSDK_OFFSET(0x15256A20)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StylePropertyAnimationSystem_ValuesTransformOrigin_TypeDefinitionIndex = 49031;

	class StylePropertyAnimationSystem_ValuesTransformOrigin
	{
	public:
		::System::Func_3<::UnityEngine::UIElements::TransformOrigin, ::UnityEngine::UIElements::TransformOrigin, ::System::Boolean>* _SameFunc_k__BackingField; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSFORMORIGIN__CTOR_OFFSET))(this);
		}

		::System::Func_3<::UnityEngine::UIElements::TransformOrigin, ::UnityEngine::UIElements::TransformOrigin, ::System::Boolean>* get_SameFunc()
		{
			return ((::System::Func_3<::UnityEngine::UIElements::TransformOrigin, ::UnityEngine::UIElements::TransformOrigin, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSFORMORIGIN_GET_SAMEFUNC_OFFSET))(this);
		}

		static ::System::Boolean IsSame(::UnityEngine::UIElements::TransformOrigin BF834F5665C88EA2, ::UnityEngine::UIElements::TransformOrigin E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::TransformOrigin, ::UnityEngine::UIElements::TransformOrigin))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSFORMORIGIN_ISSAME_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Boolean ConvertUnits(::UnityEngine::UIElements::VisualElement* B57A48BA7F25F541, ::UnityEngine::UIElements::StyleSheets::StylePropertyId E1266DED78409A6E, ::UnityEngine::UIElements::TransformOrigin& BF834F5665C88EA2, ::UnityEngine::UIElements::TransformOrigin& E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::TransformOrigin&, ::UnityEngine::UIElements::TransformOrigin&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSFORMORIGIN_CONVERTUNITS_OFFSET))(this, B57A48BA7F25F541, E1266DED78409A6E, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void UpdateComputedStyle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSFORMORIGIN_UPDATECOMPUTEDSTYLE_OFFSET))(this);
		}

		::System::Void UpdateComputedStyle_1(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSFORMORIGIN_UPDATECOMPUTEDSTYLE_1_OFFSET))(this, A9C7618D29BF4DC0);
		}

		static ::UnityEngine::UIElements::TransformOrigin Lerp(::UnityEngine::UIElements::TransformOrigin BF834F5665C88EA2, ::UnityEngine::UIElements::TransformOrigin E127E220E7FA5ED0, ::System::Single E3528DD04464D710)
		{
			return ((::UnityEngine::UIElements::TransformOrigin(*)(::UnityEngine::UIElements::TransformOrigin, ::UnityEngine::UIElements::TransformOrigin, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSFORMORIGIN_LERP_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, E3528DD04464D710);
		}

		::System::Void UpdateValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTRANSFORMORIGIN_UPDATEVALUES_OFFSET))(this);
		}
	};
}
