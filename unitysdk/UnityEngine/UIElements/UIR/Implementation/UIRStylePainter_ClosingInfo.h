#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeSlice_1.h"
#include "unitysdk/UnityEngine/UIElements/Vertex.h"

namespace UnityEngine::UIElements::UIR { class RenderChainCommand; }

namespace UnityEngine::UIElements::UIR::Implementation
{
	inline static constexpr unsigned int UIRStylePainter_ClosingInfo_TypeDefinitionIndex = 49502;

	struct alignas(8) UIRStylePainter_ClosingInfo
	{
		::System::Boolean needsClosing; // 0x10
		::System::Boolean popViewMatrix; // 0x11
		::System::Boolean popScissorClip; // 0x12
		::System::Boolean blitAndPopRenderTexture; // 0x13
		::System::Boolean PopDefaultMaterial; // 0x14
		::System::Byte _padding0[0x3];
		::UnityEngine::UIElements::UIR::RenderChainCommand* clipUnregisterDrawCommand; // 0x18
		::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex> clipperRegisterVertices; // 0x20
		::System::Byte _padding1[0x8];
		::Unity::Collections::NativeSlice_1<::System::UInt16> clipperRegisterIndices; // 0x30
		::System::Byte _padding2[0x8];
		::System::Int32 clipperRegisterIndexOffset; // 0x40
		::System::Int32 maskStencilRef; // 0x44
	};
}
