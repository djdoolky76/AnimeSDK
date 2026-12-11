#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class UxmlObjectAsset; }

#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET_UXMLOBJECTENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x1523E590)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualTreeAsset_UxmlObjectEntry_TypeDefinitionIndex = 48924;

	struct alignas(8) VisualTreeAsset_UxmlObjectEntry
	{
		::System::Int32 parentId; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::UxmlObjectAsset*>* uxmlObjectAssets; // 0x18

		::System::Void _ctor(::System::Int32 F4EC3E0F3F6A1787, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::UxmlObjectAsset*>* EEEDEF47AB2E670B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::UxmlObjectAsset*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET_UXMLOBJECTENTRY__CTOR_OFFSET))(this, F4EC3E0F3F6A1787, EEEDEF47AB2E670B);
		}
	};
}
