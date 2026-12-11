#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace UnityEngine::UIElements { class StyleSheet; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_VISUALELEMENTSTYLESHEETSET_ADD_OFFSET UNITYSDK_OFFSET(0x152D8950)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTSTYLESHEETSET_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x152D8D90)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTSTYLESHEETSET_EQUALS_OFFSET UNITYSDK_OFFSET(0x152D8D40)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTSTYLESHEETSET_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x152D8E20)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTSTYLESHEETSET_REMOVE_OFFSET UNITYSDK_OFFSET(0x152D8BC0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTSTYLESHEETSET__CTOR_OFFSET UNITYSDK_OFFSET(0x152D8D80)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualElementStyleSheetSet_TypeDefinitionIndex = 49281;

	struct alignas(8) VisualElementStyleSheetSet
	{
		::UnityEngine::UIElements::VisualElement* m_Element; // 0x10

		::System::Void _ctor(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTSTYLESHEETSET__CTOR_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Void Add(::UnityEngine::UIElements::StyleSheet* F8DEF7AE934B6F94)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheet*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTSTYLESHEETSET_ADD_OFFSET))(this, F8DEF7AE934B6F94);
		}

		::System::Boolean Remove(::UnityEngine::UIElements::StyleSheet* F8DEF7AE934B6F94)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleSheet*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTSTYLESHEETSET_REMOVE_OFFSET))(this, F8DEF7AE934B6F94);
		}

		/*
		::System::Boolean Equals(::UnityEngine::UIElements::VisualElementStyleSheetSet EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElementStyleSheetSet))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTSTYLESHEETSET_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTSTYLESHEETSET_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTSTYLESHEETSET_GETHASHCODE_OFFSET))(this);
		}
	};
}
