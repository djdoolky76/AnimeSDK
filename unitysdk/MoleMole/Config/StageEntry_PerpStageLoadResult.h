#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }

namespace MoleMole::Config
{
	inline static constexpr unsigned int StageEntry_PerpStageLoadResult_TypeDefinitionIndex = 70440;

	struct alignas(8) StageEntry_PerpStageLoadResult
	{
		::UnityEngine::GameObject* PerpStageGO; // 0x10
		::System::String* RealSceneName; // 0x18
		::System::Boolean NotifyAllReadyAfterFinish; // 0x20
	};
}
