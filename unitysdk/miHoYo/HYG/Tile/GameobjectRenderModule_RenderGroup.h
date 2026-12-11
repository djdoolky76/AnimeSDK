#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/LightProbeUsage.h"
#include "unitysdk/UnityEngine/Rendering/ShadowCastingMode.h"
#include "unitysdk/miHoYo/HYG/CSG/Core/BSPTree_BooleanOperation.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tile/GameobjectRenderModule_CSGModifyHandle.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class LightProbeProxyVolume; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::CSG::Core { class BSPTree; }

#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_ANYDRAWING_OFFSET UNITYSDK_OFFSET(0xB222C70)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_APPLYCSG_OFFSET UNITYSDK_OFFSET(0xB222550)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_DESTROY_OFFSET UNITYSDK_OFFSET(0xB224840)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_DISABLESHADERKEYWORD_OFFSET UNITYSDK_OFFSET(0xB223FA0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_DRAW_1_OFFSET UNITYSDK_OFFSET(0xB21EA00)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_DRAW_OFFSET UNITYSDK_OFFSET(0xB2239E0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_ENABLESHADERKEYWORD_OFFSET UNITYSDK_OFFSET(0xB220680)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_ERASEALL_OFFSET UNITYSDK_OFFSET(0xB21F620)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_INITCSGSIFNOT_OFFSET UNITYSDK_OFFSET(0xB224DB0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_REFRESHCSG_OFFSET UNITYSDK_OFFSET(0xB224EB0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_REVERTCSG_OFFSET UNITYSDK_OFFSET(0xB220010)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_SETROOT_OFFSET UNITYSDK_OFFSET(0xB221FF0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_SETSHADERPARAM_OFFSET UNITYSDK_OFFSET(0xB21EFA0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xB2203F0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int GameobjectRenderModule_RenderGroup_TypeDefinitionIndex = 6733;

	class GameobjectRenderModule_RenderGroup : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* renderUnits; // 0x10
		::UnityEngine::Transform* root; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* CSGs; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::GameobjectRenderModule_CSGModifyHandle ApplyCSG(::miHoYo::HYG::CSG::Core::BSPTree_BooleanOperation AB15D141AA907F63, ::miHoYo::HYG::CSG::Core::BSPTree* B963FB878DDDCD30)
		{
			return ((::miHoYo::HYG::Tile::GameobjectRenderModule_CSGModifyHandle(*)(::PVOID, ::miHoYo::HYG::CSG::Core::BSPTree_BooleanOperation, ::miHoYo::HYG::CSG::Core::BSPTree*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_APPLYCSG_OFFSET))(this, AB15D141AA907F63, B963FB878DDDCD30);
		}

		::System::Boolean RevertCSG(::miHoYo::HYG::Tile::GameobjectRenderModule_CSGModifyHandle E60C781D5FF2FD9B, ::System::Boolean A47659D8630107FB)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::GameobjectRenderModule_CSGModifyHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_REVERTCSG_OFFSET))(this, E60C781D5FF2FD9B, A47659D8630107FB);
		}

		::System::Void InitCSGsIfNot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_INITCSGSIFNOT_OFFSET))(this);
		}

		::System::Void RefreshCSG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_REFRESHCSG_OFFSET))(this);
		}

		::System::Void SetRoot(::UnityEngine::Transform* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_SETROOT_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Boolean AnyDrawing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_ANYDRAWING_OFFSET))(this);
		}

		::System::Void Draw(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 BE6B880A8A179B1B, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Boolean FAED327FA9D15372, ::System::Int32 B85D74BA09C7BCB4, ::UnityEngine::Rendering::LightProbeUsage AABFA3658BF5B6D9, ::UnityEngine::LightProbeProxyVolume* A246FFF1163AC944)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Rendering::LightProbeUsage, ::UnityEngine::LightProbeProxyVolume*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_DRAW_OFFSET))(this, E9B0D312D0999C8E, BE6B880A8A179B1B, B2FCE2F5AE4B192B, F4EB4AC59F63464E, B81365029BF3C26C, F1157D99D6AB4BDA, B142D2B8A8A2D3EE, FAED327FA9D15372, B85D74BA09C7BCB4, AABFA3658BF5B6D9, A246FFF1163AC944);
		}

		::System::Void Draw_1(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 BE6B880A8A179B1B, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::GameObject* BBC8FC5B6B92A012, ::System::Int32 B85D74BA09C7BCB4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_DRAW_1_OFFSET))(this, E9B0D312D0999C8E, BE6B880A8A179B1B, B2FCE2F5AE4B192B, BBC8FC5B6B92A012, B85D74BA09C7BCB4);
		}

		::System::Void EraseAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_ERASEALL_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_DESTROY_OFFSET))(this);
		}

		::System::Void EnableShaderKeyword(::System::String* B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_ENABLESHADERKEYWORD_OFFSET))(this, B62179664679D319);
		}

		::System::Void DisableShaderKeyword(::System::String* B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_DISABLESHADERKEYWORD_OFFSET))(this, B62179664679D319);
		}

		::System::Void SetShaderParam(::System::String* FBCE0294D880A5AA, ::System::Single FBE47C2EAD30DC61)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RENDERGROUP_SETSHADERPARAM_OFFSET))(this, FBCE0294D880A5AA, FBE47C2EAD30DC61);
		}
	};
}
