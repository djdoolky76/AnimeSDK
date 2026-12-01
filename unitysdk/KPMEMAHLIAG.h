#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/ParticleSystemCullingMode.h"

namespace UnityEngine { class ParticleSystem; }

inline static constexpr unsigned int KPMEMAHLIAG_TypeDefinitionIndex = 95105;

struct alignas(8) KPMEMAHLIAG
{
	::UnityEngine::ParticleSystem* AENKGJDGGCL; // 0x10
	::UnityEngine::ParticleSystemCullingMode FJEBKLGNILP; // 0x18
	::System::Boolean MAINDDPOPDH; // 0x1C
	::System::Boolean FCKJFPLEALB; // 0x1D
};
