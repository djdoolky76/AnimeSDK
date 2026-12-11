#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class UIDocument; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_UIDOCUMENTLIST_ADDTOLISTANDTOVISUALTREE_OFFSET UNITYSDK_OFFSET(0x152C38B0)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENTLIST_REMOVEFROMLISTANDFROMVISUALTREE_OFFSET UNITYSDK_OFFSET(0x152C3810)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENTLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x152C3DA0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UIDocumentList_TypeDefinitionIndex = 49225;

	class UIDocumentList : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::UIDocument*>* m_AttachedUIDocuments; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENTLIST__CTOR_OFFSET))(this);
		}

		::System::Void RemoveFromListAndFromVisualTree(::UnityEngine::UIElements::UIDocument* B115C1C4B6BE4371)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIDocument*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENTLIST_REMOVEFROMLISTANDFROMVISUALTREE_OFFSET))(this, B115C1C4B6BE4371);
		}

		::System::Void AddToListAndToVisualTree(::UnityEngine::UIElements::UIDocument* B115C1C4B6BE4371, ::UnityEngine::UIElements::VisualElement* A874BD62C80EBA23, ::System::Int32 A1D548134A7DE6CB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIDocument*, ::UnityEngine::UIElements::VisualElement*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENTLIST_ADDTOLISTANDTOVISUALTREE_OFFSET))(this, B115C1C4B6BE4371, A874BD62C80EBA23, A1D548134A7DE6CB);
		}
	};
}
