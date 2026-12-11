#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture3D; }

#define MIHOYO_HYG_UGCOCEANARTASSET__CTOR_OFFSET UNITYSDK_OFFSET(0xABD6FA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int UGCOceanArtAsset_TypeDefinitionIndex = 4460;

	class UGCOceanArtAsset : public ::UnityEngine::ScriptableObject
	{
	public:
		::UnityEngine::Material* oceanMaterial; // 0x18
		::System::Single oceanHeight; // 0x20
		::UnityEngine::Vector4 wetRemap; // 0x24
		::UnityEngine::Vector4 wetRoughnessRemap; // 0x34
		::UnityEngine::Vector4 wetSpecularRemap; // 0x44
		::UnityEngine::Vector2 wetShoreDegenerate; // 0x54
		::System::Single wetHeightDecay; // 0x5C
		::UnityEngine::Texture3D* spectrumDisplacementTexture; // 0x60
		::UnityEngine::Texture3D* spectrumNormalTexture; // 0x68
		::UnityEngine::Texture2D* shoreWaveProfileTexture; // 0x70
		::UnityEngine::Vector2 spectrumRemapXY; // 0x78
		::UnityEngine::Vector2 shoreRemapX; // 0x80
		::UnityEngine::Vector2 shoreRemapZ; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCOCEANARTASSET__CTOR_OFFSET))(this);
		}
	};
}
