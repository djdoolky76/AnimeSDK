#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/SelectorMatchRecord.h"

namespace System { template <typename T> class Comparison_1; }

#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1526A050)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1526A090)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL___C__PROCESSMATCHEDRULES_B__24_0_OFFSET UNITYSDK_OFFSET(0x1526A0A0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualTreeStyleUpdaterTraversal___c_TypeDefinitionIndex = 49095;

	class VisualTreeStyleUpdaterTraversal___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(VisualTreeStyleUpdaterTraversal___c_TypeDefinitionIndex)->GetStaticField(0x2B528, 2);
		}
		static ::System::Comparison_1<::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord>** StaticGet___9__24_0()
		{
			return (::System::Comparison_1<::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord>**)Il2CppClass::FromTypeDefinitionIndex(VisualTreeStyleUpdaterTraversal___c_TypeDefinitionIndex)->GetStaticField(0x2B530, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _ProcessMatchedRules_b__24_0(::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord BF834F5665C88EA2, ::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord, ::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL___C__PROCESSMATCHEDRULES_B__24_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
