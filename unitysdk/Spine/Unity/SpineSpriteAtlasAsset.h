#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Unity/AtlasAssetBase.h"

namespace Spine { class Atlas; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::U2D { class SpriteAtlas; }

#define SPINE_UNITY_SPINESPRITEATLASASSET_ACCESSPACKEDSPRITES_OFFSET UNITYSDK_OFFSET(0x14549AC0)
#define SPINE_UNITY_SPINESPRITEATLASASSET_ACCESSPACKEDTEXTURE_OFFSET UNITYSDK_OFFSET(0x14549A80)
#define SPINE_UNITY_SPINESPRITEATLASASSET_ASSIGNREGIONSFROMSAVEDREGIONS_OFFSET UNITYSDK_OFFSET(0x1454A4F0)
#define SPINE_UNITY_SPINESPRITEATLASASSET_CLEAR_OFFSET UNITYSDK_OFFSET(0x14549B80)
#define SPINE_UNITY_SPINESPRITEATLASASSET_GETATLAS_OFFSET UNITYSDK_OFFSET(0x14549BA0)
#define SPINE_UNITY_SPINESPRITEATLASASSET_GET_ISLOADED_OFFSET UNITYSDK_OFFSET(0x1454A970)
#define SPINE_UNITY_SPINESPRITEATLASASSET_GET_MATERIALCOUNT_OFFSET UNITYSDK_OFFSET(0x14549A70)
#define SPINE_UNITY_SPINESPRITEATLASASSET_GET_MATERIALS_OFFSET UNITYSDK_OFFSET(0x14549B90)
#define SPINE_UNITY_SPINESPRITEATLASASSET_GET_PRIMARYMATERIAL_OFFSET UNITYSDK_OFFSET(0x14549B40)
#define SPINE_UNITY_SPINESPRITEATLASASSET_LOADATLAS_OFFSET UNITYSDK_OFFSET(0x14549F40)
#define SPINE_UNITY_SPINESPRITEATLASASSET_RESET_OFFSET UNITYSDK_OFFSET(0x1454A4A0)
#define SPINE_UNITY_SPINESPRITEATLASASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x1454A4C0)

namespace Spine::Unity
{
	inline static constexpr unsigned int SpineSpriteAtlasAsset_TypeDefinitionIndex = 58871;

	class SpineSpriteAtlasAsset : public ::Spine::Unity::AtlasAssetBase
	{
	public:
		::UnityEngine::U2D::SpriteAtlas* spriteAtlasFile; // 0x28
		::Il2CppArray<::UnityEngine::Material*>* materials; // 0x30
		::Spine::Atlas* atlas; // 0x38
		::System::Boolean updateRegionsInPlayMode; // 0x40
		::System::Byte _padding0[0x7];
		::Il2CppArray<::System::Object*>* savedRegions; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SPINESPRITEATLASASSET__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MaterialCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SPINESPRITEATLASASSET_GET_MATERIALCOUNT_OFFSET))(this);
		}

		static ::UnityEngine::Texture2D* AccessPackedTexture(::Il2CppArray<::UnityEngine::Sprite*>* EAF4126E990A4759)
		{
			return ((::UnityEngine::Texture2D*(*)(::Il2CppArray<::UnityEngine::Sprite*>*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SPINESPRITEATLASASSET_ACCESSPACKEDTEXTURE_OFFSET))(EAF4126E990A4759);
		}

		static ::Il2CppArray<::UnityEngine::Sprite*>* AccessPackedSprites(::UnityEngine::U2D::SpriteAtlas* BB73086A37895987)
		{
			return ((::Il2CppArray<::UnityEngine::Sprite*>*(*)(::UnityEngine::U2D::SpriteAtlas*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SPINESPRITEATLASASSET_ACCESSPACKEDSPRITES_OFFSET))(BB73086A37895987);
		}

		::UnityEngine::Material* get_PrimaryMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SPINESPRITEATLASASSET_GET_PRIMARYMATERIAL_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SPINESPRITEATLASASSET_CLEAR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::UnityEngine::Material*>* get_Materials()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::UnityEngine::Material*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SPINESPRITEATLASASSET_GET_MATERIALS_OFFSET))(this);
		}

		::Spine::Atlas* GetAtlas(::System::Boolean F5CDF0EE5681666F)
		{
			return ((::Spine::Atlas*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_UNITY_SPINESPRITEATLASASSET_GETATLAS_OFFSET))(this, F5CDF0EE5681666F);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SPINESPRITEATLASASSET_RESET_OFFSET))(this);
		}

		::Spine::Atlas* LoadAtlas(::UnityEngine::U2D::SpriteAtlas* BB73086A37895987)
		{
			return ((::Spine::Atlas*(*)(::PVOID, ::UnityEngine::U2D::SpriteAtlas*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SPINESPRITEATLASASSET_LOADATLAS_OFFSET))(this, BB73086A37895987);
		}

		::System::Void AssignRegionsFromSavedRegions(::Il2CppArray<::UnityEngine::Sprite*>* EAF4126E990A4759, ::Spine::Atlas* E8E46F6CE89623B6)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Sprite*>*, ::Spine::Atlas*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SPINESPRITEATLASASSET_ASSIGNREGIONSFROMSAVEDREGIONS_OFFSET))(this, EAF4126E990A4759, E8E46F6CE89623B6);
		}

		::System::Boolean get_IsLoaded()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SPINESPRITEATLASASSET_GET_ISLOADED_OFFSET))(this);
		}
	};
}
