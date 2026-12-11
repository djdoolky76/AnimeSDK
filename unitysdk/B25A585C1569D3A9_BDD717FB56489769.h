#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class ParticleVfxBakeCache; }

inline static constexpr unsigned int B25A585C1569D3A9_BDD717FB56489769_TypeDefinitionIndex = 22838;

struct alignas(8) B25A585C1569D3A9_BDD717FB56489769
{
	::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B; // 0x10
	::UnityEngine::GameObject* ACD87A545B888497; // 0x20
	::UnityEngine::Transform* B37DCC8966BA1D50; // 0x28
	::miHoYo::HYG::ParticleVfxBakeCache* E71549B98B8BD92E; // 0x30
};
