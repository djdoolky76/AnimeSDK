#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/ColorGamut.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace UnityEngine { class RenderTexture; }

namespace UnityEngine::XR
{
	inline static constexpr unsigned int XRDisplaySubsystem_XRBlitParams_TypeDefinitionIndex = 61287;

	struct alignas(8) XRDisplaySubsystem_XRBlitParams
	{
		::UnityEngine::RenderTexture* srcTex; // 0x10
		::System::Int32 srcTexArraySlice; // 0x18
		::UnityEngine::Rect srcRect; // 0x1C
		::UnityEngine::Rect destRect; // 0x2C
		::System::Byte _padding0[0x4];
		::System::IntPtr foveatedRenderingInfo; // 0x40
		::System::Boolean srcHdrEncoded; // 0x48
		::System::Byte _padding1[0x3];
		::UnityEngine::ColorGamut srcHdrColorGamut; // 0x4C
		::System::Int32 srcHdrMaxLuminance; // 0x50
	};
}
