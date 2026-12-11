#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/MeshBuilderNative_NativeColorPage.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MeshBuilderNative_NativeBorderParams_TypeDefinitionIndex = 48799;

	struct alignas(4) MeshBuilderNative_NativeBorderParams
	{
		::UnityEngine::Rect rect; // 0x10
		::UnityEngine::Color leftColor; // 0x20
		::UnityEngine::Color topColor; // 0x30
		::UnityEngine::Color rightColor; // 0x40
		::UnityEngine::Color bottomColor; // 0x50
		::System::Single leftWidth; // 0x60
		::System::Single topWidth; // 0x64
		::System::Single rightWidth; // 0x68
		::System::Single bottomWidth; // 0x6C
		::UnityEngine::Vector2 topLeftRadius; // 0x70
		::UnityEngine::Vector2 topRightRadius; // 0x78
		::UnityEngine::Vector2 bottomRightRadius; // 0x80
		::UnityEngine::Vector2 bottomLeftRadius; // 0x88
		::UnityEngine::UIElements::MeshBuilderNative_NativeColorPage leftColorPage; // 0x90
		::UnityEngine::UIElements::MeshBuilderNative_NativeColorPage topColorPage; // 0x98
		::UnityEngine::UIElements::MeshBuilderNative_NativeColorPage rightColorPage; // 0xA0
		::UnityEngine::UIElements::MeshBuilderNative_NativeColorPage bottomColorPage; // 0xA8
	};
}
