#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/LightingNativeParams.h"
#include "unitysdk/UnityEngine/Rendering/SHNativeParams.h"
#include "unitysdk/UnityEngine/Rendering/ShadowNativeParams.h"
#include "unitysdk/UnityEngine/Rendering/SkyOctaNativeParams.h"
#include "unitysdk/UnityEngine/Rendering/TerrainNativeParams.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ReflectionFrameParams_TypeDefinitionIndex = 52163;

	struct alignas(4) ReflectionFrameParams
	{
		::System::Int32 debugView; // 0x10
		::System::Int32 projectionFlip; // 0x14
		::System::Int32 enableRPColorGrading; // 0x18
		::UnityEngine::Rendering::SkyOctaNativeParams sky; // 0x1C
		::UnityEngine::Rendering::ShadowNativeParams shadow; // 0x30
		::UnityEngine::Rendering::SHNativeParams sh; // 0x48
		::UnityEngine::Rendering::TerrainNativeParams terrain; // 0x54
		::UnityEngine::Rendering::LightingNativeParams lighting; // 0x6C
	};
}
