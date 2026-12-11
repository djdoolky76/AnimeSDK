#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture2D; }

#define TEXTUREATLASMERGECONFIG_ATLASENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xD463860)

inline static constexpr unsigned int TextureAtlasMergeConfig_AtlasEntry_TypeDefinitionIndex = 18550;

class TextureAtlasMergeConfig_AtlasEntry : public ::System::Object
{
public:
	::System::String* atlasName; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::Texture2D*>* sourceTextures; // 0x18
	::System::String* outputPngPath; // 0x20
	::UnityEngine::Texture2D* outputAtlasTexture; // 0x28
	::System::Int32 outputWidth; // 0x30
	::System::Int32 outputHeight; // 0x34
	::System::String* lastBuildTime; // 0x38
	::System::String* lastBuildMessage; // 0x40
	::System::Collections::Generic::List_1<::System::Object*>* records; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TEXTUREATLASMERGECONFIG_ATLASENTRY__CTOR_OFFSET))(this);
	}
};
