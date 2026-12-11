#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Texture3D; }
namespace UnityEngine { class Texture; }

#define UNITYENGINE_RENDERING_PROBEBRICKPOOL_DATALOCATION_CLEANUP_OFFSET UNITYSDK_OFFSET(0x14CA0C80)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeBrickPool_DataLocation_TypeDefinitionIndex = 54322;

	struct alignas(8) ProbeBrickPool_DataLocation
	{
		::UnityEngine::Texture* TexL0_L1rx; // 0x10
		::UnityEngine::Texture* TexL1_G_ry; // 0x18
		::UnityEngine::Texture* TexL1_B_rz; // 0x20
		::UnityEngine::Texture* TexL2_0; // 0x28
		::UnityEngine::Texture* TexL2_1; // 0x30
		::UnityEngine::Texture* TexL2_2; // 0x38
		::UnityEngine::Texture* TexL2_3; // 0x40
		::UnityEngine::Texture3D* TexValidity; // 0x48
		::System::Int32 width; // 0x50
		::System::Int32 height; // 0x54
		::System::Int32 depth; // 0x58

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKPOOL_DATALOCATION_CLEANUP_OFFSET))(this);
		}
	};
}
