#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeSlice_1.h"
#include "unitysdk/UnityEngine/UIElements/UIR/BMPAlloc.h"
#include "unitysdk/UnityEngine/UIElements/UIR/VertexFlags.h"
#include "unitysdk/UnityEngine/UIElements/TextureId.h"
#include "unitysdk/UnityEngine/UIElements/Vertex.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::UIElements::UIR { class RenderChainCommand; }

namespace UnityEngine::UIElements::UIR::Implementation
{
	inline static constexpr unsigned int UIRStylePainter_Entry_TypeDefinitionIndex = 49501;

	struct alignas(8) UIRStylePainter_Entry
	{
		::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex> vertices; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeSlice_1<::System::UInt16> indices; // 0x20
		::System::Byte _padding1[0x8];
		::UnityEngine::Material* material; // 0x30
		::System::Single fontTexSDFScale; // 0x38
		::UnityEngine::UIElements::TextureId texture; // 0x3C
		::UnityEngine::UIElements::UIR::RenderChainCommand* customCommand; // 0x40
		::UnityEngine::UIElements::UIR::BMPAlloc clipRectID; // 0x48
		::UnityEngine::UIElements::UIR::VertexFlags addFlags; // 0x50
		::System::Boolean uvIsDisplacement; // 0x54
		::System::Boolean isTextEntry; // 0x55
		::System::Boolean isClipRegisterEntry; // 0x56
		::System::Byte _padding2[0x1];
		::System::Int32 stencilRef; // 0x58
		::System::Int32 maskDepth; // 0x5C
	};
}
