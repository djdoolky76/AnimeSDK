#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }

#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_PREFABINSTANCEUNIT_APPLYMESHCSG_OFFSET UNITYSDK_OFFSET(0xB226830)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_PREFABINSTANCEUNIT_CACHECSGUNITIFNOTEXIST_OFFSET UNITYSDK_OFFSET(0xB227DC0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_PREFABINSTANCEUNIT_CACHEMATERIALSIFNOTEXIST_OFFSET UNITYSDK_OFFSET(0xB226410)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_PREFABINSTANCEUNIT_ERASE_OFFSET UNITYSDK_OFFSET(0xB225FE0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_PREFABINSTANCEUNIT_REVERTMESHCSG_OFFSET UNITYSDK_OFFSET(0xB2280D0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_PREFABINSTANCEUNIT_SETSHADERKEYWORLDENABLE_OFFSET UNITYSDK_OFFSET(0xB226250)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_PREFABINSTANCEUNIT_SETSHADERPARAM_OFFSET UNITYSDK_OFFSET(0xB2266A0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_PREFABINSTANCEUNIT_SETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xB225630)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int GameobjectRenderModule_PrefabInstanceUnit_TypeDefinitionIndex = 6737;

	struct alignas(8) GameobjectRenderModule_PrefabInstanceUnit
	{
		::UnityEngine::GameObject* gameObject; // 0x10
		::System::Int32 orignalePrefabInstanceId; // 0x18
		::System::Int32 originalLayer; // 0x1C
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* cachedMats; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* cachedCSGUnits; // 0x28

		::System::Void Erase()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_PREFABINSTANCEUNIT_ERASE_OFFSET))(this);
		}

		::System::Void SetTransform(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 BE6B880A8A179B1B, ::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_PREFABINSTANCEUNIT_SETTRANSFORM_OFFSET))(this, E9B0D312D0999C8E, BE6B880A8A179B1B, B2FCE2F5AE4B192B);
		}

		::System::Void SetShaderKeyworldEnable(::System::String* B62179664679D319, ::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_PREFABINSTANCEUNIT_SETSHADERKEYWORLDENABLE_OFFSET))(this, B62179664679D319, A22745965382A559);
		}

		::System::Void SetShaderParam(::System::String* FBCE0294D880A5AA, ::System::Single FBE47C2EAD30DC61)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_PREFABINSTANCEUNIT_SETSHADERPARAM_OFFSET))(this, FBCE0294D880A5AA, FBE47C2EAD30DC61);
		}

		::System::Void ApplyMeshCSG(::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* A8AE14E147820635, ::System::Boolean ADB9544A4DCB9A02)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_PREFABINSTANCEUNIT_APPLYMESHCSG_OFFSET))(this, A8AE14E147820635, ADB9544A4DCB9A02);
		}

		::System::Void RevertMeshCSG(::System::Boolean ADB9544A4DCB9A02)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_PREFABINSTANCEUNIT_REVERTMESHCSG_OFFSET))(this, ADB9544A4DCB9A02);
		}

		::System::Void CacheMaterialsIfNotExist()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_PREFABINSTANCEUNIT_CACHEMATERIALSIFNOTEXIST_OFFSET))(this);
		}

		::System::Void CacheCSGUnitIfNotExist()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_PREFABINSTANCEUNIT_CACHECSGUNITIFNOTEXIST_OFFSET))(this);
		}
	};
}
