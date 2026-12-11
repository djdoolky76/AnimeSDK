#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E3CE1F76BB0D17D9.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/miHoYo/HYG/Tool/TimeUtil_TimePeriod.h"
#include "unitysdk/miHoYo/HYG/EWeather.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Rendering { class Volume; }
namespace miHoYo::HYG { class EnviroPrefabConfig; }
namespace miHoYo::HYG { class EnviroSkyNew_EnvProfileSlice; }
namespace miHoYo::HYG { class EnviroSkyNew_EnviroPrefabAsset; }
namespace miHoYo::HYG { class EnviroSkyNew_EnviroPrefabAsset_OnLoadFinished; }
namespace miHoYo::HYG { class EnvironmentVolumeProfile; }
namespace miHoYo::HYG { class IEnvProfileHolder; }

#define MIHOYO_HYG_ENVIROSKYNEW_AWAKE_OFFSET UNITYSDK_OFFSET(0x9C90320)
#define MIHOYO_HYG_ENVIROSKYNEW_CLEARENV_OFFSET UNITYSDK_OFFSET(0x9C8F090)
#define MIHOYO_HYG_ENVIROSKYNEW_DESTROYROOT_OFFSET UNITYSDK_OFFSET(0x9C8F690)
#define MIHOYO_HYG_ENVIROSKYNEW_DISPOSELOCALWEATHER_OFFSET UNITYSDK_OFFSET(0x9C90800)
#define MIHOYO_HYG_ENVIROSKYNEW_FORCEUPDATE_OFFSET UNITYSDK_OFFSET(0x9C8EFF0)
#define MIHOYO_HYG_ENVIROSKYNEW_GETPREFABBYKEYWORD_OFFSET UNITYSDK_OFFSET(0x9C915B0)
#define MIHOYO_HYG_ENVIROSKYNEW_GETREFLECTIONPROBETICKINTERNAL_OFFSET UNITYSDK_OFFSET(0x9C8CBA0)
#define MIHOYO_HYG_ENVIROSKYNEW_GET_LOCALWEATHER_OFFSET UNITYSDK_OFFSET(0x9C90CF0)
#define MIHOYO_HYG_ENVIROSKYNEW_GET_LOCKTIME_OFFSET UNITYSDK_OFFSET(0x9C90D10)
#define MIHOYO_HYG_ENVIROSKYNEW_GET_MAINLIGHTTRANS_OFFSET UNITYSDK_OFFSET(0x9C91310)
#define MIHOYO_HYG_ENVIROSKYNEW_GET_MODELCLOUDTRANS_OFFSET UNITYSDK_OFFSET(0x9C8CE80)
#define MIHOYO_HYG_ENVIROSKYNEW_GET_MOONFORWARD_OFFSET UNITYSDK_OFFSET(0x9C8A6B0)
#define MIHOYO_HYG_ENVIROSKYNEW_GET_MOONPOSITION_OFFSET UNITYSDK_OFFSET(0x9C8EA90)
#define MIHOYO_HYG_ENVIROSKYNEW_GET_SDFCLOUDTRANS_OFFSET UNITYSDK_OFFSET(0x9C8BBF0)
#define MIHOYO_HYG_ENVIROSKYNEW_GET_SHAREDPROFILE_OFFSET UNITYSDK_OFFSET(0x9C915A0)
#define MIHOYO_HYG_ENVIROSKYNEW_GET_SUNFORWARD_OFFSET UNITYSDK_OFFSET(0x9C8F800)
#define MIHOYO_HYG_ENVIROSKYNEW_GET_SUNPOSITION_OFFSET UNITYSDK_OFFSET(0x9C8E8F0)
#define MIHOYO_HYG_ENVIROSKYNEW_GET_TIMEOFDAY24_OFFSET UNITYSDK_OFFSET(0x9C8BC00)
#define MIHOYO_HYG_ENVIROSKYNEW_INITCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x9C8D200)
#define MIHOYO_HYG_ENVIROSKYNEW_INITPREFABASSET_OFFSET UNITYSDK_OFFSET(0x9C8CEA0)
#define MIHOYO_HYG_ENVIROSKYNEW_INITPROFILE_OFFSET UNITYSDK_OFFSET(0x9C8D2A0)
#define MIHOYO_HYG_ENVIROSKYNEW_INITTICKFUNCTION_OFFSET UNITYSDK_OFFSET(0x9C8A830)
#define MIHOYO_HYG_ENVIROSKYNEW_INITVOLUMECOMPONENT_OFFSET UNITYSDK_OFFSET(0x9C8FD30)
#define MIHOYO_HYG_ENVIROSKYNEW_INIT_OFFSET UNITYSDK_OFFSET(0x9C8C400)
#define MIHOYO_HYG_ENVIROSKYNEW_INSTANTIATEPRIMARYPROFILE_OFFSET UNITYSDK_OFFSET(0x9C8A520)
#define MIHOYO_HYG_ENVIROSKYNEW_LOADCLOUD_OFFSET UNITYSDK_OFFSET(0x9C8EC30)
#define MIHOYO_HYG_ENVIROSKYNEW_LOADPREFABBYKEYWORD_OFFSET UNITYSDK_OFFSET(0x9C8DD60)
#define MIHOYO_HYG_ENVIROSKYNEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x9C8DB10)
#define MIHOYO_HYG_ENVIROSKYNEW_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x9C90C50)
#define MIHOYO_HYG_ENVIROSKYNEW_ONLOCALVOLUMEINTERP_OFFSET UNITYSDK_OFFSET(0x9C90920)
#define MIHOYO_HYG_ENVIROSKYNEW_ONLOCALVOLUMEWEIGHTCHANGED_OFFSET UNITYSDK_OFFSET(0x9C904B0)
#define MIHOYO_HYG_ENVIROSKYNEW_ONMAINLIGHTLOADCOMPLETE_OFFSET UNITYSDK_OFFSET(0x9C91130)
#define MIHOYO_HYG_ENVIROSKYNEW_REGENERATEPREFABS_OFFSET UNITYSDK_OFFSET(0x9C8F3B0)
#define MIHOYO_HYG_ENVIROSKYNEW_REGISTER2MANAGER_OFFSET UNITYSDK_OFFSET(0x9C90260)
#define MIHOYO_HYG_ENVIROSKYNEW_SETENVWEIGHT_OFFSET UNITYSDK_OFFSET(0x9C90AF0)
#define MIHOYO_HYG_ENVIROSKYNEW_SETENV_1_OFFSET UNITYSDK_OFFSET(0x9C914C0)
#define MIHOYO_HYG_ENVIROSKYNEW_SETENV_OFFSET UNITYSDK_OFFSET(0x9C8AA10)
#define MIHOYO_HYG_ENVIROSKYNEW_SETSHADERTODTIME_OFFSET UNITYSDK_OFFSET(0x9C8B2A0)
#define MIHOYO_HYG_ENVIROSKYNEW_SET_LOCALWEATHER_OFFSET UNITYSDK_OFFSET(0x9C91490)
#define MIHOYO_HYG_ENVIROSKYNEW_SET_LOCKTIME_OFFSET UNITYSDK_OFFSET(0x9C91320)
#define MIHOYO_HYG_ENVIROSKYNEW_SET_MAINLIGHTTRANS_OFFSET UNITYSDK_OFFSET(0x9C90310)
#define MIHOYO_HYG_ENVIROSKYNEW_SET_MODELCLOUDTRANS_OFFSET UNITYSDK_OFFSET(0x9C90D00)
#define MIHOYO_HYG_ENVIROSKYNEW_SET_SDFCLOUDTRANS_OFFSET UNITYSDK_OFFSET(0x9C8B290)
#define MIHOYO_HYG_ENVIROSKYNEW_SET_SHAREDPROFILE_OFFSET UNITYSDK_OFFSET(0x9C8A490)
#define MIHOYO_HYG_ENVIROSKYNEW_SYNCPLAYERPOS_OFFSET UNITYSDK_OFFSET(0x9C90E60)
#define MIHOYO_HYG_ENVIROSKYNEW_TICKFUNCTION_OFFSET UNITYSDK_OFFSET(0x9C8C950)
#define MIHOYO_HYG_ENVIROSKYNEW_UNLOADALLPREFABS_OFFSET UNITYSDK_OFFSET(0x9C8D470)
#define MIHOYO_HYG_ENVIROSKYNEW_UNLOADCLOUD_OFFSET UNITYSDK_OFFSET(0x9C90F90)
#define MIHOYO_HYG_ENVIROSKYNEW_UNLOADPREFABBYKEYWORD_OFFSET UNITYSDK_OFFSET(0x9C8E1B0)
#define MIHOYO_HYG_ENVIROSKYNEW_UNREGISTER2MANAGER_OFFSET UNITYSDK_OFFSET(0x9C8DCB0)
#define MIHOYO_HYG_ENVIROSKYNEW_UPDATERIPPLEPHASE_OFFSET UNITYSDK_OFFSET(0x9C8B9B0)
#define MIHOYO_HYG_ENVIROSKYNEW_UPDATE_OFFSET UNITYSDK_OFFSET(0x9C8BED0)
#define MIHOYO_HYG_ENVIROSKYNEW__CTOR_OFFSET UNITYSDK_OFFSET(0x9C8A8E0)
#define MIHOYO_HYG_ENVIROSKYNEW__LOADCLOUD_B__96_0_OFFSET UNITYSDK_OFFSET(0x9C91570)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnviroSkyNew_TypeDefinitionIndex = 22696;

	class EnviroSkyNew : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 _playerPosID; // 0x20
		::System::Single _accumulatedPhase; // 0x24
		::System::Single _accumulatedGrassWindPhase; // 0x28
		::UnityEngine::Vector4 _accumulatedCloudOffset; // 0x2C
		::UnityEngine::Vector4 _accumulatedRipplePhase; // 0x3C
		::System::Int32 _rippleNormalPhaseID; // 0x4C
		::System::Int32 _rippleNormalSpeedID; // 0x50
		::System::Boolean initialized; // 0x54
		::System::Byte _padding0[0x3];
		::System::UInt32 _profileLoadHandle; // 0x58
		::System::Byte _padding1[0x4];
		::miHoYo::HYG::EnvironmentVolumeProfile* _sharedProfile; // 0x60
		::System::Boolean bForceUpdate; // 0x68
		::System::Byte _padding2[0x3];
		::System::Int32 _timePropertyID; // 0x6C
		::System::Int32 _windPhaseID; // 0x70
		::System::Int32 _windOffsetID; // 0x74
		::System::Int32 _grassWindPhaseID; // 0x78
		::System::Single _lastTODSeconds; // 0x7C
		::System::Single _totalTODSeconds; // 0x80
		::System::Boolean bGlobalEnv; // 0x84
		::System::Byte _padding3[0x3];
		::miHoYo::HYG::EnviroSkyNew_EnvProfileSlice* _primarySlice; // 0x88
		::miHoYo::HYG::EnviroSkyNew_EnvProfileSlice* _secondarySlice; // 0x90
		::System::Single _lastLocalVolumeInterpFactor; // 0x98
		::System::Single _cacheTimeofDay24; // 0x9C
		::System::Single ReflectionProbeLastTickTime; // 0xA0
		::System::Single cRenderReflectionProbeInternal; // 0xA4
		::miHoYo::HYG::Tool::TimeUtil_TimePeriod _cacheTimePeriod; // 0xA8
		::miHoYo::HYG::EWeather _localWeather; // 0xAC
		::E3CE1F76BB0D17D9 _localWeatherHandle; // 0xB0
		::miHoYo::HYG::EnviroPrefabConfig* prefabConfig; // 0xB8
		::UnityEngine::Transform* _sdfCloudTrans_k__BackingField; // 0xC0
		::miHoYo::HYG::EnviroSkyNew_EnviroPrefabAsset* _sdfCloudEnviroPrefabAsset; // 0xC8
		::UnityEngine::Transform* _modelCloudTrans_k__BackingField; // 0xD0
		::miHoYo::HYG::EnviroSkyNew_EnviroPrefabAsset* _modelCloudEnviroPrefabAsset; // 0xD8
		::UnityEngine::Transform* _mainLightTrans_k__BackingField; // 0xE0
		::miHoYo::HYG::EnviroSkyNew_EnviroPrefabAsset* _mainLightEnviroPrefabAsset; // 0xE8
		::System::String* cameraTag; // 0xF0
		::UnityEngine::GameObject* _prefabsRoot; // 0xF8
		::UnityEngine::Light* mainLight; // 0x100
		::System::Collections::Generic::List_1<::System::Object*>* _allPrefabs; // 0x108

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW__CTOR_OFFSET))(this);
		}

		::System::Void set_SharedProfile(::miHoYo::HYG::EnvironmentVolumeProfile* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EnvironmentVolumeProfile*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_SET_SHAREDPROFILE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_MoonForward()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_GET_MOONFORWARD_OFFSET))(this);
		}

		::System::Void InitTickFunction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_INITTICKFUNCTION_OFFSET))(this);
		}

		::System::Void SetEnv(::miHoYo::HYG::IEnvProfileHolder* B7F81079A80109BA, ::System::Boolean A053CB9C76781009)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::IEnvProfileHolder*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_SETENV_OFFSET))(this, B7F81079A80109BA, A053CB9C76781009);
		}

		::System::Void set_sdfCloudTrans(::UnityEngine::Transform* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_SET_SDFCLOUDTRANS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetShaderTODTime(::System::Single EA13EF2DBD9BA022)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_SETSHADERTODTIME_OFFSET))(this, EA13EF2DBD9BA022);
		}

		::UnityEngine::Transform* get_sdfCloudTrans()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_GET_SDFCLOUDTRANS_OFFSET))(this);
		}

		::System::Single get_TimeOfDay24()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_GET_TIMEOFDAY24_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_UPDATE_OFFSET))(this);
		}

		::UnityEngine::Transform* get_modelCloudTrans()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_GET_MODELCLOUDTRANS_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_INIT_OFFSET))(this);
		}

		::System::Void UnloadAllPrefabs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_UNLOADALLPREFABS_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ONDESTROY_OFFSET))(this);
		}

		::System::Void LoadPrefabByKeyword(::System::String* B62179664679D319, ::miHoYo::HYG::EnviroSkyNew_EnviroPrefabAsset_OnLoadFinished* B928D63AE7447414)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::EnviroSkyNew_EnviroPrefabAsset_OnLoadFinished*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_LOADPREFABBYKEYWORD_OFFSET))(this, B62179664679D319, B928D63AE7447414);
		}

		::UnityEngine::Vector3 get_SunPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_GET_SUNPOSITION_OFFSET))(this);
		}

		::System::Single GetReflectionProbeTickInternal(::System::Single EA13EF2DBD9BA022)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_GETREFLECTIONPROBETICKINTERNAL_OFFSET))(this, EA13EF2DBD9BA022);
		}

		::UnityEngine::Vector3 get_MoonPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_GET_MOONPOSITION_OFFSET))(this);
		}

		::System::Void LoadCloud()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_LOADCLOUD_OFFSET))(this);
		}

		::System::Void ForceUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_FORCEUPDATE_OFFSET))(this);
		}

		::System::Void ClearEnv()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_CLEARENV_OFFSET))(this);
		}

		::System::Void RegeneratePrefabs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_REGENERATEPREFABS_OFFSET))(this);
		}

		::System::Void InitPrefabAsset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_INITPREFABASSET_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_SunForward()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_GET_SUNFORWARD_OFFSET))(this);
		}

		::System::Void InstantiatePrimaryProfile(::miHoYo::HYG::EnvironmentVolumeProfile* AC9AE7C865A167A3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EnvironmentVolumeProfile*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_INSTANTIATEPRIMARYPROFILE_OFFSET))(this, AC9AE7C865A167A3);
		}

		::System::Void InitComponents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_INITCOMPONENTS_OFFSET))(this);
		}

		::System::Void UpdateRipplePhase()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_UPDATERIPPLEPHASE_OFFSET))(this);
		}

		::System::Void InitProfile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_INITPROFILE_OFFSET))(this);
		}

		::System::Void Register2Manager()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_REGISTER2MANAGER_OFFSET))(this);
		}

		::System::Void set_mainLightTrans(::UnityEngine::Transform* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_SET_MAINLIGHTTRANS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_AWAKE_OFFSET))(this);
		}

		::System::Void OnLocalVolumeWeightChanged(::UnityEngine::Rendering::Volume* EAB0CCA20E31553A, ::System::Single FA66E9B34EE3D92E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Volume*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ONLOCALVOLUMEWEIGHTCHANGED_OFFSET))(this, EAB0CCA20E31553A, FA66E9B34EE3D92E);
		}

		::System::Void OnLocalVolumeInterp(::UnityEngine::Rendering::Volume* EAB0CCA20E31553A, ::System::Single A59E9E78EE3A1BD8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Volume*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ONLOCALVOLUMEINTERP_OFFSET))(this, EAB0CCA20E31553A, A59E9E78EE3A1BD8);
		}

		::System::Void DisposeLocalWeather()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_DISPOSELOCALWEATHER_OFFSET))(this);
		}

		::System::Void SetEnvWeight(::miHoYo::HYG::IEnvProfileHolder* B7F81079A80109BA, ::System::Single FA66E9B34EE3D92E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::IEnvProfileHolder*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_SETENVWEIGHT_OFFSET))(this, B7F81079A80109BA, FA66E9B34EE3D92E);
		}

		::System::Void DestroyRoot(::UnityEngine::Transform* BF8C417F89682FFC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_DESTROYROOT_OFFSET))(this, BF8C417F89682FFC);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ONDISABLE_OFFSET))(this);
		}

		::miHoYo::HYG::EWeather get_localWeather()
		{
			return ((::miHoYo::HYG::EWeather(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_GET_LOCALWEATHER_OFFSET))(this);
		}

		::System::Void set_modelCloudTrans(::UnityEngine::Transform* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_SET_MODELCLOUDTRANS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UnRegister2Manager()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_UNREGISTER2MANAGER_OFFSET))(this);
		}

		::System::Void UnloadPrefabByKeyword(::System::String* B62179664679D319, ::System::Action_1<::UnityEngine::GameObject*>* A466912C02B1A7FC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_UNLOADPREFABBYKEYWORD_OFFSET))(this, B62179664679D319, A466912C02B1A7FC);
		}

		::System::Single get_LockTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_GET_LOCKTIME_OFFSET))(this);
		}

		::System::Void TickFunction(::System::Single EA13EF2DBD9BA022)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_TICKFUNCTION_OFFSET))(this, EA13EF2DBD9BA022);
		}

		::System::Void UnloadCloud()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_UNLOADCLOUD_OFFSET))(this);
		}

		::System::Void OnMainLightLoadComplete(::UnityEngine::GameObject* FDC0372C1CC13F50)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ONMAINLIGHTLOADCOMPLETE_OFFSET))(this, FDC0372C1CC13F50);
		}

		::UnityEngine::Transform* get_mainLightTrans()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_GET_MAINLIGHTTRANS_OFFSET))(this);
		}

		::System::Void set_LockTime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_SET_LOCKTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_localWeather(::miHoYo::HYG::EWeather E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EWeather))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_SET_LOCALWEATHER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetEnv_1(::miHoYo::HYG::IEnvProfileHolder* B7F81079A80109BA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::IEnvProfileHolder*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_SETENV_1_OFFSET))(this, B7F81079A80109BA);
		}

		::System::Void _LoadCloud_b__96_0(::UnityEngine::GameObject* FDC0372C1CC13F50)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW__LOADCLOUD_B__96_0_OFFSET))(this, FDC0372C1CC13F50);
		}

		::System::Void SyncPlayerPos(::System::Single EA13EF2DBD9BA022)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_SYNCPLAYERPOS_OFFSET))(this, EA13EF2DBD9BA022);
		}

		::miHoYo::HYG::EnvironmentVolumeProfile* get_SharedProfile()
		{
			return ((::miHoYo::HYG::EnvironmentVolumeProfile*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_GET_SHAREDPROFILE_OFFSET))(this);
		}

		::UnityEngine::GameObject* GetPrefabByKeyword(::System::String* B62179664679D319)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_GETPREFABBYKEYWORD_OFFSET))(this, B62179664679D319);
		}

		::System::Void InitVolumeComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_INITVOLUMECOMPONENT_OFFSET))(this);
		}
	};
}
