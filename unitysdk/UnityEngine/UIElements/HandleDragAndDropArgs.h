#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/DragAndDropArgs.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define UNITYENGINE_UIELEMENTS_HANDLEDRAGANDDROPARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x152DDF50)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int HandleDragAndDropArgs_TypeDefinitionIndex = 49296;

	struct alignas(4) HandleDragAndDropArgs
	{
		::UnityEngine::UIElements::DragAndDropArgs m_DragAndDropArgs; // 0x10
		::UnityEngine::Vector2 _position_k__BackingField; // 0x30

		::System::Void _ctor(::UnityEngine::Vector2 E9B0D312D0999C8E, ::UnityEngine::UIElements::DragAndDropArgs ABA9423F964BAEBC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::UIElements::DragAndDropArgs))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_HANDLEDRAGANDDROPARGS__CTOR_OFFSET))(this, E9B0D312D0999C8E, ABA9423F964BAEBC);
		}
	};
}
