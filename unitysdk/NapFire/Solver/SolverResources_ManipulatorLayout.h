#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace NapFire::Solver
{
	inline static constexpr unsigned int SolverResources_ManipulatorLayout_TypeDefinitionIndex = 18171;

	struct alignas(4) SolverResources_ManipulatorLayout
	{
		::System::Int32 SDFObjectID; // 0x10
		::System::Int32 ParticleSpecies; // 0x14
		::System::Int32 Unused1; // 0x18
		::System::Int32 Unused2; // 0x1C
		::UnityEngine::Vector4 AdditionalData0; // 0x20
		::UnityEngine::Vector4 AdditionalData1; // 0x30
		::UnityEngine::Vector4 AdditionalData2; // 0x40
	};
}
