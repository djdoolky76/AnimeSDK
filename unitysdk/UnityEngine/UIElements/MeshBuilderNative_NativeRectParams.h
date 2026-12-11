#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/MeshBuilderNative_NativeColorPage.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/ScaleMode.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MeshBuilderNative_NativeRectParams_TypeDefinitionIndex = 48800;

	struct alignas(4) MeshBuilderNative_NativeRectParams
	{
		::UnityEngine::Rect rect; // 0x10
		::UnityEngine::Rect subRect; // 0x20
		::UnityEngine::Rect uv; // 0x30
		::UnityEngine::Rect uvRegion; // 0x40
		::UnityEngine::Color color; // 0x50
		::UnityEngine::ScaleMode scaleMode; // 0x60
		::UnityEngine::Vector2 topLeftRadius; // 0x64
		::UnityEngine::Vector2 topRightRadius; // 0x6C
		::UnityEngine::Vector2 bottomRightRadius; // 0x74
		::UnityEngine::Vector2 bottomLeftRadius; // 0x7C
		::UnityEngine::Vector2 contentSize; // 0x84
		::UnityEngine::Vector2 textureSize; // 0x8C
		::System::Single texturePixelsPerPoint; // 0x94
		::System::Int32 leftSlice; // 0x98
		::System::Int32 topSlice; // 0x9C
		::System::Int32 rightSlice; // 0xA0
		::System::Int32 bottomSlice; // 0xA4
		::System::Single sliceScale; // 0xA8
		::UnityEngine::Vector4 rectInset; // 0xAC
		::UnityEngine::UIElements::MeshBuilderNative_NativeColorPage colorPage; // 0xBC
	};
}
