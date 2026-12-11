#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/TextureFormat.h"
#include "unitysdk/UnityEngine/TextureWrapMode.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define TEXTUREATLASMERGECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD463750)

inline static constexpr unsigned int TextureAtlasMergeConfig_TypeDefinitionIndex = 18551;

class TextureAtlasMergeConfig : public ::UnityEngine::ScriptableObject
{
public:
	::System::Int32 padding; // 0x18
	::System::Boolean allowRotate; // 0x1C
	::System::Byte _padding0[0x3];
	::System::Int32 maxAtlasSize; // 0x20
	::System::Boolean applyOutputImporterSettings; // 0x24
	::System::Boolean outputSRGB; // 0x25
	::System::Boolean outputMipMap; // 0x26
	::System::Byte _padding1[0x1];
	::UnityEngine::FilterMode outputFilterMode; // 0x28
	::UnityEngine::TextureWrapMode outputWrapMode; // 0x2C
	::System::Int32 outputMaxTextureSize; // 0x30
	::UnityEngine::TextureFormat outputFormat; // 0x34
	::System::Boolean usePerPlatformFormats; // 0x38
	::System::Byte _padding2[0x3];
	::UnityEngine::TextureFormat standaloneFormat; // 0x3C
	::UnityEngine::TextureFormat androidFormat; // 0x40
	::UnityEngine::TextureFormat iosFormat; // 0x44
	::System::Collections::Generic::List_1<::System::Object*>* atlases; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TEXTUREATLASMERGECONFIG__CTOR_OFFSET))(this);
	}
};
