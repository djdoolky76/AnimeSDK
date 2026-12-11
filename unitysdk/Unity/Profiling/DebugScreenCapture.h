#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/TextureFormat.h"

#define UNITY_PROFILING_DEBUGSCREENCAPTURE_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x150A4E50)
#define UNITY_PROFILING_DEBUGSCREENCAPTURE_SET_IMAGEFORMAT_OFFSET UNITYSDK_OFFSET(0x150A4E40)
#define UNITY_PROFILING_DEBUGSCREENCAPTURE_SET_RAWIMAGEDATAREFERENCE_OFFSET UNITYSDK_OFFSET(0x150A4E20)
#define UNITY_PROFILING_DEBUGSCREENCAPTURE_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x150A4E30)

namespace Unity::Profiling
{
	inline static constexpr unsigned int DebugScreenCapture_TypeDefinitionIndex = 52945;

	struct alignas(8) DebugScreenCapture
	{
		::Unity::Collections::NativeArray_1<::System::Byte> _RawImageDataReference_k__BackingField; // 0x10
		::System::Byte _padding0[0x8];
		::UnityEngine::TextureFormat _ImageFormat_k__BackingField; // 0x20
		::System::Int32 _Width_k__BackingField; // 0x24
		::System::Int32 _Height_k__BackingField; // 0x28

		::System::Void set_RawImageDataReference(::Unity::Collections::NativeArray_1<::System::Byte> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Byte>))((::PBYTE)hIl2Cpp + UNITY_PROFILING_DEBUGSCREENCAPTURE_SET_RAWIMAGEDATAREFERENCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Width(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_PROFILING_DEBUGSCREENCAPTURE_SET_WIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ImageFormat(::UnityEngine::TextureFormat E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextureFormat))((::PBYTE)hIl2Cpp + UNITY_PROFILING_DEBUGSCREENCAPTURE_SET_IMAGEFORMAT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Height(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_PROFILING_DEBUGSCREENCAPTURE_SET_HEIGHT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
