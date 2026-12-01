#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/NapFireMode.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Color.h"

#define NAPFIRE_PARTICLESOURCEPOINT_PACKEMISSION_OFFSET UNITYSDK_OFFSET(0x1D74FB20)

namespace NapFire
{
	inline static constexpr unsigned int ParticleSourcePoint_TypeDefinitionIndex = 18118;

	struct alignas(4) ParticleSourcePoint
	{
		::UnityEngine::Vector4 PositionRadius; // 0x10
		::UnityEngine::Vector4 VelocityInfluence; // 0x20
		::UnityEngine::Vector4 Emission; // 0x30

		static ::UnityEngine::Vector4 PackEmission(::NapFire::NapFireMode mode, ::System::Single smoke, ::System::Single fuel, ::System::Single temperature, ::UnityEngine::Color pigment, ::System::Single pureSmoke)
		{
			return ((::UnityEngine::Vector4(*)(::NapFire::NapFireMode, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_PARTICLESOURCEPOINT_PACKEMISSION_OFFSET))(mode, smoke, fuel, temperature, pigment, pureSmoke);
		}
	};
}
