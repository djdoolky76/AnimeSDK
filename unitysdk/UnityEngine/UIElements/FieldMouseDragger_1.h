#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BaseFieldMouseDragger.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { template <typename T> class IValueField_1; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int FieldMouseDragger_1_TypeDefinitionIndex = 48865;

	template <typename T>
	class FieldMouseDragger_1 : public ::UnityEngine::UIElements::BaseFieldMouseDragger
	{
	public:
		::UnityEngine::UIElements::IValueField_1<T>* m_DrivenField; // 0x0
		::UnityEngine::UIElements::VisualElement* m_DragElement; // 0x0
		::UnityEngine::Rect m_DragHotZone; // 0x0
		::System::Boolean _dragging_k__BackingField; // 0x0
		T _startValue_k__BackingField; // 0x0
	};
}
