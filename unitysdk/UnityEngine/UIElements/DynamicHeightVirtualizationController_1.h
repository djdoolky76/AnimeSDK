#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Predicate_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine::UIElements { class IVisualElementScheduledItem; }
namespace UnityEngine::UIElements { class ReusableCollectionItem; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DynamicHeightVirtualizationController_1_TypeDefinitionIndex = 48595;

	template <typename T>
	class DynamicHeightVirtualizationController_1
	{
	public:
		::System::Int32 m_HighestCachedIndex; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* m_ItemHeightCache; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* m_ContentHeightCache; // 0x0
		::System::Collections::Generic::HashSet_1<::System::Int32>* m_WaitingCache; // 0x0
		::System::Int32 m_ForcedFirstVisibleItem; // 0x0
		::System::Int32 m_ForcedLastVisibleItem; // 0x0
		::System::Boolean m_StickToBottom; // 0x0
		::System::Object* m_LastChange; // 0x0
		::System::Object* m_ScrollDirection; // 0x0
		::UnityEngine::Vector2 m_DelayedScrollOffset; // 0x0
		::System::Single m_AccumulatedHeight; // 0x0
		::System::Single m_MinimumItemHeight; // 0x0
		::System::Action* m_FillCallback; // 0x0
		::System::Action* m_ScrollCallback; // 0x0
		::System::Action* m_ScrollResetCallback; // 0x0
		::System::Action_1<::UnityEngine::UIElements::ReusableCollectionItem*>* m_GeometryChangedCallback; // 0x0
		::UnityEngine::UIElements::IVisualElementScheduledItem* m_ScheduledItem; // 0x0
		::UnityEngine::UIElements::IVisualElementScheduledItem* m_ScrollScheduledItem; // 0x0
		::UnityEngine::UIElements::IVisualElementScheduledItem* m_ScrollResetScheduledItem; // 0x0
		::System::Predicate_1<::System::Int32>* m_IndexOutOfBoundsPredicate; // 0x0
	};
}
