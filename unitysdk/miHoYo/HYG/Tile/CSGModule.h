#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/CSG/Core/BSPTree_BooleanOperation.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/RectInt.h"
#include "unitysdk/miHoYo/HYG/Tile/CSGModule_CSGHandle.h"
#include "unitysdk/miHoYo/HYG/Tile/CSGModule_CSGModification.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Mesh; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define MIHOYO_HYG_TILE_CSGMODULE_APPLYCSG_OFFSET UNITYSDK_OFFSET(0xC60FA90)
#define MIHOYO_HYG_TILE_CSGMODULE_APPLYEXTERIORWALLCSG_OFFSET UNITYSDK_OFFSET(0xC610380)
#define MIHOYO_HYG_TILE_CSGMODULE_APPLYSTRUCTURECSG_OFFSET UNITYSDK_OFFSET(0xC6101F0)
#define MIHOYO_HYG_TILE_CSGMODULE_CALCULATESTRUCTURERECT_OFFSET UNITYSDK_OFFSET(0xC60FE00)
#define MIHOYO_HYG_TILE_CSGMODULE_CALCULATEWORLDBONDS_OFFSET UNITYSDK_OFFSET(0xC60E8A0)
#define MIHOYO_HYG_TILE_CSGMODULE_CLEARALLCSG_OFFSET UNITYSDK_OFFSET(0xC60F840)
#define MIHOYO_HYG_TILE_CSGMODULE_CREATE_OFFSET UNITYSDK_OFFSET(0xC60E5C0)
#define MIHOYO_HYG_TILE_CSGMODULE_DESTROY_OFFSET UNITYSDK_OFFSET(0xC60E520)
#define MIHOYO_HYG_TILE_CSGMODULE_DISABLE_OFFSET UNITYSDK_OFFSET(0xC610510)
#define MIHOYO_HYG_TILE_CSGMODULE_ENABLE_OFFSET UNITYSDK_OFFSET(0xC60F140)
#define MIHOYO_HYG_TILE_CSGMODULE_GET_GRIDCTRL_OFFSET UNITYSDK_OFFSET(0xC60F1F0)
#define MIHOYO_HYG_TILE_CSGMODULE_NEXTCSGHANDLE_OFFSET UNITYSDK_OFFSET(0xC60E670)
#define MIHOYO_HYG_TILE_CSGMODULE_REVERTCSG_OFFSET UNITYSDK_OFFSET(0xC60F200)
#define MIHOYO_HYG_TILE_CSGMODULE_REVERTEXTERIORWALLCSG_OFFSET UNITYSDK_OFFSET(0xC60E6A0)
#define MIHOYO_HYG_TILE_CSGMODULE_REVERTSTRUCTURECSG_OFFSET UNITYSDK_OFFSET(0xC60F3A0)
#define MIHOYO_HYG_TILE_CSGMODULE_SET_GRIDCTRL_OFFSET UNITYSDK_OFFSET(0xC610820)
#define MIHOYO_HYG_TILE_CSGMODULE_TICK_OFFSET UNITYSDK_OFFSET(0xC610B20)
#define MIHOYO_HYG_TILE_CSGMODULE__CCTOR_OFFSET UNITYSDK_OFFSET(0xC60F1E0)
#define MIHOYO_HYG_TILE_CSGMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0xC610AA0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int CSGModule_TypeDefinitionIndex = 13491;

	class CSGModule : public ::System::Object
	{
	public:
		static ::System::UInt32* StaticGet_CurrentAvailableCSGHandleGUID()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(CSGModule_TypeDefinitionIndex)->GetStaticField(0x8A4C, 1);
		}
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* meshHandleLut; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* meshCaches; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* mods; // 0x20
		::miHoYo::HYG::Tile::TGridCtrl* _gridCtrl_k__BackingField; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE__CTOR_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_DESTROY_OFFSET))(this);
		}

		::System::Void Create(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_CREATE_OFFSET))(this, F40299133D2841E7);
		}

		static ::miHoYo::HYG::Tile::CSGModule_CSGHandle NextCSGHandle()
		{
			return ((::miHoYo::HYG::Tile::CSGModule_CSGHandle(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_NEXTCSGHANDLE_OFFSET))();
		}

		::System::Void RevertExteriorWallCSG(::miHoYo::HYG::Tile::CSGModule_CSGModification AA9A376435D39C8A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::CSGModule_CSGModification))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_REVERTEXTERIORWALLCSG_OFFSET))(this, AA9A376435D39C8A);
		}

		static ::UnityEngine::Bounds CalculateWorldBonds(::UnityEngine::Bounds F6A8CD1A6E414E3C, ::UnityEngine::Matrix4x4 FD6C5669AFDDD112)
		{
			return ((::UnityEngine::Bounds(*)(::UnityEngine::Bounds, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_CALCULATEWORLDBONDS_OFFSET))(F6A8CD1A6E414E3C, FD6C5669AFDDD112);
		}

		::System::Void Enable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_ENABLE_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::TGridCtrl* get_gridCtrl()
		{
			return ((::miHoYo::HYG::Tile::TGridCtrl*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_GET_GRIDCTRL_OFFSET))(this);
		}

		::System::Void RevertCSG(::miHoYo::HYG::Tile::CSGModule_CSGHandle E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::CSGModule_CSGHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_REVERTCSG_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void ClearAllCSG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_CLEARALLCSG_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::CSGModule_CSGHandle ApplyCSG(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Matrix4x4 FC26E0819EF4DB96, ::miHoYo::HYG::CSG::Core::BSPTree_BooleanOperation E21B85D032FC2007)
		{
			return ((::miHoYo::HYG::Tile::CSGModule_CSGHandle(*)(::PVOID, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::miHoYo::HYG::CSG::Core::BSPTree_BooleanOperation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_APPLYCSG_OFFSET))(this, F4EB4AC59F63464E, FC26E0819EF4DB96, E21B85D032FC2007);
		}

		::System::Void Disable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_DISABLE_OFFSET))(this);
		}

		::System::Void ApplyStructureCSG(::UnityEngine::RectInt E8C0CA73046C1A69, ::miHoYo::HYG::Tile::CSGModule_CSGModification& AA9A376435D39C8A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectInt, ::miHoYo::HYG::Tile::CSGModule_CSGModification&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_APPLYSTRUCTURECSG_OFFSET))(this, E8C0CA73046C1A69, AA9A376435D39C8A);
		}

		static ::UnityEngine::RectInt CalculateStructureRect(::UnityEngine::Bounds E0724538EF5AE6FC, ::System::Boolean BD490E1B05C82F77)
		{
			return ((::UnityEngine::RectInt(*)(::UnityEngine::Bounds, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_CALCULATESTRUCTURERECT_OFFSET))(E0724538EF5AE6FC, BD490E1B05C82F77);
		}

		::System::Void set_gridCtrl(::miHoYo::HYG::Tile::TGridCtrl* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_SET_GRIDCTRL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ApplyExteriorWallCSG(::UnityEngine::RectInt E8C0CA73046C1A69, ::miHoYo::HYG::Tile::CSGModule_CSGModification& AA9A376435D39C8A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectInt, ::miHoYo::HYG::Tile::CSGModule_CSGModification&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_APPLYEXTERIORWALLCSG_OFFSET))(this, E8C0CA73046C1A69, AA9A376435D39C8A);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_TICK_OFFSET))(this);
		}

		::System::Void RevertStructureCSG(::miHoYo::HYG::Tile::CSGModule_CSGModification AA9A376435D39C8A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::CSGModule_CSGModification))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_REVERTSTRUCTURECSG_OFFSET))(this, AA9A376435D39C8A);
		}
	};
}
