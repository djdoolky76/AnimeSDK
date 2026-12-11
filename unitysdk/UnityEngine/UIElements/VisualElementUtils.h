#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_VISUALELEMENTUTILS_ASSIGNINSPECTORSTYLEIFNECESSARY_OFFSET UNITYSDK_OFFSET(0x151EC710)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTUTILS_GETFOLDOUTDEPTH_OFFSET UNITYSDK_OFFSET(0x151B1DC0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTUTILS_GETUNIQUENAME_OFFSET UNITYSDK_OFFSET(0x151EC8D0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0x151EC860)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualElementUtils_TypeDefinitionIndex = 48660;

	class VisualElementUtils : public ::System::Object
	{
	public:
		static ::System::Type** StaticGet_s_FoldoutType()
		{
			return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(VisualElementUtils_TypeDefinitionIndex)->GetStaticField(0x2B168, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_s_usedNames()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(VisualElementUtils_TypeDefinitionIndex)->GetStaticField(0x2B170, 2);
		}
		static ::System::String** StaticGet_s_InspectorElementUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(VisualElementUtils_TypeDefinitionIndex)->GetStaticField(0x2B178, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTUTILS__CCTOR_OFFSET))();
		}

		static ::System::Int32 GetFoldoutDepth(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E)
		{
			return ((::System::Int32(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTUTILS_GETFOLDOUTDEPTH_OFFSET))(BB67C19784D6F00E);
		}

		static ::System::Void AssignInspectorStyleIfNecessary(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::System::String* ADBB4F20F993C517)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::VisualElement*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTUTILS_ASSIGNINSPECTORSTYLEIFNECESSARY_OFFSET))(BB67C19784D6F00E, ADBB4F20F993C517);
		}

		static ::System::String* GetUniqueName(::System::String* F316F2FF284E843A)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTUTILS_GETUNIQUENAME_OFFSET))(F316F2FF284E843A);
		}
	};
}
