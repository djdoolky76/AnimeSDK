#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GlobalShaderParamStruct.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define MIHOYO_HYG_MAP3DCONFIG_APPLYSHADERPARAMS_OFFSET UNITYSDK_OFFSET(0x8A26C10)
#define MIHOYO_HYG_MAP3DCONFIG_GET_BEACHMATERIAL_OFFSET UNITYSDK_OFFSET(0x8A26F10)
#define MIHOYO_HYG_MAP3DCONFIG_GET_CAMERASCALESENSITIVITY_OFFSET UNITYSDK_OFFSET(0x8A26F00)
#define MIHOYO_HYG_MAP3DCONFIG_GET_CAMERASCALETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x8A26F50)
#define MIHOYO_HYG_MAP3DCONFIG_GET_CLIFFANDRIVERSIDEMATERIAL_OFFSET UNITYSDK_OFFSET(0x8A26DA0)
#define MIHOYO_HYG_MAP3DCONFIG_GET_COMBINEBLOCKSIZE_OFFSET UNITYSDK_OFFSET(0x8A26E70)
#define MIHOYO_HYG_MAP3DCONFIG_GET_DEFERREDDELBLOCKRADIUS_OFFSET UNITYSDK_OFFSET(0x8A26CE0)
#define MIHOYO_HYG_MAP3DCONFIG_GET_DEFERREDGENBLOCKRADIUS_OFFSET UNITYSDK_OFFSET(0x8A26CD0)
#define MIHOYO_HYG_MAP3DCONFIG_GET_IMMEDIATEGENBLOCKRADIUS_OFFSET UNITYSDK_OFFSET(0x8A26E10)
#define MIHOYO_HYG_MAP3DCONFIG_GET_INITTILEINDEX_OFFSET UNITYSDK_OFFSET(0x8A26E20)
#define MIHOYO_HYG_MAP3DCONFIG_GET_LANDMATERIAL_OFFSET UNITYSDK_OFFSET(0x8A26CC0)
#define MIHOYO_HYG_MAP3DCONFIG_GET_MAPINITPOSITION_OFFSET UNITYSDK_OFFSET(0x8A26E50)
#define MIHOYO_HYG_MAP3DCONFIG_GET_MAPSCALE_OFFSET UNITYSDK_OFFSET(0x8A26DC0)
#define MIHOYO_HYG_MAP3DCONFIG_GET_MAXCAMERASCALE_OFFSET UNITYSDK_OFFSET(0x8A26F30)
#define MIHOYO_HYG_MAP3DCONFIG_GET_MINCAMERASCALE_OFFSET UNITYSDK_OFFSET(0x8A26E00)
#define MIHOYO_HYG_MAP3DCONFIG_GET_OVERLAYYOFFSET_OFFSET UNITYSDK_OFFSET(0x8A26EB0)
#define MIHOYO_HYG_MAP3DCONFIG_GET_PREFABYOFFSET_OFFSET UNITYSDK_OFFSET(0x8A26DE0)
#define MIHOYO_HYG_MAP3DCONFIG_GET_WATERMATERIAL_OFFSET UNITYSDK_OFFSET(0x8A26F40)
#define MIHOYO_HYG_MAP3DCONFIG_RESETSHADERPARAMS_OFFSET UNITYSDK_OFFSET(0x8A26D00)
#define MIHOYO_HYG_MAP3DCONFIG_SET_BEACHMATERIAL_OFFSET UNITYSDK_OFFSET(0x8A26E80)
#define MIHOYO_HYG_MAP3DCONFIG_SET_CAMERASCALESENSITIVITY_OFFSET UNITYSDK_OFFSET(0x8A26DB0)
#define MIHOYO_HYG_MAP3DCONFIG_SET_CAMERASCALETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x8A26F60)
#define MIHOYO_HYG_MAP3DCONFIG_SET_CLIFFANDRIVERSIDEMATERIAL_OFFSET UNITYSDK_OFFSET(0x8A26BF0)
#define MIHOYO_HYG_MAP3DCONFIG_SET_COMBINEBLOCKSIZE_OFFSET UNITYSDK_OFFSET(0x8A26DF0)
#define MIHOYO_HYG_MAP3DCONFIG_SET_DEFERREDDELBLOCKRADIUS_OFFSET UNITYSDK_OFFSET(0x8A26CB0)
#define MIHOYO_HYG_MAP3DCONFIG_SET_DEFERREDGENBLOCKRADIUS_OFFSET UNITYSDK_OFFSET(0x8A26C00)
#define MIHOYO_HYG_MAP3DCONFIG_SET_IMMEDIATEGENBLOCKRADIUS_OFFSET UNITYSDK_OFFSET(0x8A26CF0)
#define MIHOYO_HYG_MAP3DCONFIG_SET_INITTILEINDEX_OFFSET UNITYSDK_OFFSET(0x8A26BE0)
#define MIHOYO_HYG_MAP3DCONFIG_SET_LANDMATERIAL_OFFSET UNITYSDK_OFFSET(0x8A26E30)
#define MIHOYO_HYG_MAP3DCONFIG_SET_MAPINITPOSITION_OFFSET UNITYSDK_OFFSET(0x8A26F70)
#define MIHOYO_HYG_MAP3DCONFIG_SET_MAPSCALE_OFFSET UNITYSDK_OFFSET(0x8A26F20)
#define MIHOYO_HYG_MAP3DCONFIG_SET_MAXCAMERASCALE_OFFSET UNITYSDK_OFFSET(0x8A26E90)
#define MIHOYO_HYG_MAP3DCONFIG_SET_MINCAMERASCALE_OFFSET UNITYSDK_OFFSET(0x8A26EC0)
#define MIHOYO_HYG_MAP3DCONFIG_SET_OVERLAYYOFFSET_OFFSET UNITYSDK_OFFSET(0x8A26EA0)
#define MIHOYO_HYG_MAP3DCONFIG_SET_PREFABYOFFSET_OFFSET UNITYSDK_OFFSET(0x8A26BD0)
#define MIHOYO_HYG_MAP3DCONFIG_SET_WATERMATERIAL_OFFSET UNITYSDK_OFFSET(0x8A26E40)
#define MIHOYO_HYG_MAP3DCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8A26ED0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int Map3DConfig_TypeDefinitionIndex = 20220;

	class Map3DConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::UnityEngine::Material* _beachMaterial; // 0x18
		::UnityEngine::Material* _landMaterial; // 0x20
		::UnityEngine::Material* _waterMaterial; // 0x28
		::UnityEngine::Material* _cliffAndRiverSide; // 0x30
		::System::Int32 _combineBlockSize; // 0x38
		::System::Int32 _immediateGenBlockRadius; // 0x3C
		::System::Int32 _deferredGenBlockRadius; // 0x40
		::System::Int32 _deferredDelBlockRadius; // 0x44
		::UnityEngine::Vector3 _mapInitPosition; // 0x48
		::UnityEngine::Vector3 _mapScale; // 0x54
		::UnityEngine::Vector2Int _initTileIndex; // 0x60
		::System::Single _cameraScaleThreshold; // 0x68
		::System::Single _maxCameraScale; // 0x6C
		::System::Single _minCameraScale; // 0x70
		::System::Single _cameraScaleSensitivity; // 0x74
		::System::Single _prefabYOffset; // 0x78
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>*>* movePrefabs; // 0x80
		::System::Single _overlayYOffset; // 0x88
		::System::Byte _padding1[0x4];
		::Il2CppArray<::miHoYo::HYG::GlobalShaderParamStruct>* OnEnterShaderParameters; // 0x90
		::Il2CppArray<::miHoYo::HYG::GlobalShaderParamStruct>* OnExitShaderParameters; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void set_PrefabYOffset(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_SET_PREFABYOFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_InitTileIndex(::UnityEngine::Vector2Int E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_SET_INITTILEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CliffAndRiverSideMaterial(::UnityEngine::Material* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_SET_CLIFFANDRIVERSIDEMATERIAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DeferredGenBlockRadius(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_SET_DEFERREDGENBLOCKRADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ApplyShaderParams()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_APPLYSHADERPARAMS_OFFSET))(this);
		}

		::System::Void set_DeferredDelBlockRadius(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_SET_DEFERREDDELBLOCKRADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Material* get_LandMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_GET_LANDMATERIAL_OFFSET))(this);
		}

		::System::Int32 get_DeferredGenBlockRadius()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_GET_DEFERREDGENBLOCKRADIUS_OFFSET))(this);
		}

		::System::Int32 get_DeferredDelBlockRadius()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_GET_DEFERREDDELBLOCKRADIUS_OFFSET))(this);
		}

		::System::Void set_ImmediateGenBlockRadius(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_SET_IMMEDIATEGENBLOCKRADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ResetShaderParams()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_RESETSHADERPARAMS_OFFSET))(this);
		}

		::UnityEngine::Material* get_CliffAndRiverSideMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_GET_CLIFFANDRIVERSIDEMATERIAL_OFFSET))(this);
		}

		::System::Void set_CameraScaleSensitivity(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_SET_CAMERASCALESENSITIVITY_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_MapScale()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_GET_MAPSCALE_OFFSET))(this);
		}

		::System::Single get_PrefabYOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_GET_PREFABYOFFSET_OFFSET))(this);
		}

		::System::Void set_CombineBlockSize(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_SET_COMBINEBLOCKSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_MinCameraScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_GET_MINCAMERASCALE_OFFSET))(this);
		}

		::System::Int32 get_ImmediateGenBlockRadius()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_GET_IMMEDIATEGENBLOCKRADIUS_OFFSET))(this);
		}

		::UnityEngine::Vector2Int get_InitTileIndex()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_GET_INITTILEINDEX_OFFSET))(this);
		}

		::System::Void set_LandMaterial(::UnityEngine::Material* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_SET_LANDMATERIAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_WaterMaterial(::UnityEngine::Material* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_SET_WATERMATERIAL_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_MapInitPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_GET_MAPINITPOSITION_OFFSET))(this);
		}

		::System::Int32 get_CombineBlockSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_GET_COMBINEBLOCKSIZE_OFFSET))(this);
		}

		::System::Void set_BeachMaterial(::UnityEngine::Material* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_SET_BEACHMATERIAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MaxCameraScale(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_SET_MAXCAMERASCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OverlayYOffset(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_SET_OVERLAYYOFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_OverlayYOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_GET_OVERLAYYOFFSET_OFFSET))(this);
		}

		::System::Void set_MinCameraScale(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_SET_MINCAMERASCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_CameraScaleSensitivity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_GET_CAMERASCALESENSITIVITY_OFFSET))(this);
		}

		::UnityEngine::Material* get_BeachMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_GET_BEACHMATERIAL_OFFSET))(this);
		}

		::System::Void set_MapScale(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_SET_MAPSCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_MaxCameraScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_GET_MAXCAMERASCALE_OFFSET))(this);
		}

		::UnityEngine::Material* get_WaterMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_GET_WATERMATERIAL_OFFSET))(this);
		}

		::System::Single get_CameraScaleThreshold()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_GET_CAMERASCALETHRESHOLD_OFFSET))(this);
		}

		::System::Void set_CameraScaleThreshold(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_SET_CAMERASCALETHRESHOLD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MapInitPosition(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP3DCONFIG_SET_MAPINITPOSITION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
