#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/MatchResultInfo.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_UQUERY_UQUERYMATCHER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151ECF30)
#define UNITYENGINE_UIELEMENTS_UQUERY_UQUERYMATCHER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151ECF70)
#define UNITYENGINE_UIELEMENTS_UQUERY_UQUERYMATCHER___C__TRAVERSERECURSIVE_B__5_0_OFFSET UNITYSDK_OFFSET(0x151ECF80)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UQuery_UQueryMatcher___c_TypeDefinitionIndex = 48668;

	class UQuery_UQueryMatcher___c : public ::System::Object
	{
	public:
		static ::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::MatchResultInfo>** StaticGet___9__5_0()
		{
			return (::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::MatchResultInfo>**)Il2CppClass::FromTypeDefinitionIndex(UQuery_UQueryMatcher___c_TypeDefinitionIndex)->GetStaticField(0x2B0D0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UQuery_UQueryMatcher___c_TypeDefinitionIndex)->GetStaticField(0x2B0D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UQUERY_UQUERYMATCHER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UQUERY_UQUERYMATCHER___C__CTOR_OFFSET))(this);
		}

		::System::Void _TraverseRecursive_b__5_0(::UnityEngine::UIElements::VisualElement* E0AE31CDB5AC59D6, ::UnityEngine::UIElements::StyleSheets::MatchResultInfo A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::MatchResultInfo))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UQUERY_UQUERYMATCHER___C__TRAVERSERECURSIVE_B__5_0_OFFSET))(this, E0AE31CDB5AC59D6, A9C7618D29BF4DC0);
		}
	};
}
