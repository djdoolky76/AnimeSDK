#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }
namespace UnityEngine::UIElements { class Panel; }

#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x152FADF0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x152FAE10)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY___C__SORTPANELS_B__48_0_OFFSET UNITYSDK_OFFSET(0x152FAE70)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY___C___CCTOR_B__9_0_OFFSET UNITYSDK_OFFSET(0x152FAE20)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY___C___CCTOR_B__9_1_OFFSET UNITYSDK_OFFSET(0x152FAE30)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UIElementsRuntimeUtility___c_TypeDefinitionIndex = 49402;

	class UIElementsRuntimeUtility___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::UnityEngine::UIElements::Panel*>** StaticGet___9__48_0()
		{
			return (::System::Comparison_1<::UnityEngine::UIElements::Panel*>**)Il2CppClass::FromTypeDefinitionIndex(UIElementsRuntimeUtility___c_TypeDefinitionIndex)->GetStaticField(0x2BB60, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIElementsRuntimeUtility___c_TypeDefinitionIndex)->GetStaticField(0x2BB68, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY___C__CTOR_OFFSET))(this);
		}

		::System::Void __cctor_b__9_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY___C___CCTOR_B__9_0_OFFSET))(this);
		}

		::System::Void __cctor_b__9_1(::System::Int32 E4DEDBA8A3B6D4CF, ::System::Int32 AF7C20DEB4A276EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY___C___CCTOR_B__9_1_OFFSET))(this, E4DEDBA8A3B6D4CF, AF7C20DEB4A276EC);
		}

		::System::Int32 _SortPanels_b__48_0(::UnityEngine::UIElements::Panel* BF834F5665C88EA2, ::UnityEngine::UIElements::Panel* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::UIElements::Panel*, ::UnityEngine::UIElements::Panel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY___C__SORTPANELS_B__48_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
