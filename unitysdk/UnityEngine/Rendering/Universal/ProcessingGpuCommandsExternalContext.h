#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace UnityEngine { class RenderTexture; }

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ProcessingGpuCommandsExternalContext_TypeDefinitionIndex = 12331;

	struct alignas(8) ProcessingGpuCommandsExternalContext
	{
		::UnityEngine::Rect FullScreenRect; // 0x10
		::System::Int32 maxRemoves; // 0x20
		::System::Int32 maxUpdates; // 0x24
		::System::Int32 maxAdds; // 0x28
		::UnityEngine::Matrix4x4 cameraViewMatrix; // 0x2C
		::UnityEngine::Matrix4x4 cameraProjectionMatrix; // 0x6C
		::System::Byte _padding0[0x4];
		::UnityEngine::RenderTexture* cameraRenderTarget; // 0xB0
	};
}
