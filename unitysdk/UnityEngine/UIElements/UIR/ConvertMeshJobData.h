#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int ConvertMeshJobData_TypeDefinitionIndex = 48695;

	struct alignas(4) ConvertMeshJobData
	{
		::System::IntPtr vertSrc; // 0x10
		::System::IntPtr vertDst; // 0x18
		::System::Int32 vertCount; // 0x20
		::UnityEngine::Matrix4x4 transform; // 0x24
		::System::Int32 transformUVs; // 0x64
		::UnityEngine::Color32 xformClipPages; // 0x68
		::UnityEngine::Color32 ids; // 0x6C
		::UnityEngine::Color32 addFlags; // 0x70
		::UnityEngine::Color32 opacityPage; // 0x74
		::UnityEngine::Color32 textCoreSettingsPage; // 0x78
		::System::Int32 isText; // 0x7C
		::System::Single textureId; // 0x80
		::System::Byte _padding0[0x4];
		::System::IntPtr indexSrc; // 0x88
		::System::IntPtr indexDst; // 0x90
		::System::Int32 indexCount; // 0x98
		::System::Int32 indexOffset; // 0x9C
		::System::Int32 flipIndices; // 0xA0
	};
}
