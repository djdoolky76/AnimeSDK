#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/LightProbeUsage.h"
#include "unitysdk/UnityEngine/Rendering/ShadowCastingMode.h"
#include "unitysdk/miHoYo/HYG/CSG/Core/BSPTree_BooleanOperation.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRenderModule.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tile/GameobjectRenderModule_CSGModifyHandle.h"
#include "unitysdk/miHoYo/HYG/Tile/GameobjectRenderModule_MeshRendererUnit.h"
#include "unitysdk/miHoYo/HYG/Tile/GameobjectRenderModule_PrefabInstanceUnit.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRenderModule_Handle.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class LightProbeProxyVolume; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::CSG::Core { class BSPTree; }
namespace miHoYo::HYG::Tile { class GameobjectRenderModule_RenderGroup; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_ANYDRAWING_OFFSET UNITYSDK_OFFSET(0xB222A80)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_APPENDCSGMODIFY_OFFSET UNITYSDK_OFFSET(0xB2222D0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_CLEARPOOL_1_OFFSET UNITYSDK_OFFSET(0xB222D20)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_CLEARPOOL_OFFSET UNITYSDK_OFFSET(0xB221230)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_CONTAINSTILE_OFFSET UNITYSDK_OFFSET(0xB223150)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_CREATE_OFFSET UNITYSDK_OFFSET(0xB221190)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_DESTROY_OFFSET UNITYSDK_OFFSET(0xB2244C0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_DISABLESHADERKEYWORDALL_OFFSET UNITYSDK_OFFSET(0xB223DA0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_DISABLESHADERKEYWORD_OFFSET UNITYSDK_OFFSET(0xB2249A0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_DRAWTILE_1_OFFSET UNITYSDK_OFFSET(0xB2234F0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_DRAWTILE_2_OFFSET UNITYSDK_OFFSET(0xB2236E0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_DRAWTILE_OFFSET UNITYSDK_OFFSET(0xB21DF30)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_DRAW_1_OFFSET UNITYSDK_OFFSET(0xB2241A0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_DRAW_OFFSET UNITYSDK_OFFSET(0xB221C20)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_ENABLESHADERKEYWORLDALL_OFFSET UNITYSDK_OFFSET(0xB220480)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_ENABLESHADERKEYWORLD_OFFSET UNITYSDK_OFFSET(0xB222860)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_ERASEALL_OFFSET UNITYSDK_OFFSET(0xB223230)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_ERASETILE_OFFSET UNITYSDK_OFFSET(0xB21F4F0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_ERASE_OFFSET UNITYSDK_OFFSET(0xB220C30)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_GETORADDFROMPOOL_1_OFFSET UNITYSDK_OFFSET(0xB220880)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_GETORADDFROMPOOL_2_OFFSET UNITYSDK_OFFSET(0xB221E00)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_GETORADDFROMPOOL_OFFSET UNITYSDK_OFFSET(0xB21F8A0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_GETORADDRENDERGROUP_OFFSET UNITYSDK_OFFSET(0xB2201F0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_GETORADDTILERENDERGROUP_OFFSET UNITYSDK_OFFSET(0xB21E120)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_GET_POOLINGGAMEOBJECTSROOT_OFFSET UNITYSDK_OFFSET(0xB21F370)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_GET_RENDERINGGAMEOBJECTSROOT_OFFSET UNITYSDK_OFFSET(0xB21FCA0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_NEXTCSGMODIFYHANDLE_OFFSET UNITYSDK_OFFSET(0xB21DE80)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_REMOVECSGMODIFY_OFFSET UNITYSDK_OFFSET(0xB21FE00)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RETURNTOPOOL_1_OFFSET UNITYSDK_OFFSET(0xB221930)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RETURNTOPOOL_2_OFFSET UNITYSDK_OFFSET(0xB2220A0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RETURNTOPOOL_OFFSET UNITYSDK_OFFSET(0xB21F1C0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_SETSHADERPARAMALL_OFFSET UNITYSDK_OFFSET(0xB21ED80)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_SETSHADERPARAM_OFFSET UNITYSDK_OFFSET(0xB220EA0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_TRYGETHANDLERENDERGROUP_OFFSET UNITYSDK_OFFSET(0xB220D60)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_TRYGETTILERENDERGROUP_OFFSET UNITYSDK_OFFSET(0xB21DD50)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2210D0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0xB2227B0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE___IFIXBASEPROXY_DESTROY_OFFSET UNITYSDK_OFFSET(0xB21F890)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int GameobjectRenderModule_TypeDefinitionIndex = 6741;

	class GameobjectRenderModule : public ::miHoYo::HYG::Tile::TileRenderModule
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Queue_1<::System::Object*>*>** StaticGet_prefabInstancePool()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Queue_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(GameobjectRenderModule_TypeDefinitionIndex)->GetStaticField(0xBD10, 2);
		}
		static ::System::Collections::Generic::Queue_1<::System::Object*>** StaticGet_meshRendererPool()
		{
			return (::System::Collections::Generic::Queue_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GameobjectRenderModule_TypeDefinitionIndex)->GetStaticField(0xBD18, 2);
		}
		static ::UnityEngine::Transform** StaticGet__poolingGameobjectsRoot()
		{
			return (::UnityEngine::Transform**)Il2CppClass::FromTypeDefinitionIndex(GameobjectRenderModule_TypeDefinitionIndex)->GetStaticField(0xBD20, 2);
		}
		static ::UnityEngine::Transform** StaticGet__renderingGameobjectsRoot()
		{
			return (::UnityEngine::Transform**)Il2CppClass::FromTypeDefinitionIndex(GameobjectRenderModule_TypeDefinitionIndex)->GetStaticField(0xBD28, 2);
		}
		static ::System::Collections::Generic::Queue_1<::UnityEngine::GameObject*>** StaticGet_gameObjectPool()
		{
			return (::System::Collections::Generic::Queue_1<::UnityEngine::GameObject*>**)Il2CppClass::FromTypeDefinitionIndex(GameobjectRenderModule_TypeDefinitionIndex)->GetStaticField(0xBD30, 2);
		}
		static ::System::UInt32* StaticGet_CurrentAvailableCSGModifyHandle()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(GameobjectRenderModule_TypeDefinitionIndex)->GetStaticField(0x7CF8, 1);
		}
		static ::System::Boolean* StaticGet_EnableTileIndexDebugRoot()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameobjectRenderModule_TypeDefinitionIndex)->GetStaticField(0x7CFC, 1);
		}
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* handleBasedRenderGroups; // 0x20
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Object*>* tileBasedRenderGroups; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::miHoYo::HYG::Tile::TGridCtrl* B57A48BA7F25F541)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE__CTOR_OFFSET))(this, B57A48BA7F25F541);
		}

		::System::Boolean TryGetTileRenderGroup(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::GameobjectRenderModule_RenderGroup*& E9D2C9F90B2994A1)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::GameobjectRenderModule_RenderGroup*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_TRYGETTILERENDERGROUP_OFFSET))(this, B63470F42D29D652, E9D2C9F90B2994A1);
		}

		static ::miHoYo::HYG::Tile::GameobjectRenderModule_CSGModifyHandle NextCSGModifyHandle()
		{
			return ((::miHoYo::HYG::Tile::GameobjectRenderModule_CSGModifyHandle(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_NEXTCSGMODIFYHANDLE_OFFSET))();
		}

		::System::Void DrawTile(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 BE6B880A8A179B1B, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::GameObject* BBC8FC5B6B92A012, ::System::Int32 B85D74BA09C7BCB4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_DRAWTILE_OFFSET))(this, B63470F42D29D652, E9B0D312D0999C8E, BE6B880A8A179B1B, B2FCE2F5AE4B192B, BBC8FC5B6B92A012, B85D74BA09C7BCB4);
		}

		::System::Void SetShaderParamAll(::System::String* FBCE0294D880A5AA, ::System::Single FBE47C2EAD30DC61)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_SETSHADERPARAMALL_OFFSET))(this, FBCE0294D880A5AA, FBE47C2EAD30DC61);
		}

		static ::System::Boolean ReturnToPool(::UnityEngine::GameObject* ACD87A545B888497)
		{
			return ((::System::Boolean(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RETURNTOPOOL_OFFSET))(ACD87A545B888497);
		}

		::System::Boolean EraseTile(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_ERASETILE_OFFSET))(this, B63470F42D29D652);
		}

		::System::Void __iFixBaseProxy_Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE___IFIXBASEPROXY_DESTROY_OFFSET))(this);
		}

		static ::miHoYo::HYG::Tile::GameobjectRenderModule_MeshRendererUnit GetOrAddFromPool(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::miHoYo::HYG::Tile::GameobjectRenderModule_MeshRendererUnit(*)(::UnityEngine::Mesh*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_GETORADDFROMPOOL_OFFSET))(F4EB4AC59F63464E, B81365029BF3C26C);
		}

		::System::Boolean RemoveCSGModify(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::GameobjectRenderModule_CSGModifyHandle E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::GameobjectRenderModule_CSGModifyHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_REMOVECSGMODIFY_OFFSET))(this, B63470F42D29D652, E60C781D5FF2FD9B);
		}

		::miHoYo::HYG::Tile::GameobjectRenderModule_RenderGroup* GetOrAddRenderGroup(::miHoYo::HYG::Tile::TileRenderModule_Handle E60C781D5FF2FD9B)
		{
			return ((::miHoYo::HYG::Tile::GameobjectRenderModule_RenderGroup*(*)(::PVOID, ::miHoYo::HYG::Tile::TileRenderModule_Handle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_GETORADDRENDERGROUP_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void EnableShaderKeyworldAll(::System::String* B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_ENABLESHADERKEYWORLDALL_OFFSET))(this, B62179664679D319);
		}

		static ::miHoYo::HYG::Tile::GameobjectRenderModule_PrefabInstanceUnit GetOrAddFromPool_1(::UnityEngine::GameObject* B85AA8D3CBDB20B1)
		{
			return ((::miHoYo::HYG::Tile::GameobjectRenderModule_PrefabInstanceUnit(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_GETORADDFROMPOOL_1_OFFSET))(B85AA8D3CBDB20B1);
		}

		static ::UnityEngine::Transform* get_poolingGameobjectsRoot()
		{
			return ((::UnityEngine::Transform*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_GET_POOLINGGAMEOBJECTSROOT_OFFSET))();
		}

		::System::Boolean Erase(::miHoYo::HYG::Tile::TileRenderModule_Handle E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TileRenderModule_Handle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_ERASE_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Boolean TryGetHandleRenderGroup(::miHoYo::HYG::Tile::TileRenderModule_Handle E60C781D5FF2FD9B, ::miHoYo::HYG::Tile::GameobjectRenderModule_RenderGroup*& E9D2C9F90B2994A1)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TileRenderModule_Handle, ::miHoYo::HYG::Tile::GameobjectRenderModule_RenderGroup*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_TRYGETHANDLERENDERGROUP_OFFSET))(this, E60C781D5FF2FD9B, E9D2C9F90B2994A1);
		}

		::System::Void SetShaderParam(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::System::String* FBCE0294D880A5AA, ::System::Single FBE47C2EAD30DC61)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_SETSHADERPARAM_OFFSET))(this, B63470F42D29D652, FBCE0294D880A5AA, FBE47C2EAD30DC61);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_CREATE_OFFSET))(this);
		}

		static ::System::Void ClearPool()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_CLEARPOOL_OFFSET))();
		}

		static ::System::Boolean ReturnToPool_1(::miHoYo::HYG::Tile::GameobjectRenderModule_MeshRendererUnit F3832CD45C0F8187)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::GameobjectRenderModule_MeshRendererUnit))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RETURNTOPOOL_1_OFFSET))(F3832CD45C0F8187);
		}

		::miHoYo::HYG::Tile::TileRenderModule_Handle Draw(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 BE6B880A8A179B1B, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::GameObject* BBC8FC5B6B92A012)
		{
			return ((::miHoYo::HYG::Tile::TileRenderModule_Handle(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_DRAW_OFFSET))(this, E9B0D312D0999C8E, BE6B880A8A179B1B, B2FCE2F5AE4B192B, BBC8FC5B6B92A012);
		}

		::miHoYo::HYG::Tile::GameobjectRenderModule_RenderGroup* GetOrAddTileRenderGroup(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652)
		{
			return ((::miHoYo::HYG::Tile::GameobjectRenderModule_RenderGroup*(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_GETORADDTILERENDERGROUP_OFFSET))(this, B63470F42D29D652);
		}

		static ::System::Boolean ReturnToPool_2(::miHoYo::HYG::Tile::GameobjectRenderModule_PrefabInstanceUnit E2114693A292EEF9)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::GameobjectRenderModule_PrefabInstanceUnit))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_RETURNTOPOOL_2_OFFSET))(E2114693A292EEF9);
		}

		::miHoYo::HYG::Tile::GameobjectRenderModule_CSGModifyHandle AppendCSGModify(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::CSG::Core::BSPTree_BooleanOperation E6B49DF44A8CE329, ::miHoYo::HYG::CSG::Core::BSPTree* B963FB878DDDCD30)
		{
			return ((::miHoYo::HYG::Tile::GameobjectRenderModule_CSGModifyHandle(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::CSG::Core::BSPTree_BooleanOperation, ::miHoYo::HYG::CSG::Core::BSPTree*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_APPENDCSGMODIFY_OFFSET))(this, B63470F42D29D652, E6B49DF44A8CE329, B963FB878DDDCD30);
		}

		::System::Void EnableShaderKeyworld(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::System::String* B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_ENABLESHADERKEYWORLD_OFFSET))(this, B63470F42D29D652, B62179664679D319);
		}

		::System::Boolean AnyDrawing(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_ANYDRAWING_OFFSET))(this, B63470F42D29D652);
		}

		static ::System::Void ClearPool_1(::UnityEngine::GameObject* F48F3C5934F7AC51)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_CLEARPOOL_1_OFFSET))(F48F3C5934F7AC51);
		}

		::System::Boolean ContainsTile(::miHoYo::HYG::Tile::TVector2Int A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_CONTAINSTILE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void EraseAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_ERASEALL_OFFSET))(this);
		}

		static ::UnityEngine::Transform* get_renderingGameobjectsRoot()
		{
			return ((::UnityEngine::Transform*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_GET_RENDERINGGAMEOBJECTSROOT_OFFSET))();
		}

		::System::Void DrawTile_1(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 BE6B880A8A179B1B, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::GameObject* BBC8FC5B6B92A012)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_DRAWTILE_1_OFFSET))(this, B63470F42D29D652, E9B0D312D0999C8E, BE6B880A8A179B1B, B2FCE2F5AE4B192B, BBC8FC5B6B92A012);
		}

		::System::Void DrawTile_2(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 BE6B880A8A179B1B, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Boolean FAED327FA9D15372, ::System::Int32 B85D74BA09C7BCB4, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::LightProbeUsage AABFA3658BF5B6D9, ::UnityEngine::LightProbeProxyVolume* A246FFF1163AC944)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, ::UnityEngine::Rendering::LightProbeUsage, ::UnityEngine::LightProbeProxyVolume*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_DRAWTILE_2_OFFSET))(this, B63470F42D29D652, E9B0D312D0999C8E, BE6B880A8A179B1B, B2FCE2F5AE4B192B, F4EB4AC59F63464E, B81365029BF3C26C, F1157D99D6AB4BDA, B142D2B8A8A2D3EE, FAED327FA9D15372, B85D74BA09C7BCB4, F5E5245F24835D14, AABFA3658BF5B6D9, A246FFF1163AC944);
		}

		::System::Void DisableShaderKeywordAll(::System::String* B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_DISABLESHADERKEYWORDALL_OFFSET))(this, B62179664679D319);
		}

		::miHoYo::HYG::Tile::TileRenderModule_Handle Draw_1(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 BE6B880A8A179B1B, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Boolean FAED327FA9D15372, ::System::Int32 B85D74BA09C7BCB4, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::LightProbeUsage AABFA3658BF5B6D9, ::UnityEngine::LightProbeProxyVolume* A246FFF1163AC944)
		{
			return ((::miHoYo::HYG::Tile::TileRenderModule_Handle(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, ::UnityEngine::Rendering::LightProbeUsage, ::UnityEngine::LightProbeProxyVolume*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_DRAW_1_OFFSET))(this, E9B0D312D0999C8E, BE6B880A8A179B1B, B2FCE2F5AE4B192B, F4EB4AC59F63464E, B81365029BF3C26C, F1157D99D6AB4BDA, B142D2B8A8A2D3EE, FAED327FA9D15372, B85D74BA09C7BCB4, F5E5245F24835D14, AABFA3658BF5B6D9, A246FFF1163AC944);
		}

		static ::UnityEngine::GameObject* GetOrAddFromPool_2(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Transform* EF161BAA3C9EB0E2)
		{
			return ((::UnityEngine::GameObject*(*)(::System::String*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_GETORADDFROMPOOL_2_OFFSET))(E72BDBB74FF9E4A2, EF161BAA3C9EB0E2);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_DESTROY_OFFSET))(this);
		}

		::System::Void DisableShaderKeyword(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::System::String* B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_DISABLESHADERKEYWORD_OFFSET))(this, B63470F42D29D652, B62179664679D319);
		}
	};
}
