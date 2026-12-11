#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/StylePropertyAnimationSystem_Values.h"

namespace System { class Object; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StylePropertyAnimationSystem_Values_1_TypeDefinitionIndex = 49018;

	template <typename T>
	class StylePropertyAnimationSystem_Values_1 : public ::UnityEngine::UIElements::StylePropertyAnimationSystem_Values
	{
	public:
		::System::Int64 m_CurrentTimeMs; // 0x0
		::System::Object* m_CurrentFrameEventsState; // 0x0
		::System::Object* m_NextFrameEventsState; // 0x0
		::System::Object* running; // 0x0
		::System::Object* completed; // 0x0
	};
}
