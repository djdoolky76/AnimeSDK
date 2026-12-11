#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Texture2D; }

#define UNITYENGINE_SPLATPROTOTYPE_GET_METALLIC_OFFSET UNITYSDK_OFFSET(0x150DE550)
#define UNITYENGINE_SPLATPROTOTYPE_GET_NORMALMAP_OFFSET UNITYSDK_OFFSET(0x150DE560)
#define UNITYENGINE_SPLATPROTOTYPE_GET_SMOOTHNESS_OFFSET UNITYSDK_OFFSET(0x150DE580)
#define UNITYENGINE_SPLATPROTOTYPE_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x150DE530)
#define UNITYENGINE_SPLATPROTOTYPE_GET_TILEOFFSET_OFFSET UNITYSDK_OFFSET(0x150DE570)
#define UNITYENGINE_SPLATPROTOTYPE_GET_TILESIZE_OFFSET UNITYSDK_OFFSET(0x150DE540)
#define UNITYENGINE_SPLATPROTOTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x150DE590)

namespace UnityEngine
{
	inline static constexpr unsigned int SplatPrototype_TypeDefinitionIndex = 61079;

	class SplatPrototype : public ::System::Object
	{
	public:
		::UnityEngine::Texture2D* m_Texture; // 0x10
		::UnityEngine::Texture2D* m_NormalMap; // 0x18
		::UnityEngine::Vector2 m_TileSize; // 0x20
		::UnityEngine::Vector2 m_TileOffset; // 0x28
		::UnityEngine::Vector4 m_SpecularMetallic; // 0x30
		::System::Single m_Smoothness; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLATPROTOTYPE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Texture2D* get_texture()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLATPROTOTYPE_GET_TEXTURE_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_tileSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLATPROTOTYPE_GET_TILESIZE_OFFSET))(this);
		}

		::System::Single get_metallic()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLATPROTOTYPE_GET_METALLIC_OFFSET))(this);
		}

		::UnityEngine::Texture2D* get_normalMap()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLATPROTOTYPE_GET_NORMALMAP_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_tileOffset()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLATPROTOTYPE_GET_TILEOFFSET_OFFSET))(this);
		}

		::System::Single get_smoothness()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLATPROTOTYPE_GET_SMOOTHNESS_OFFSET))(this);
		}
	};
}
