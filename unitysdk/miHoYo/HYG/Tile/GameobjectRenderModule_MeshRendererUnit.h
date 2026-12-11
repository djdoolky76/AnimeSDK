#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/LightProbeUsage.h"
#include "unitysdk/UnityEngine/Rendering/ShadowCastingMode.h"
#include "unitysdk/UnityEngine/MotionVectorGenerationMode.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class LightProbeProxyVolume; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }

#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_MESHRENDERERUNIT_APPLYMESHCSG_OFFSET UNITYSDK_OFFSET(0xB228B30)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_MESHRENDERERUNIT_CACHEMATERIALSIFNOTEXIST_OFFSET UNITYSDK_OFFSET(0xB228780)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_MESHRENDERERUNIT_CACHEMESHCSGUNITIFNOTEXIST_OFFSET UNITYSDK_OFFSET(0xB229BD0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_MESHRENDERERUNIT_ERASE_OFFSET UNITYSDK_OFFSET(0xB2282A0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_MESHRENDERERUNIT_REVERTMESHCSG_OFFSET UNITYSDK_OFFSET(0xB2284F0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_MESHRENDERERUNIT_SETPARAMS_OFFSET UNITYSDK_OFFSET(0xB225380)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_MESHRENDERERUNIT_SETSHADERKEYWORLDENABLE_OFFSET UNITYSDK_OFFSET(0xB2285C0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_MESHRENDERERUNIT_SETSHADERPARAM_OFFSET UNITYSDK_OFFSET(0xB2289A0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_MESHRENDERERUNIT_SETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xB2251C0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int GameobjectRenderModule_MeshRendererUnit_TypeDefinitionIndex = 6738;

	struct alignas(8) GameobjectRenderModule_MeshRendererUnit
	{
		::UnityEngine::GameObject* gameObject; // 0x10
		::System::Int32 originalLayer; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::MeshRenderer* meshRenderer; // 0x20
		::UnityEngine::MeshFilter* meshFilter; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* cachedMats; // 0x30
		::System::Nullable_1<::System::Object*> cachedCSGUnit; // 0x38

		::System::Void Erase()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_MESHRENDERERUNIT_ERASE_OFFSET))(this);
		}

		::System::Void SetTransform(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 BE6B880A8A179B1B, ::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_MESHRENDERERUNIT_SETTRANSFORM_OFFSET))(this, E9B0D312D0999C8E, BE6B880A8A179B1B, B2FCE2F5AE4B192B);
		}

		::System::Void SetParams(::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Boolean FAED327FA9D15372, ::System::Int32 B85D74BA09C7BCB4, ::UnityEngine::Rendering::LightProbeUsage AABFA3658BF5B6D9, ::UnityEngine::LightProbeProxyVolume* A246FFF1163AC944, ::UnityEngine::MotionVectorGenerationMode FA2F4C4055D93055)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Rendering::LightProbeUsage, ::UnityEngine::LightProbeProxyVolume*, ::UnityEngine::MotionVectorGenerationMode))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_MESHRENDERERUNIT_SETPARAMS_OFFSET))(this, F1157D99D6AB4BDA, B142D2B8A8A2D3EE, FAED327FA9D15372, B85D74BA09C7BCB4, AABFA3658BF5B6D9, A246FFF1163AC944, FA2F4C4055D93055);
		}

		::System::Void SetShaderKeyworldEnable(::System::String* B62179664679D319, ::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_MESHRENDERERUNIT_SETSHADERKEYWORLDENABLE_OFFSET))(this, B62179664679D319, A22745965382A559);
		}

		::System::Void SetShaderParam(::System::String* FBCE0294D880A5AA, ::System::Single FBE47C2EAD30DC61)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_MESHRENDERERUNIT_SETSHADERPARAM_OFFSET))(this, FBCE0294D880A5AA, FBE47C2EAD30DC61);
		}

		::System::Void ApplyMeshCSG(::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* A8AE14E147820635, ::System::Boolean ADB9544A4DCB9A02)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_MESHRENDERERUNIT_APPLYMESHCSG_OFFSET))(this, A8AE14E147820635, ADB9544A4DCB9A02);
		}

		::System::Void RevertMeshCSG(::System::Boolean ADB9544A4DCB9A02)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_MESHRENDERERUNIT_REVERTMESHCSG_OFFSET))(this, ADB9544A4DCB9A02);
		}

		::System::Void CacheMaterialsIfNotExist()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_MESHRENDERERUNIT_CACHEMATERIALSIFNOTEXIST_OFFSET))(this);
		}

		::System::Void CacheMeshCSGUnitIfNotExist()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_MESHRENDERERUNIT_CACHEMESHCSGUNITIFNOTEXIST_OFFSET))(this);
		}
	};
}
