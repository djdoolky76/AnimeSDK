#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement.h"

namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNRESIZEHANDLE_GET_DRAGAREA_OFFSET UNITYSDK_OFFSET(0x151B4650)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNRESIZEHANDLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x151B4660)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNRESIZEHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x151B46D0)

namespace UnityEngine::UIElements::Internal
{
	inline static constexpr unsigned int MultiColumnHeaderColumnResizeHandle_TypeDefinitionIndex = 48483;

	class MultiColumnHeaderColumnResizeHandle : public ::UnityEngine::UIElements::VisualElement
	{
	public:
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumnResizeHandle_TypeDefinitionIndex)->GetStaticField(0x2B1F0, 2);
		}
		static ::System::String** StaticGet_dragAreaUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumnResizeHandle_TypeDefinitionIndex)->GetStaticField(0x2B1F8, 2);
		}
		::UnityEngine::UIElements::VisualElement* _dragArea_k__BackingField; // 0x3C8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNRESIZEHANDLE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNRESIZEHANDLE__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* get_dragArea()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNRESIZEHANDLE_GET_DRAGAREA_OFFSET))(this);
		}
	};
}
