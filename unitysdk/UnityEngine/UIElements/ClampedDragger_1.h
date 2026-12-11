#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/Clickable.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Action; }
namespace System { class Object; }
namespace UnityEngine::UIElements { template <typename T> class BaseSlider_1; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ClampedDragger_1_TypeDefinitionIndex = 48772;

	template <typename T>
	class ClampedDragger_1 : public ::UnityEngine::UIElements::Clickable
	{
	public:
		::System::Action* dragging; // 0x0
		::System::Action* draggingEnded; // 0x0
		::System::Object* _dragDirection_k__BackingField; // 0x0
		::UnityEngine::UIElements::BaseSlider_1<T>* _slider_k__BackingField; // 0x0
		::UnityEngine::Vector2 _startMousePosition_k__BackingField; // 0x0
	};
}
