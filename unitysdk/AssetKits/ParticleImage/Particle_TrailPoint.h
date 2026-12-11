#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define ASSETKITS_PARTICLEIMAGE_PARTICLE_TRAILPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x1449EB70)

namespace AssetKits::ParticleImage
{
	inline static constexpr unsigned int Particle_TrailPoint_TypeDefinitionIndex = 59685;

	struct alignas(4) Particle_TrailPoint
	{
		::UnityEngine::Vector2 point; // 0x10
		::System::Single time; // 0x18

		::System::Void _ctor(::UnityEngine::Vector2 A1602CC9D020D358, ::System::Single E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLE_TRAILPOINT__CTOR_OFFSET))(this, A1602CC9D020D358, E3528DD04464D710);
		}
	};
}
