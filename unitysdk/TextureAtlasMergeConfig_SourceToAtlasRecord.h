#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class Texture2D; }

#define TEXTUREATLASMERGECONFIG_SOURCETOATLASRECORD__CTOR_OFFSET UNITYSDK_OFFSET(0xD463850)

inline static constexpr unsigned int TextureAtlasMergeConfig_SourceToAtlasRecord_TypeDefinitionIndex = 18549;

class TextureAtlasMergeConfig_SourceToAtlasRecord : public ::System::Object
{
public:
	::UnityEngine::Texture2D* sourceTexture; // 0x10
	::System::String* sourceAssetPath; // 0x18
	::UnityEngine::Vector2Int sourceSize; // 0x20
	::UnityEngine::Texture2D* targetAtlas; // 0x28
	::System::Int32 pixelX; // 0x30
	::System::Int32 pixelY; // 0x34
	::System::Int32 pixelW; // 0x38
	::System::Int32 pixelH; // 0x3C
	::UnityEngine::Vector4 uvRect; // 0x40
	::System::Boolean rotated; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TEXTUREATLASMERGECONFIG_SOURCETOATLASRECORD__CTOR_OFFSET))(this);
	}
};
