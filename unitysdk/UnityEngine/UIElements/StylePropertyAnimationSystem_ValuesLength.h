#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StylePropertyId.h"
#include "unitysdk/UnityEngine/UIElements/Length.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESLENGTH_CONVERTUNITS_OFFSET UNITYSDK_OFFSET(0x15253EB0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESLENGTH_GET_SAMEFUNC_OFFSET UNITYSDK_OFFSET(0x15253E40)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESLENGTH_ISSAME_OFFSET UNITYSDK_OFFSET(0x15253E50)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESLENGTH_LERP_OFFSET UNITYSDK_OFFSET(0x15253EF0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESLENGTH_UPDATECOMPUTEDSTYLE_1_OFFSET UNITYSDK_OFFSET(0x152540F0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESLENGTH_UPDATECOMPUTEDSTYLE_OFFSET UNITYSDK_OFFSET(0x15254020)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESLENGTH_UPDATEVALUES_OFFSET UNITYSDK_OFFSET(0x15253F40)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESLENGTH__CTOR_OFFSET UNITYSDK_OFFSET(0x15254190)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StylePropertyAnimationSystem_ValuesLength_TypeDefinitionIndex = 49021;

	class StylePropertyAnimationSystem_ValuesLength
	{
	public:
		::System::Func_3<::UnityEngine::UIElements::Length, ::UnityEngine::UIElements::Length, ::System::Boolean>* _SameFunc_k__BackingField; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESLENGTH__CTOR_OFFSET))(this);
		}

		::System::Func_3<::UnityEngine::UIElements::Length, ::UnityEngine::UIElements::Length, ::System::Boolean>* get_SameFunc()
		{
			return ((::System::Func_3<::UnityEngine::UIElements::Length, ::UnityEngine::UIElements::Length, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESLENGTH_GET_SAMEFUNC_OFFSET))(this);
		}

		static ::System::Boolean IsSame(::UnityEngine::UIElements::Length BF834F5665C88EA2, ::UnityEngine::UIElements::Length E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::Length, ::UnityEngine::UIElements::Length))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESLENGTH_ISSAME_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Boolean ConvertUnits(::UnityEngine::UIElements::VisualElement* B57A48BA7F25F541, ::UnityEngine::UIElements::StyleSheets::StylePropertyId E1266DED78409A6E, ::UnityEngine::UIElements::Length& BF834F5665C88EA2, ::UnityEngine::UIElements::Length& E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::Length&, ::UnityEngine::UIElements::Length&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESLENGTH_CONVERTUNITS_OFFSET))(this, B57A48BA7F25F541, E1266DED78409A6E, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::UnityEngine::UIElements::Length Lerp(::UnityEngine::UIElements::Length BF834F5665C88EA2, ::UnityEngine::UIElements::Length E127E220E7FA5ED0, ::System::Single E3528DD04464D710)
		{
			return ((::UnityEngine::UIElements::Length(*)(::UnityEngine::UIElements::Length, ::UnityEngine::UIElements::Length, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESLENGTH_LERP_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, E3528DD04464D710);
		}

		::System::Void UpdateValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESLENGTH_UPDATEVALUES_OFFSET))(this);
		}

		::System::Void UpdateComputedStyle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESLENGTH_UPDATECOMPUTEDSTYLE_OFFSET))(this);
		}

		::System::Void UpdateComputedStyle_1(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESLENGTH_UPDATECOMPUTEDSTYLE_1_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
