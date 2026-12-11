#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class Material; }

#define GLOBALSHADERCACHE_CLONE_OFFSET UNITYSDK_OFFSET(0xCB48F60)
#define GLOBALSHADERCACHE_CREATEFRAMESEQUENCEMATERIAL_OFFSET UNITYSDK_OFFSET(0xCB494C0)
#define GLOBALSHADERCACHE_CREATEGELIANMARKETCROPICONMATERIAL_OFFSET UNITYSDK_OFFSET(0xCB49360)
#define GLOBALSHADERCACHE_CREATEPHOTOOPAQUEMATERIAL_OFFSET UNITYSDK_OFFSET(0xCB48DE0)
#define GLOBALSHADERCACHE_CREATEPHOTOTRANSPARENTMATERIAL_OFFSET UNITYSDK_OFFSET(0xCB49640)
#define GLOBALSHADERCACHE_ENSURELOADED_OFFSET UNITYSDK_OFFSET(0xCB490C0)
#define GLOBALSHADERCACHE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xCB48F40)
#define GLOBALSHADERCACHE__CTOR_OFFSET UNITYSDK_OFFSET(0xCB49620)

inline static constexpr unsigned int GlobalShaderCache_TypeDefinitionIndex = 15446;

class GlobalShaderCache : public ::UnityEngine::MonoBehaviour
{
public:
	static ::GlobalShaderCache** StaticGet__instance()
	{
		return (::GlobalShaderCache**)Il2CppClass::FromTypeDefinitionIndex(GlobalShaderCache_TypeDefinitionIndex)->GetStaticField(0x10028, 2);
	}
	static ::System::UInt32* StaticGet__handle()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(GlobalShaderCache_TypeDefinitionIndex)->GetStaticField(0x8DA8, 1);
	}
	// static const ::System::String* PrefabPath; // 0x0
	::UnityEngine::Material* _gelianMarketCropIconMaterial; // 0x20
	::UnityEngine::Material* _photoOpaqueMaterial; // 0x28
	::UnityEngine::Material* _photoTransparentMaterial; // 0x30
	::UnityEngine::Material* _photoFrameSequenceMaterial; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLOBALSHADERCACHE__CTOR_OFFSET))(this);
	}

	static ::UnityEngine::Material* CreatePhotoOpaqueMaterial()
	{
		return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + GLOBALSHADERCACHE_CREATEPHOTOOPAQUEMATERIAL_OFFSET))();
	}

	static ::GlobalShaderCache* get_Instance()
	{
		return ((::GlobalShaderCache*(*)())((::PBYTE)hIl2Cpp + GLOBALSHADERCACHE_GET_INSTANCE_OFFSET))();
	}

	static ::UnityEngine::Material* CreateGelianMarketCropIconMaterial()
	{
		return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + GLOBALSHADERCACHE_CREATEGELIANMARKETCROPICONMATERIAL_OFFSET))();
	}

	static ::UnityEngine::Material* CreateFrameSequenceMaterial()
	{
		return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + GLOBALSHADERCACHE_CREATEFRAMESEQUENCEMATERIAL_OFFSET))();
	}

	static ::System::Void EnsureLoaded()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GLOBALSHADERCACHE_ENSURELOADED_OFFSET))();
	}

	static ::UnityEngine::Material* CreatePhotoTransparentMaterial()
	{
		return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + GLOBALSHADERCACHE_CREATEPHOTOTRANSPARENTMATERIAL_OFFSET))();
	}

	static ::UnityEngine::Material* Clone(::UnityEngine::Material* E361C7E20F3107B2, ::System::String* BB816F0D484744A9)
	{
		return ((::UnityEngine::Material*(*)(::UnityEngine::Material*, ::System::String*))((::PBYTE)hIl2Cpp + GLOBALSHADERCACHE_CLONE_OFFSET))(E361C7E20F3107B2, BB816F0D484744A9);
	}
};
