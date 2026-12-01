#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoEffectPluginTransform_CKMKNLFGICO.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class ParticleSystemRenderer; }
namespace UnityEngine { class Transform; }

namespace MoleMole
{
	inline static constexpr unsigned int MonoEffectPluginTransform_SyncDataStruct_TypeDefinitionIndex = 84771;

	struct alignas(8) MonoEffectPluginTransform_SyncDataStruct
	{
		::MoleMole::MonoEffectPluginTransform_CKMKNLFGICO syncType; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::ParticleSystem* particleSystem; // 0x18
		::UnityEngine::ParticleSystemRenderer* psRenderer; // 0x20
		::System::Boolean everInited; // 0x28
		::System::Byte _padding1[0x7];
		::UnityEngine::Transform* transform; // 0x30
	};
}
