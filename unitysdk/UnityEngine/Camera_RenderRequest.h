#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Camera_RenderRequestMode.h"
#include "unitysdk/UnityEngine/Camera_RenderRequestOutputSpace.h"

namespace UnityEngine { class RenderTexture; }

namespace UnityEngine
{
	inline static constexpr unsigned int Camera_RenderRequest_TypeDefinitionIndex = 51960;

	struct alignas(8) Camera_RenderRequest
	{
		::UnityEngine::Camera_RenderRequestMode m_CameraRenderMode; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::RenderTexture* m_ResultRT; // 0x18
		::UnityEngine::Camera_RenderRequestOutputSpace m_OutputSpace; // 0x20
	};
}
