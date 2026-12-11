#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StylePropertyId.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEqualityComparer_1; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_ELEMENTPROPERTYPAIR__CCTOR_OFFSET UNITYSDK_OFFSET(0x152535C0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_ELEMENTPROPERTYPAIR__CTOR_OFFSET UNITYSDK_OFFSET(0x152535B0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StylePropertyAnimationSystem_ElementPropertyPair_TypeDefinitionIndex = 49011;

	struct alignas(8) StylePropertyAnimationSystem_ElementPropertyPair
	{
		static ::System::Collections::Generic::IEqualityComparer_1<::System::Object*>** StaticGet_Comparer()
		{
			return (::System::Collections::Generic::IEqualityComparer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(StylePropertyAnimationSystem_ElementPropertyPair_TypeDefinitionIndex)->GetStaticField(0x21B28, 2);
		}
		::UnityEngine::UIElements::VisualElement* element; // 0x10
		::UnityEngine::UIElements::StyleSheets::StylePropertyId property; // 0x18

		::System::Void _ctor(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::UnityEngine::UIElements::StyleSheets::StylePropertyId E4A14B299BA7D990)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_ELEMENTPROPERTYPAIR__CTOR_OFFSET))(this, BB67C19784D6F00E, E4A14B299BA7D990);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_ELEMENTPROPERTYPAIR__CCTOR_OFFSET))();
		}
	};
}
