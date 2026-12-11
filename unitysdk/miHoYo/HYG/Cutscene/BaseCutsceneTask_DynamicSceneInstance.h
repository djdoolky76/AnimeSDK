#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class GameObject; }

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int BaseCutsceneTask_DynamicSceneInstance_TypeDefinitionIndex = 16932;

	struct alignas(8) BaseCutsceneTask_DynamicSceneInstance
	{
		::System::UInt32 handle; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* instance; // 0x18
	};
}
