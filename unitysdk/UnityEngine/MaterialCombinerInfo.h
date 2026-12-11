#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Hash128.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture2D; }

namespace UnityEngine
{
	inline static constexpr unsigned int MaterialCombinerInfo_TypeDefinitionIndex = 61007;

	struct alignas(8) MaterialCombinerInfo
	{
		::UnityEngine::Material* material; // 0x10
		::System::String* shaderName; // 0x18
		::System::UInt32 stateKeyHash; // 0x20
		::System::UInt32 keywordHash; // 0x24
		::UnityEngine::Hash128 propsHash; // 0x28
		::UnityEngine::Texture2D* baseMap; // 0x38
		::UnityEngine::Texture2D* bumpMap; // 0x40
		::UnityEngine::Texture2D* maskMap; // 0x48
		::UnityEngine::Texture2D* customMap; // 0x50
		::System::Byte baseMapState; // 0x58
		::System::Byte bumpMapState; // 0x59
		::System::Byte maskMapState; // 0x5A
		::System::Byte customMapState; // 0x5B
		::System::SByte baseMapSlot; // 0x5C
		::System::SByte bumpMapSlot; // 0x5D
		::System::SByte maskMapSlot; // 0x5E
		::System::SByte customMapSlot; // 0x5F
		::UnityEngine::Texture2D* diffuseRampAtlas; // 0x60
		::UnityEngine::Texture2D* specularRampAtlas; // 0x68
		::System::Int32 diffuseRampOffset; // 0x70
		::System::Int32 diffuseRampHeight; // 0x74
		::System::Int32 specularRampOffset; // 0x78
		::System::Int32 specularRampHeight; // 0x7C
	};
}
