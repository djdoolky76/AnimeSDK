#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color32.h"

#define UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_RAWTEXTURE_WRITERAWFLOAT4PACKED_OFFSET UNITYSDK_OFFSET(0x15239020)
#define UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_RAWTEXTURE_WRITERAWINT2PACKED_OFFSET UNITYSDK_OFFSET(0x152390D0)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int GradientSettingsAtlas_RawTexture_TypeDefinitionIndex = 48908;

	struct alignas(8) GradientSettingsAtlas_RawTexture
	{
		::Il2CppArray<::UnityEngine::Color32>* rgba; // 0x10
		::System::Int32 width; // 0x18
		::System::Int32 height; // 0x1C

		::System::Void WriteRawInt2Packed(::System::Int32 B93BC5566A9DBD66, ::System::Int32 A718FDDE4D3BD62B, ::System::Int32 FCE949B4C95B047D, ::System::Int32 A36BA3D2AC2490D4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_RAWTEXTURE_WRITERAWINT2PACKED_OFFSET))(this, B93BC5566A9DBD66, A718FDDE4D3BD62B, FCE949B4C95B047D, A36BA3D2AC2490D4);
		}

		::System::Void WriteRawFloat4Packed(::System::Single F4756586281B383B, ::System::Single F1F529B7BD7C32BA, ::System::Single F34E7B687D41FE60, ::System::Single FBBAC8248727EB4C, ::System::Int32 FCE949B4C95B047D, ::System::Int32 A36BA3D2AC2490D4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_RAWTEXTURE_WRITERAWFLOAT4PACKED_OFFSET))(this, F4756586281B383B, F1F529B7BD7C32BA, F34E7B687D41FE60, FBBAC8248727EB4C, FCE949B4C95B047D, A36BA3D2AC2490D4);
		}
	};
}
