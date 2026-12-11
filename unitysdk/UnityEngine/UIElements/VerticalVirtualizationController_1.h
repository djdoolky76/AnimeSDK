#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/CollectionVirtualizationController.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Pool { template <typename T> class ObjectPool_1; }
namespace UnityEngine::UIElements { class BaseVerticalCollectionView; }
namespace UnityEngine::UIElements { class VisualElement; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VerticalVirtualizationController_1_TypeDefinitionIndex = 48723;

	template <typename T>
	class VerticalVirtualizationController_1 : public ::UnityEngine::UIElements::CollectionVirtualizationController
	{
	public:
		::UnityEngine::Pool::ObjectPool_1<T>* m_Pool; // 0x0
		::UnityEngine::UIElements::BaseVerticalCollectionView* m_CollectionView; // 0x0
		::System::Collections::Generic::List_1<T>* m_ActiveItems; // 0x0
		T m_DraggedItem; // 0x0
		::System::Int32 m_LastFocusedElementIndex; // 0x0
		::System::Collections::Generic::List_1<::System::Int32>* m_LastFocusedElementTreeChildIndexes; // 0x0
		::System::Func_2<T, ::System::Boolean>* m_VisibleItemPredicateDelegate; // 0x0
		::System::Collections::Generic::List_1<T>* m_ScrollInsertionList; // 0x0
		::UnityEngine::UIElements::VisualElement* m_EmptyRows; // 0x0
	};
}
