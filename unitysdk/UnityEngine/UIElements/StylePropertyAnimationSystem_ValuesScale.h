#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/Scale.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESSCALE_GET_SAMEFUNC_OFFSET UNITYSDK_OFFSET(0x15255380)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESSCALE_ISSAME_OFFSET UNITYSDK_OFFSET(0x15255390)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESSCALE_LERP_OFFSET UNITYSDK_OFFSET(0x15255560)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESSCALE_UPDATECOMPUTEDSTYLE_1_OFFSET UNITYSDK_OFFSET(0x152554B0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESSCALE_UPDATECOMPUTEDSTYLE_OFFSET UNITYSDK_OFFSET(0x152553D0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESSCALE_UPDATEVALUES_OFFSET UNITYSDK_OFFSET(0x152556E0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESSCALE__CTOR_OFFSET UNITYSDK_OFFSET(0x15255960)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StylePropertyAnimationSystem_ValuesScale_TypeDefinitionIndex = 49028;

	class StylePropertyAnimationSystem_ValuesScale
	{
	public:
		::System::Func_3<::UnityEngine::UIElements::Scale, ::UnityEngine::UIElements::Scale, ::System::Boolean>* _SameFunc_k__BackingField; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESSCALE__CTOR_OFFSET))(this);
		}

		::System::Func_3<::UnityEngine::UIElements::Scale, ::UnityEngine::UIElements::Scale, ::System::Boolean>* get_SameFunc()
		{
			return ((::System::Func_3<::UnityEngine::UIElements::Scale, ::UnityEngine::UIElements::Scale, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESSCALE_GET_SAMEFUNC_OFFSET))(this);
		}

		static ::System::Boolean IsSame(::UnityEngine::UIElements::Scale BF834F5665C88EA2, ::UnityEngine::UIElements::Scale E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::Scale, ::UnityEngine::UIElements::Scale))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESSCALE_ISSAME_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void UpdateComputedStyle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESSCALE_UPDATECOMPUTEDSTYLE_OFFSET))(this);
		}

		::System::Void UpdateComputedStyle_1(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESSCALE_UPDATECOMPUTEDSTYLE_1_OFFSET))(this, A9C7618D29BF4DC0);
		}

		static ::UnityEngine::UIElements::Scale Lerp(::UnityEngine::UIElements::Scale BF834F5665C88EA2, ::UnityEngine::UIElements::Scale E127E220E7FA5ED0, ::System::Single E3528DD04464D710)
		{
			return ((::UnityEngine::UIElements::Scale(*)(::UnityEngine::UIElements::Scale, ::UnityEngine::UIElements::Scale, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESSCALE_LERP_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, E3528DD04464D710);
		}

		::System::Void UpdateValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESSCALE_UPDATEVALUES_OFFSET))(this);
		}
	};
}
