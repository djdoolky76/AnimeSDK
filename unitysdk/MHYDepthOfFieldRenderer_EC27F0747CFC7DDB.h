#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHYDepthOfFieldQuality.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector4.h"

inline static constexpr unsigned int MHYDepthOfFieldRenderer_EC27F0747CFC7DDB_TypeDefinitionIndex = 47993;

struct alignas(4) MHYDepthOfFieldRenderer_EC27F0747CFC7DDB
{
	::System::Boolean FB2EA7AA4DBB7674; // 0x10
	::System::Boolean A2743285A9B515BB; // 0x11
	::System::Boolean B1A2084AF7CC7F94; // 0x12
	::System::Byte _padding0[0x1];
	::MHYDepthOfFieldQuality F489F8CE4C4D1749; // 0x14
	::System::Int32 E88D499B767EACEB; // 0x18
	::UnityEngine::Vector2Int A1E3241C9227112E; // 0x1C
	::UnityEngine::Vector2Int E373998D1E3EEBE6; // 0x24
	::UnityEngine::Vector4 B0AF45B9FF408532; // 0x2C
	::UnityEngine::Vector4 ED2F2FF7CF6B4511; // 0x3C
	::UnityEngine::Vector4 A475D1D5BB41BE1B; // 0x4C
	::UnityEngine::Vector4 E788174E300A68CE; // 0x5C
	::UnityEngine::Vector4 E5DAE6544CE41F62; // 0x6C
	::UnityEngine::Vector4 B73BADE092C70D4C; // 0x7C
};
