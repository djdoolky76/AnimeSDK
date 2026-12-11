#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/DLSSOptionalTextureFlags.h"

namespace UnityEngine
{
	inline static constexpr unsigned int DLSSTextureTable_TypeDefinitionIndex = 52006;

	struct alignas(4) DLSSTextureTable
	{
		::UnityEngine::DLSSOptionalTextureFlags optionalTextureFlags; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Rendering::RenderTargetIdentifier inColor; // 0x18
		::UnityEngine::Rendering::RenderTargetIdentifier inDepth; // 0x48
		::UnityEngine::Rendering::RenderTargetIdentifier inMotionVectors; // 0x78
		::UnityEngine::Rendering::RenderTargetIdentifier inExposure; // 0xA8
		::UnityEngine::Rendering::RenderTargetIdentifier inColorBiasMask; // 0xD8
		::UnityEngine::Rendering::RenderTargetIdentifier inTransparencyMask; // 0x108
		::UnityEngine::Rendering::RenderTargetIdentifier inParticleMask; // 0x138
		::UnityEngine::Rendering::RenderTargetIdentifier inAnimatedTextureMask; // 0x168
		::UnityEngine::Rendering::RenderTargetIdentifier inShadingModelID; // 0x198
		::UnityEngine::Rendering::RenderTargetIdentifier outColor; // 0x1C8
	};
}
