#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"
#include "unitysdk/miHoYo/HYG/MapModule_MapMode.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class EnvironmentSystemManager_DefaultEnvProfileHolder; }
namespace miHoYo::HYG { class MapConfig; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraMapControl; }
namespace miHoYo::HYG::Load { class AssetLoadProxy; }

#define MIHOYO_HYG_MAPMODULE_CHECKISMAPAVAILABLE_OFFSET UNITYSDK_OFFSET(0xCCB83D0)
#define MIHOYO_HYG_MAPMODULE_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0xCCB6BE0)
#define MIHOYO_HYG_MAPMODULE_CREATE_OFFSET UNITYSDK_OFFSET(0xCCB7420)
#define MIHOYO_HYG_MAPMODULE_DESTROY_OFFSET UNITYSDK_OFFSET(0xCCB7CE0)
#define MIHOYO_HYG_MAPMODULE_DISPOSEMATERIALS_OFFSET UNITYSDK_OFFSET(0xCCB7DB0)
#define MIHOYO_HYG_MAPMODULE_EXITMAPCAMERA_OFFSET UNITYSDK_OFFSET(0xCCB7C10)
#define MIHOYO_HYG_MAPMODULE_FINDGOINCLUDINGINACTIVE_OFFSET UNITYSDK_OFFSET(0xCCB7FC0)
#define MIHOYO_HYG_MAPMODULE_FINDRECURSIVEINCLUDINGINACTIVE_OFFSET UNITYSDK_OFFSET(0xCCB75F0)
#define MIHOYO_HYG_MAPMODULE_GET_CAMMAPCONTROL_OFFSET UNITYSDK_OFFSET(0xCCB7AC0)
#define MIHOYO_HYG_MAPMODULE_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xCCB74E0)
#define MIHOYO_HYG_MAPMODULE_GET_CURRENTMAPMODE_OFFSET UNITYSDK_OFFSET(0xCCB7C00)
#define MIHOYO_HYG_MAPMODULE_GET_ISMAPOPEN_OFFSET UNITYSDK_OFFSET(0xCCB8240)
#define MIHOYO_HYG_MAPMODULE_GET_MINIATURESCENEROOT_OFFSET UNITYSDK_OFFSET(0xCCB8250)
#define MIHOYO_HYG_MAPMODULE_GET_MOUSEDETECTPLANE_OFFSET UNITYSDK_OFFSET(0xCCB8330)
#define MIHOYO_HYG_MAPMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xCCB6A90)
#define MIHOYO_HYG_MAPMODULE_ONMAPUICLOSED_OFFSET UNITYSDK_OFFSET(0xCCB70E0)
#define MIHOYO_HYG_MAPMODULE_RESETCAMERA_OFFSET UNITYSDK_OFFSET(0xCCB6B30)
#define MIHOYO_HYG_MAPMODULE_SET_CURRENTMAPMODE_OFFSET UNITYSDK_OFFSET(0xCCB7BF0)
#define MIHOYO_HYG_MAPMODULE_SET_ISMAPOPEN_OFFSET UNITYSDK_OFFSET(0xCCB6A80)
#define MIHOYO_HYG_MAPMODULE_UNLOADMINIATURESCENE_OFFSET UNITYSDK_OFFSET(0xCCB6CA0)
#define MIHOYO_HYG_MAPMODULE_ZOOM_OFFSET UNITYSDK_OFFSET(0xCCB8260)
#define MIHOYO_HYG_MAPMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0xCCB7A70)
#define MIHOYO_HYG_MAPMODULE___IFIXBASEPROXY_CREATE_OFFSET UNITYSDK_OFFSET(0xCCB8650)
#define MIHOYO_HYG_MAPMODULE___IFIXBASEPROXY_DESTROY_OFFSET UNITYSDK_OFFSET(0xCCB75E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MapModule_TypeDefinitionIndex = 15962;

	class MapModule : public ::miHoYo::HYG::BaseModule
	{
	public:
		::UnityEngine::GameObject* _miniatureSceneRoot; // 0x10
		::miHoYo::HYG::HYGCamera::HYGCameraMapControl* _cachedCamMapControl; // 0x18
		::UnityEngine::GameObject* _terrainRoot; // 0x20
		::UnityEngine::Material* _landMaterialInstance; // 0x28
		::UnityEngine::Material* _riverMaterialInstance; // 0x30
		::Il2CppArray<::UnityEngine::RaycastHit>* _hitsCache; // 0x38
		::miHoYo::HYG::EnvironmentSystemManager_DefaultEnvProfileHolder* _profileHolder; // 0x40
		::miHoYo::HYG::MapConfig* _config; // 0x48
		::UnityEngine::GameObject* _miniatureScene; // 0x50
		::UnityEngine::Transform* _mouseDetectPlane; // 0x58
		::miHoYo::HYG::Load::AssetLoadProxy* _assetLoadProxy; // 0x60
		::System::UInt32 _miniatureSceneHandle; // 0x68
		::System::Boolean _isMapOpen; // 0x6C
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::MapModule_MapMode _currentMapMode; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPMODULE__CTOR_OFFSET))(this);
		}

		::System::Void set_IsMapOpen(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPMODULE_SET_ISMAPOPEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPMODULE_INIT_OFFSET))(this);
		}

		::System::Void ResetCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPMODULE_RESETCAMERA_OFFSET))(this);
		}

		::System::Void ClearOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPMODULE_CLEARONLEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPMODULE_CREATE_OFFSET))(this);
		}

		::miHoYo::HYG::MapConfig* get_Config()
		{
			return ((::miHoYo::HYG::MapConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPMODULE_GET_CONFIG_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPMODULE___IFIXBASEPROXY_DESTROY_OFFSET))(this);
		}

		static ::UnityEngine::GameObject* FindRecursiveIncludingInactive(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::GameObject*(*)(::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPMODULE_FINDRECURSIVEINCLUDINGINACTIVE_OFFSET))(EF161BAA3C9EB0E2, E72BDBB74FF9E4A2);
		}

		::miHoYo::HYG::HYGCamera::HYGCameraMapControl* get_CamMapControl()
		{
			return ((::miHoYo::HYG::HYGCamera::HYGCameraMapControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPMODULE_GET_CAMMAPCONTROL_OFFSET))(this);
		}

		::System::Void set_CurrentMapMode(::miHoYo::HYG::MapModule_MapMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MapModule_MapMode))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPMODULE_SET_CURRENTMAPMODE_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::MapModule_MapMode get_CurrentMapMode()
		{
			return ((::miHoYo::HYG::MapModule_MapMode(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPMODULE_GET_CURRENTMAPMODE_OFFSET))(this);
		}

		::System::Void ExitMapCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPMODULE_EXITMAPCAMERA_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPMODULE_DESTROY_OFFSET))(this);
		}

		::System::Void DisposeMaterials()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPMODULE_DISPOSEMATERIALS_OFFSET))(this);
		}

		static ::UnityEngine::GameObject* FindGoIncludingInactive(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::GameObject*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPMODULE_FINDGOINCLUDINGINACTIVE_OFFSET))(E72BDBB74FF9E4A2);
		}

		::System::Boolean get_IsMapOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPMODULE_GET_ISMAPOPEN_OFFSET))(this);
		}

		::System::Void UnloadMiniatureScene()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPMODULE_UNLOADMINIATURESCENE_OFFSET))(this);
		}

		::System::Void OnMapUIClosed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPMODULE_ONMAPUICLOSED_OFFSET))(this);
		}

		::UnityEngine::GameObject* get_MiniatureSceneRoot()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPMODULE_GET_MINIATURESCENEROOT_OFFSET))(this);
		}

		::System::Void Zoom(::System::Single E3322E07C2B6B55C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPMODULE_ZOOM_OFFSET))(this, E3322E07C2B6B55C);
		}

		::UnityEngine::Transform* get_MouseDetectPlane()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPMODULE_GET_MOUSEDETECTPLANE_OFFSET))(this);
		}

		::System::Boolean CheckIsMapAvailable(::System::Boolean EE0E575C70F9FA37)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPMODULE_CHECKISMAPAVAILABLE_OFFSET))(this, EE0E575C70F9FA37);
		}

		::System::Void __iFixBaseProxy_Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPMODULE___IFIXBASEPROXY_CREATE_OFFSET))(this);
		}
	};
}
