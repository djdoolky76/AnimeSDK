#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace NapFire::Solver { class SolverResources; }
namespace UnityEngine { class Texture; }

#define NAPFIRE_NAPFIREVOLUMELIGHTING_LIGHTINGINPUTS_MATCHES_OFFSET UNITYSDK_OFFSET(0x89ECF0)

namespace NapFire
{
	inline static constexpr unsigned int NapFireVolumeLighting_LightingInputs_TypeDefinitionIndex = 18144;

	struct alignas(8) NapFireVolumeLighting_LightingInputs
	{
		::NapFire::Solver::SolverResources* Resources; // 0x10
		::UnityEngine::Texture* Density; // 0x18
		::UnityEngine::Texture* Color; // 0x20
		::UnityEngine::Texture* Illumination; // 0x28
		::System::Int32 ContentVersion; // 0x30
		::System::Int32 Mode; // 0x34
		::System::Int32 LightCount; // 0x38
		::System::Int32 Features; // 0x3C
		::System::Int32 Override; // 0x40
		::UnityEngine::Vector3 Grid; // 0x44
		::UnityEngine::Vector3 Scale; // 0x50
		::UnityEngine::Vector3 Position; // 0x5C
		::UnityEngine::Vector3 Direction; // 0x68
		::UnityEngine::Vector4 MainLight; // 0x74
		::UnityEngine::Vector4 ShadowColor; // 0x84
		::UnityEngine::Vector4 ScatteringColor; // 0x94
		::UnityEngine::Vector4 FireColor; // 0xA4
		::UnityEngine::Vector4 UnlitColor; // 0xB4
		::UnityEngine::Vector4 Optics0; // 0xC4
		::UnityEngine::Vector4 Optics1; // 0xD4
		::UnityEngine::Vector4 Optics2; // 0xE4
		::UnityEngine::Vector4 Trace; // 0xF4

		/*
		::System::Boolean Matches(::NapFire::NapFireVolumeLighting_LightingInputs other)
		{
			return ((::System::Boolean(*)(::PVOID, ::NapFire::NapFireVolumeLighting_LightingInputs))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_LIGHTINGINPUTS_MATCHES_OFFSET))(this, other);
		}
		*/
	};
}
