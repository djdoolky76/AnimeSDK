#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Predicate_1; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_VISUALELEMENTUTILS___C__ASSIGNINSPECTORSTYLEIFNECESSARY_B__5_0_OFFSET UNITYSDK_OFFSET(0x151ECA20)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTUTILS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151EC9D0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTUTILS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151ECA10)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualElementUtils___c_TypeDefinitionIndex = 48659;

	class VisualElementUtils___c : public ::System::Object
	{
	public:
		static ::System::Predicate_1<::UnityEngine::UIElements::VisualElement*>** StaticGet___9__5_0()
		{
			return (::System::Predicate_1<::UnityEngine::UIElements::VisualElement*>**)Il2CppClass::FromTypeDefinitionIndex(VisualElementUtils___c_TypeDefinitionIndex)->GetStaticField(0x2B180, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(VisualElementUtils___c_TypeDefinitionIndex)->GetStaticField(0x2B188, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTUTILS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTUTILS___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _AssignInspectorStyleIfNecessary_b__5_0(::UnityEngine::UIElements::VisualElement* A9C7618D29BF4DC0)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTUTILS___C__ASSIGNINSPECTORSTYLEIFNECESSARY_B__5_0_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
