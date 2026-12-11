#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GalaxyType.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AtlasElemInfo.h"
#include "unitysdk/miHoYo/HYG/MapConfig_MapLevelRange.h"
#include "unitysdk/miHoYo/HYG/MapModule_MapMode.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG { class EnvironmentVolumeProfile; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define MIHOYO_HYG_MAPCONFIG_GETMAINSCENEMOVERECT_OFFSET UNITYSDK_OFFSET(0xB3E97F0)
#define MIHOYO_HYG_MAPCONFIG_GETMAPMODEBYSCENEID_OFFSET UNITYSDK_OFFSET(0xB3E9270)
#define MIHOYO_HYG_MAPCONFIG_GETOTHERSCENEMOVERECT_OFFSET UNITYSDK_OFFSET(0xB3E93A0)
#define MIHOYO_HYG_MAPCONFIG_GET_AREASMOOTH_OFFSET UNITYSDK_OFFSET(0xB3E9D00)
#define MIHOYO_HYG_MAPCONFIG_GET_BLURRADIUS_OFFSET UNITYSDK_OFFSET(0xB3E8F60)
#define MIHOYO_HYG_MAPCONFIG_GET_CAMFOV_OFFSET UNITYSDK_OFFSET(0xB3E9E10)
#define MIHOYO_HYG_MAPCONFIG_GET_CAMINITIALPITCH_OFFSET UNITYSDK_OFFSET(0xB3E8F90)
#define MIHOYO_HYG_MAPCONFIG_GET_CAMINITIALYAW_OFFSET UNITYSDK_OFFSET(0xB3E9CF0)
#define MIHOYO_HYG_MAPCONFIG_GET_CAMLOCKEDPITCH_OFFSET UNITYSDK_OFFSET(0xB3E9180)
#define MIHOYO_HYG_MAPCONFIG_GET_CAMMINVIEWANGLE_OFFSET UNITYSDK_OFFSET(0xB3E8FA0)
#define MIHOYO_HYG_MAPCONFIG_GET_CAMRADIUS_OFFSET UNITYSDK_OFFSET(0xB3E9EC0)
#define MIHOYO_HYG_MAPCONFIG_GET_CENTEROFFSET_OFFSET UNITYSDK_OFFSET(0xB3E9220)
#define MIHOYO_HYG_MAPCONFIG_GET_DEFAULTSCENEMAPMOVERANGE_OFFSET UNITYSDK_OFFSET(0xB3E8F00)
#define MIHOYO_HYG_MAPCONFIG_GET_DEFAULTZOOMVALUE_OFFSET UNITYSDK_OFFSET(0xB3E9350)
#define MIHOYO_HYG_MAPCONFIG_GET_ENVIROPROFILEPATH_OFFSET UNITYSDK_OFFSET(0xB3E9000)
#define MIHOYO_HYG_MAPCONFIG_GET_GALAXYMAPLEVELRANGES_OFFSET UNITYSDK_OFFSET(0xB3E9E00)
#define MIHOYO_HYG_MAPCONFIG_GET_ITERATION_OFFSET UNITYSDK_OFFSET(0xB3E8FB0)
#define MIHOYO_HYG_MAPCONFIG_GET_LANDMATERIAL_OFFSET UNITYSDK_OFFSET(0xB3E9770)
#define MIHOYO_HYG_MAPCONFIG_GET_LOCKCAMPITCH_OFFSET UNITYSDK_OFFSET(0xB3E9D70)
#define MIHOYO_HYG_MAPCONFIG_GET_LOCKROTATION_OFFSET UNITYSDK_OFFSET(0xB3E8F40)
#define MIHOYO_HYG_MAPCONFIG_GET_LOOKATPLAYERONOPEN_OFFSET UNITYSDK_OFFSET(0xB3E9CD0)
#define MIHOYO_HYG_MAPCONFIG_GET_MAPHEIGHTOFFSET_OFFSET UNITYSDK_OFFSET(0xB3E9E30)
#define MIHOYO_HYG_MAPCONFIG_GET_MAPSCROLLSPEED_OFFSET UNITYSDK_OFFSET(0xB3E9250)
#define MIHOYO_HYG_MAPCONFIG_GET_MAXZOOMDIST_OFFSET UNITYSDK_OFFSET(0xB3E9CA0)
#define MIHOYO_HYG_MAPCONFIG_GET_MAXZOOMVALUE_OFFSET UNITYSDK_OFFSET(0xB3E91A0)
#define MIHOYO_HYG_MAPCONFIG_GET_MINIATURESCENEOFFSET_OFFSET UNITYSDK_OFFSET(0xB3E9E80)
#define MIHOYO_HYG_MAPCONFIG_GET_MINIATURESCENEPREFABPATH_OFFSET UNITYSDK_OFFSET(0xB3E9D40)
#define MIHOYO_HYG_MAPCONFIG_GET_MINIATURESCENESCALE_OFFSET UNITYSDK_OFFSET(0xB3E9E60)
#define MIHOYO_HYG_MAPCONFIG_GET_MINZOOMVALUE_OFFSET UNITYSDK_OFFSET(0xB3E9790)
#define MIHOYO_HYG_MAPCONFIG_GET_NORMALMAPSCENEIDS_OFFSET UNITYSDK_OFFSET(0xB3E9360)
#define MIHOYO_HYG_MAPCONFIG_GET_REFERENCEPOINTPIXEL_OFFSET UNITYSDK_OFFSET(0xB3E9DD0)
#define MIHOYO_HYG_MAPCONFIG_GET_RIVERMATERIAL_OFFSET UNITYSDK_OFFSET(0xB3E9CB0)
#define MIHOYO_HYG_MAPCONFIG_GET_SCENEMAPMOVERANGES_OFFSET UNITYSDK_OFFSET(0xB3E8F70)
#define MIHOYO_HYG_MAPCONFIG_GET_SPHEREINTENSITY_OFFSET UNITYSDK_OFFSET(0xB3E9A60)
#define MIHOYO_HYG_MAPCONFIG_GET_SPHERELANDENABLED_OFFSET UNITYSDK_OFFSET(0xB3E9ED0)
#define MIHOYO_HYG_MAPCONFIG_GET_SPHEREZOOMINTENSITYENABLED_OFFSET UNITYSDK_OFFSET(0xB3E8FE0)
#define MIHOYO_HYG_MAPCONFIG_GET_TELEPORTMAPSCENEIDS_OFFSET UNITYSDK_OFFSET(0xB3E8F50)
#define MIHOYO_HYG_MAPCONFIG_GET_TERRAINLIFTCOEFFICIENT_OFFSET UNITYSDK_OFFSET(0xB3E9240)
#define MIHOYO_HYG_MAPCONFIG_GET_TERRAINMATERIAL_OFFSET UNITYSDK_OFFSET(0xB3E8FF0)
#define MIHOYO_HYG_MAPCONFIG_GET_TILTSHIFTBLURTRIGGERZOOM_OFFSET UNITYSDK_OFFSET(0xB3E9EB0)
#define MIHOYO_HYG_MAPCONFIG_GET_ZOOMATT_OFFSET UNITYSDK_OFFSET(0xB3E9170)
#define MIHOYO_HYG_MAPCONFIG_GET_ZOOMLEVELS_OFFSET UNITYSDK_OFFSET(0xB3E9F00)
#define MIHOYO_HYG_MAPCONFIG_GET_ZOOMSPEEDPINCH_OFFSET UNITYSDK_OFFSET(0xB3E9190)
#define MIHOYO_HYG_MAPCONFIG_GET_ZOOMSPEED_OFFSET UNITYSDK_OFFSET(0xB3E9260)
#define MIHOYO_HYG_MAPCONFIG_ISSCENEIDVALID_OFFSET UNITYSDK_OFFSET(0xB3E9040)
#define MIHOYO_HYG_MAPCONFIG_LERPMOVERECT_OFFSET UNITYSDK_OFFSET(0xB3E9610)
#define MIHOYO_HYG_MAPCONFIG_SET_AREASMOOTH_OFFSET UNITYSDK_OFFSET(0xB3E8FC0)
#define MIHOYO_HYG_MAPCONFIG_SET_BLURRADIUS_OFFSET UNITYSDK_OFFSET(0xB3E97E0)
#define MIHOYO_HYG_MAPCONFIG_SET_CAMFOV_OFFSET UNITYSDK_OFFSET(0xB3E9370)
#define MIHOYO_HYG_MAPCONFIG_SET_CAMINITIALPITCH_OFFSET UNITYSDK_OFFSET(0xB3E9D20)
#define MIHOYO_HYG_MAPCONFIG_SET_CAMINITIALYAW_OFFSET UNITYSDK_OFFSET(0xB3E9E50)
#define MIHOYO_HYG_MAPCONFIG_SET_CAMLOCKEDPITCH_OFFSET UNITYSDK_OFFSET(0xB3E9200)
#define MIHOYO_HYG_MAPCONFIG_SET_CAMMINVIEWANGLE_OFFSET UNITYSDK_OFFSET(0xB3E9390)
#define MIHOYO_HYG_MAPCONFIG_SET_CAMRADIUS_OFFSET UNITYSDK_OFFSET(0xB3E9D80)
#define MIHOYO_HYG_MAPCONFIG_SET_CENTEROFFSET_OFFSET UNITYSDK_OFFSET(0xB3E9D30)
#define MIHOYO_HYG_MAPCONFIG_SET_DEFAULTSCENEMAPMOVERANGE_OFFSET UNITYSDK_OFFSET(0xB3E9EE0)
#define MIHOYO_HYG_MAPCONFIG_SET_DEFAULTZOOMVALUE_OFFSET UNITYSDK_OFFSET(0xB3E9780)
#define MIHOYO_HYG_MAPCONFIG_SET_GALAXYMAPLEVELRANGES_OFFSET UNITYSDK_OFFSET(0xB3E9230)
#define MIHOYO_HYG_MAPCONFIG_SET_ITERATION_OFFSET UNITYSDK_OFFSET(0xB3E8F80)
#define MIHOYO_HYG_MAPCONFIG_SET_LANDMATERIAL_OFFSET UNITYSDK_OFFSET(0xB3E8F30)
#define MIHOYO_HYG_MAPCONFIG_SET_LOCKCAMPITCH_OFFSET UNITYSDK_OFFSET(0xB3E9D90)
#define MIHOYO_HYG_MAPCONFIG_SET_LOCKROTATION_OFFSET UNITYSDK_OFFSET(0xB3E8F20)
#define MIHOYO_HYG_MAPCONFIG_SET_LOOKATPLAYERONOPEN_OFFSET UNITYSDK_OFFSET(0xB3E9D60)
#define MIHOYO_HYG_MAPCONFIG_SET_MAPHEIGHTOFFSET_OFFSET UNITYSDK_OFFSET(0xB3E9F10)
#define MIHOYO_HYG_MAPCONFIG_SET_MAPSCROLLSPEED_OFFSET UNITYSDK_OFFSET(0xB3E9DA0)
#define MIHOYO_HYG_MAPCONFIG_SET_MAXZOOMDIST_OFFSET UNITYSDK_OFFSET(0xB3E9210)
#define MIHOYO_HYG_MAPCONFIG_SET_MINIATURESCENEOFFSET_OFFSET UNITYSDK_OFFSET(0xB3E9E40)
#define MIHOYO_HYG_MAPCONFIG_SET_MINIATURESCENEPREFABPATH_OFFSET UNITYSDK_OFFSET(0xB3E8FD0)
#define MIHOYO_HYG_MAPCONFIG_SET_MINIATURESCENESCALE_OFFSET UNITYSDK_OFFSET(0xB3E9030)
#define MIHOYO_HYG_MAPCONFIG_SET_REFERENCEPOINTPIXEL_OFFSET UNITYSDK_OFFSET(0xB3E9EA0)
#define MIHOYO_HYG_MAPCONFIG_SET_RIVERMATERIAL_OFFSET UNITYSDK_OFFSET(0xB3E9D10)
#define MIHOYO_HYG_MAPCONFIG_SET_SCENEMAPMOVERANGES_OFFSET UNITYSDK_OFFSET(0xB3E9D50)
#define MIHOYO_HYG_MAPCONFIG_SET_SPHEREINTENSITY_OFFSET UNITYSDK_OFFSET(0xB3E9DE0)
#define MIHOYO_HYG_MAPCONFIG_SET_SPHERELANDENABLED_OFFSET UNITYSDK_OFFSET(0xB3E9DB0)
#define MIHOYO_HYG_MAPCONFIG_SET_SPHEREZOOMINTENSITYENABLED_OFFSET UNITYSDK_OFFSET(0xB3E9380)
#define MIHOYO_HYG_MAPCONFIG_SET_TERRAINLIFTCOEFFICIENT_OFFSET UNITYSDK_OFFSET(0xB3E9160)
#define MIHOYO_HYG_MAPCONFIG_SET_TERRAINMATERIAL_OFFSET UNITYSDK_OFFSET(0xB3E9DF0)
#define MIHOYO_HYG_MAPCONFIG_SET_TILTSHIFTBLURTRIGGERZOOM_OFFSET UNITYSDK_OFFSET(0xB3E9020)
#define MIHOYO_HYG_MAPCONFIG_SET_ZOOMATT_OFFSET UNITYSDK_OFFSET(0xB3E9E20)
#define MIHOYO_HYG_MAPCONFIG_SET_ZOOMLEVELS_OFFSET UNITYSDK_OFFSET(0xB3E9DC0)
#define MIHOYO_HYG_MAPCONFIG_SET_ZOOMSPEEDPINCH_OFFSET UNITYSDK_OFFSET(0xB3E9CC0)
#define MIHOYO_HYG_MAPCONFIG_SET_ZOOMSPEED_OFFSET UNITYSDK_OFFSET(0xB3E9CE0)
#define MIHOYO_HYG_MAPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB3E9A70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MapConfig_TypeDefinitionIndex = 7441;

	class MapConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::System::Single>* _zoomLevels; // 0x18
		::System::Single defaultZoomValue; // 0x20
		::System::Single _zoomSpeed; // 0x24
		::UnityEngine::Vector2 _referencePointPixel; // 0x28
		::UnityEngine::Material* _terrainMaterial; // 0x30
		::miHoYo::HYG::SoftReference_1<::miHoYo::HYG::EnvironmentVolumeProfile*>* _enviroProfile; // 0x38
		::System::String* _miniatureScenePrefabPath; // 0x40
		::System::Single tiltShiftBlurTriggerZoom; // 0x48
		::System::Single _blurRadius; // 0x4C
		::System::Int32 _iteration; // 0x50
		::System::Single _centerOffset; // 0x54
		::System::Single _areaSmooth; // 0x58
		::System::Single _zoomAtt; // 0x5C
		::System::Single _terrainLiftCoefficient; // 0x60
		::UnityEngine::Vector3 _miniatureSceneOffset; // 0x64
		::UnityEngine::Vector3 _miniatureSceneScale; // 0x70
		::System::Single _mapScrollSpeed; // 0x7C
		::System::Single _camRadius; // 0x80
		::System::Single _camMinViewAngle; // 0x84
		::System::Single _camLockedPitch; // 0x88
		::System::Single _camInitialYaw; // 0x8C
		::System::Single _maxZoomDist; // 0x90
		::System::Single _camFov; // 0x94
		::UnityEngine::Material* _landMaterial; // 0x98
		::UnityEngine::Material* _riverMaterial; // 0xA0
		::System::Boolean _lockCamPitch; // 0xA8
		::System::Byte _padding0[0x3];
		::System::Single _sphereIntensity; // 0xAC
		::UnityEngine::Vector2 sphereIntensity2; // 0xB0
		::System::Boolean _sphereLandEnabled; // 0xB8
		::System::Boolean _sphereZoomIntensityEnabled; // 0xB9
		::System::Byte _padding1[0x2];
		::System::Single _camInitialPitch; // 0xBC
		::System::Collections::Generic::List_1<::System::Object*>* _galaxyMapLevelRanges; // 0xC0
		::miHoYo::HYG::MapConfig_MapLevelRange _defaultSceneMapMoveRange; // 0xC8
		::System::Collections::Generic::List_1<::System::Object*>* _sceneMapMoveRanges; // 0xE8
		::System::Boolean _lookAtPlayerOnOpen; // 0xF0
		::System::Boolean _lockRotation; // 0xF1
		::System::Byte _padding2[0x6];
		::UnityEngine::Texture2D* Top; // 0xF8
		::UnityEngine::Texture2D* Side1; // 0x100
		::UnityEngine::Texture2D* Side2; // 0x108
		::UnityEngine::Texture2D* Side3; // 0x110
		::UnityEngine::Texture2D* Side4; // 0x118
		::UnityEngine::Texture2D* Side5; // 0x120
		::UnityEngine::Texture2D* Side6; // 0x128
		::UnityEngine::Texture2D* packedTerrainAtlas; // 0x130
		::miHoYo::HYG::AtlasElemInfo topInfo; // 0x138
		::miHoYo::HYG::AtlasElemInfo side1Info; // 0x148
		::miHoYo::HYG::AtlasElemInfo side2Info; // 0x158
		::miHoYo::HYG::AtlasElemInfo side3Info; // 0x168
		::miHoYo::HYG::AtlasElemInfo side4Info; // 0x178
		::miHoYo::HYG::AtlasElemInfo side5Info; // 0x188
		::miHoYo::HYG::AtlasElemInfo side6Info; // 0x198
		::System::Single _mapHeightOffset; // 0x1A8
		::System::Single _zoomSpeedPinch; // 0x1AC
		::System::Collections::Generic::List_1<::System::UInt32>* _normalMapSceneIds; // 0x1B0
		::System::Collections::Generic::List_1<::System::UInt32>* _teleportMapSceneIds; // 0x1B8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::MapConfig_MapLevelRange get_DefaultSceneMapMoveRange()
		{
			return ((::miHoYo::HYG::MapConfig_MapLevelRange(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_DEFAULTSCENEMAPMOVERANGE_OFFSET))(this);
		}

		::System::Void set_LockRotation(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_LOCKROTATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LandMaterial(::UnityEngine::Material* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_LANDMATERIAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_LockRotation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_LOCKROTATION_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_TeleportMapSceneIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_TELEPORTMAPSCENEIDS_OFFSET))(this);
		}

		::System::Single get_BlurRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_BLURRADIUS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_SceneMapMoveRanges()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_SCENEMAPMOVERANGES_OFFSET))(this);
		}

		::System::Void set_Iteration(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_ITERATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_CamInitialPitch()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_CAMINITIALPITCH_OFFSET))(this);
		}

		::System::Single get_CamMinViewAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_CAMMINVIEWANGLE_OFFSET))(this);
		}

		::System::Int32 get_Iteration()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_ITERATION_OFFSET))(this);
		}

		::System::Void set_AreaSmooth(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_AREASMOOTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MiniatureScenePrefabPath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_MINIATURESCENEPREFABPATH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_SphereZoomIntensityEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_SPHEREZOOMINTENSITYENABLED_OFFSET))(this);
		}

		::UnityEngine::Material* get_TerrainMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_TERRAINMATERIAL_OFFSET))(this);
		}

		::System::String* get_EnviroProfilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_ENVIROPROFILEPATH_OFFSET))(this);
		}

		::System::Void set_TiltShiftBlurTriggerZoom(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_TILTSHIFTBLURTRIGGERZOOM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MiniatureSceneScale(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_MINIATURESCENESCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSceneIdValid(::System::UInt32 B7B1DD6A2D7BC6EC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_ISSCENEIDVALID_OFFSET))(this, B7B1DD6A2D7BC6EC);
		}

		::System::Void set_TerrainLiftCoefficient(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_TERRAINLIFTCOEFFICIENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_ZoomAtt()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_ZOOMATT_OFFSET))(this);
		}

		::System::Single get_CamLockedPitch()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_CAMLOCKEDPITCH_OFFSET))(this);
		}

		::System::Single get_ZoomSpeedPinch()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_ZOOMSPEEDPINCH_OFFSET))(this);
		}

		::System::Single get_MaxZoomValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_MAXZOOMVALUE_OFFSET))(this);
		}

		::System::Void set_CamLockedPitch(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_CAMLOCKEDPITCH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MaxZoomDist(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_MAXZOOMDIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_CenterOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_CENTEROFFSET_OFFSET))(this);
		}

		::System::Void set_GalaxyMapLevelRanges(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_GALAXYMAPLEVELRANGES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_TerrainLiftCoefficient()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_TERRAINLIFTCOEFFICIENT_OFFSET))(this);
		}

		::System::Single get_MapScrollSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_MAPSCROLLSPEED_OFFSET))(this);
		}

		::System::Single get_ZoomSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_ZOOMSPEED_OFFSET))(this);
		}

		::miHoYo::HYG::MapModule_MapMode GetMapModeBySceneId(::System::UInt32 B7B1DD6A2D7BC6EC)
		{
			return ((::miHoYo::HYG::MapModule_MapMode(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GETMAPMODEBYSCENEID_OFFSET))(this, B7B1DD6A2D7BC6EC);
		}

		::System::Single get_DefaultZoomValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_DEFAULTZOOMVALUE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_NormalMapSceneIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_NORMALMAPSCENEIDS_OFFSET))(this);
		}

		::System::Void set_CamFov(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_CAMFOV_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SphereZoomIntensityEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_SPHEREZOOMINTENSITYENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CamMinViewAngle(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_CAMMINVIEWANGLE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rect GetOtherSceneMoveRect(::System::UInt32 B7B1DD6A2D7BC6EC, ::System::Single EE15510E7D76973A)
		{
			return ((::UnityEngine::Rect(*)(::PVOID, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GETOTHERSCENEMOVERECT_OFFSET))(this, B7B1DD6A2D7BC6EC, EE15510E7D76973A);
		}

		::UnityEngine::Material* get_LandMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_LANDMATERIAL_OFFSET))(this);
		}

		::System::Void set_DefaultZoomValue(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_DEFAULTZOOMVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_MinZoomValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_MINZOOMVALUE_OFFSET))(this);
		}

		::System::Void set_BlurRadius(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_BLURRADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rect GetMainSceneMoveRect(::Proto::GalaxyType AD7706B9668D4B11, ::System::UInt32 F6CBAC2ECB5E4806, ::System::Single EE15510E7D76973A)
		{
			return ((::UnityEngine::Rect(*)(::PVOID, ::Proto::GalaxyType, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GETMAINSCENEMOVERECT_OFFSET))(this, AD7706B9668D4B11, F6CBAC2ECB5E4806, EE15510E7D76973A);
		}

		::System::Single get_SphereIntensity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_SPHEREINTENSITY_OFFSET))(this);
		}

		::System::Single get_MaxZoomDist()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_MAXZOOMDIST_OFFSET))(this);
		}

		::UnityEngine::Material* get_RiverMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_RIVERMATERIAL_OFFSET))(this);
		}

		::System::Void set_ZoomSpeedPinch(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_ZOOMSPEEDPINCH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_LookAtPlayerOnOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_LOOKATPLAYERONOPEN_OFFSET))(this);
		}

		::System::Void set_ZoomSpeed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_ZOOMSPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_CamInitialYaw()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_CAMINITIALYAW_OFFSET))(this);
		}

		::System::Single get_AreaSmooth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_AREASMOOTH_OFFSET))(this);
		}

		::System::Void set_RiverMaterial(::UnityEngine::Material* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_RIVERMATERIAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CamInitialPitch(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_CAMINITIALPITCH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CenterOffset(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_CENTEROFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_MiniatureScenePrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_MINIATURESCENEPREFABPATH_OFFSET))(this);
		}

		::System::Void set_SceneMapMoveRanges(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_SCENEMAPMOVERANGES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LookAtPlayerOnOpen(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_LOOKATPLAYERONOPEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_LockCamPitch()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_LOCKCAMPITCH_OFFSET))(this);
		}

		::System::Void set_CamRadius(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_CAMRADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LockCamPitch(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_LOCKCAMPITCH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MapScrollSpeed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_MAPSCROLLSPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SphereLandEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_SPHERELANDENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ZoomLevels(::System::Collections::Generic::List_1<::System::Single>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_ZOOMLEVELS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector2 get_ReferencePointPixel()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_REFERENCEPOINTPIXEL_OFFSET))(this);
		}

		::System::Void set_SphereIntensity(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_SPHEREINTENSITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TerrainMaterial(::UnityEngine::Material* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_TERRAINMATERIAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_GalaxyMapLevelRanges()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_GALAXYMAPLEVELRANGES_OFFSET))(this);
		}

		::System::Single get_CamFov()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_CAMFOV_OFFSET))(this);
		}

		::System::Void set_ZoomAtt(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_ZOOMATT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_MapHeightOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_MAPHEIGHTOFFSET_OFFSET))(this);
		}

		::System::Void set_MiniatureSceneOffset(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_MINIATURESCENEOFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CamInitialYaw(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_CAMINITIALYAW_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_MiniatureSceneScale()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_MINIATURESCENESCALE_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_MiniatureSceneOffset()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_MINIATURESCENEOFFSET_OFFSET))(this);
		}

		::System::Void set_ReferencePointPixel(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_REFERENCEPOINTPIXEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_TiltShiftBlurTriggerZoom()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_TILTSHIFTBLURTRIGGERZOOM_OFFSET))(this);
		}

		static ::UnityEngine::Rect LerpMoveRect(::miHoYo::HYG::MapConfig_MapLevelRange A6192ED9E9F362A3, ::System::Single EE15510E7D76973A)
		{
			return ((::UnityEngine::Rect(*)(::miHoYo::HYG::MapConfig_MapLevelRange, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_LERPMOVERECT_OFFSET))(A6192ED9E9F362A3, EE15510E7D76973A);
		}

		::System::Single get_CamRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_CAMRADIUS_OFFSET))(this);
		}

		::System::Boolean get_SphereLandEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_SPHERELANDENABLED_OFFSET))(this);
		}

		::System::Void set_DefaultSceneMapMoveRange(::miHoYo::HYG::MapConfig_MapLevelRange E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MapConfig_MapLevelRange))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_DEFAULTSCENEMAPMOVERANGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::Single>* get_ZoomLevels()
		{
			return ((::System::Collections::Generic::List_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_GET_ZOOMLEVELS_OFFSET))(this);
		}

		::System::Void set_MapHeightOffset(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_SET_MAPHEIGHTOFFSET_OFFSET))(this, E195662459BB85EA);
		}
	};
}
