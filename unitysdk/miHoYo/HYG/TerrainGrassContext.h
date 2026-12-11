#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture; }

#define MIHOYO_HYG_TERRAINGRASSCONTEXT_GET_CURRENTDENSITYMAP_OFFSET UNITYSDK_OFFSET(0xD539240)
#define MIHOYO_HYG_TERRAINGRASSCONTEXT_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD539050)
#define MIHOYO_HYG_TERRAINGRASSCONTEXT_GET_TERRAINHEIGHTRANGE_OFFSET UNITYSDK_OFFSET(0xD539250)
#define MIHOYO_HYG_TERRAINGRASSCONTEXT_GET_TERRAINXZBOUNDSCORNER_OFFSET UNITYSDK_OFFSET(0xD539060)
#define MIHOYO_HYG_TERRAINGRASSCONTEXT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD538F00)
#define MIHOYO_HYG_TERRAINGRASSCONTEXT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD538AA0)
#define MIHOYO_HYG_TERRAINGRASSCONTEXT_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD539230)
#define MIHOYO_HYG_TERRAINGRASSCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD5391E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TerrainGrassContext_TypeDefinitionIndex = 19007;

	class TerrainGrassContext : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::miHoYo::HYG::TerrainGrassContext** StaticGet__Instance_k__BackingField()
		{
			return (::miHoYo::HYG::TerrainGrassContext**)Il2CppClass::FromTypeDefinitionIndex(TerrainGrassContext_TypeDefinitionIndex)->GetStaticField(0x7FE0, 2);
		}
		// static const ::System::Int32 DENSITY_MAP_RES = 0x200; // 0x0
		::UnityEngine::Texture2D* sourceDensityMapTextureAsset; // 0x20
		::Il2CppArray<::UnityEngine::Material*>* grassMaterialList; // 0x28
		::Il2CppArray<::UnityEngine::Mesh*>* grassMeshList; // 0x30
		::System::Boolean _isEditMode; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TERRAINGRASSCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TERRAINGRASSCONTEXT_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TERRAINGRASSCONTEXT_ONDISABLE_OFFSET))(this);
		}

		static ::miHoYo::HYG::TerrainGrassContext* get_Instance()
		{
			return ((::miHoYo::HYG::TerrainGrassContext*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TERRAINGRASSCONTEXT_GET_INSTANCE_OFFSET))();
		}

		::UnityEngine::Vector4 get_TerrainXZBoundsCorner()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TERRAINGRASSCONTEXT_GET_TERRAINXZBOUNDSCORNER_OFFSET))(this);
		}

		static ::System::Void set_Instance(::miHoYo::HYG::TerrainGrassContext* E195662459BB85EA)
		{
			return ((::System::Void(*)(::miHoYo::HYG::TerrainGrassContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TERRAINGRASSCONTEXT_SET_INSTANCE_OFFSET))(E195662459BB85EA);
		}

		::UnityEngine::Texture* get_CurrentDensityMap()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TERRAINGRASSCONTEXT_GET_CURRENTDENSITYMAP_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_TerrainHeightRange()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TERRAINGRASSCONTEXT_GET_TERRAINHEIGHTRANGE_OFFSET))(this);
		}
	};
}
