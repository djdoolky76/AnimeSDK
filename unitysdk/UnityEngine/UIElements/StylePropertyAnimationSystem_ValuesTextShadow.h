#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/TextShadow.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTEXTSHADOW_GET_SAMEFUNC_OFFSET UNITYSDK_OFFSET(0x15254D40)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTEXTSHADOW_ISSAME_OFFSET UNITYSDK_OFFSET(0x15254D50)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTEXTSHADOW_LERP_OFFSET UNITYSDK_OFFSET(0x15254DE0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTEXTSHADOW_UPDATECOMPUTEDSTYLE_1_OFFSET UNITYSDK_OFFSET(0x15255240)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTEXTSHADOW_UPDATECOMPUTEDSTYLE_OFFSET UNITYSDK_OFFSET(0x15255160)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTEXTSHADOW_UPDATEVALUES_OFFSET UNITYSDK_OFFSET(0x15254F40)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTEXTSHADOW__CTOR_OFFSET UNITYSDK_OFFSET(0x15255300)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StylePropertyAnimationSystem_ValuesTextShadow_TypeDefinitionIndex = 49027;

	class StylePropertyAnimationSystem_ValuesTextShadow
	{
	public:
		::System::Func_3<::UnityEngine::UIElements::TextShadow, ::UnityEngine::UIElements::TextShadow, ::System::Boolean>* _SameFunc_k__BackingField; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTEXTSHADOW__CTOR_OFFSET))(this);
		}

		::System::Func_3<::UnityEngine::UIElements::TextShadow, ::UnityEngine::UIElements::TextShadow, ::System::Boolean>* get_SameFunc()
		{
			return ((::System::Func_3<::UnityEngine::UIElements::TextShadow, ::UnityEngine::UIElements::TextShadow, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTEXTSHADOW_GET_SAMEFUNC_OFFSET))(this);
		}

		static ::System::Boolean IsSame(::UnityEngine::UIElements::TextShadow BF834F5665C88EA2, ::UnityEngine::UIElements::TextShadow E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::TextShadow, ::UnityEngine::UIElements::TextShadow))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTEXTSHADOW_ISSAME_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::UnityEngine::UIElements::TextShadow Lerp(::UnityEngine::UIElements::TextShadow BF834F5665C88EA2, ::UnityEngine::UIElements::TextShadow E127E220E7FA5ED0, ::System::Single E3528DD04464D710)
		{
			return ((::UnityEngine::UIElements::TextShadow(*)(::UnityEngine::UIElements::TextShadow, ::UnityEngine::UIElements::TextShadow, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTEXTSHADOW_LERP_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, E3528DD04464D710);
		}

		::System::Void UpdateValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTEXTSHADOW_UPDATEVALUES_OFFSET))(this);
		}

		::System::Void UpdateComputedStyle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTEXTSHADOW_UPDATECOMPUTEDSTYLE_OFFSET))(this);
		}

		::System::Void UpdateComputedStyle_1(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUESTEXTSHADOW_UPDATECOMPUTEDSTYLE_1_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
