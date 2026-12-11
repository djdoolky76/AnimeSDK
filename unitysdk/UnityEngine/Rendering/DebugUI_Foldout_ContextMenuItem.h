#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace System { class String; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugUI_Foldout_ContextMenuItem_TypeDefinitionIndex = 54575;

	struct alignas(8) DebugUI_Foldout_ContextMenuItem
	{
		::System::String* displayName; // 0x10
		::System::Action* action; // 0x18
	};
}
