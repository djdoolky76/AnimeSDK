#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class GameObject; }

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutsceneTask_ToolBindInstance_TypeDefinitionIndex = 3630;

	struct alignas(8) CutsceneTask_ToolBindInstance
	{
		::System::UInt32 resHandle; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* instance; // 0x18
	};
}
