#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/OceanRender/UGCOceanRenderManager_OceanQuality.h"
#include "unitysdk/miHoYo/HYG/EGradeEnum.h"
#include "unitysdk/miHoYo/HYG/ESettingEntryType.h"
#include "unitysdk/SkyRenderer_A1BCCFB3774962C8.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/BeachTerrainFeature_BeachTerrainData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/BeachTerrainFeature_UGCMapBakerData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/HeightMapTerrainFeature_HeightMapTerrainData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/OceanInfoFeature_OceanInfoData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/OceanRenderFeature_OceanRenderData.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal::Internal { class ScreenSpaceParticleFeature_DrawParticlePass_PassData; }
namespace UnityEngine::Rendering::Universal::Internal { class ScreenSpaceParticleFeature_PrepareParticlePass_PassData; }
namespace miHoYo::HYG { class PlayerSettingsConfig; }

#define MIHOYO_HYG_GRAPHICSSETTINGDATA_CHANGEENTRYGRADE_OFFSET UNITYSDK_OFFSET(0xA151190)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_CHANGETOCUSTOM_OFFSET UNITYSDK_OFFSET(0xA151430)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_CHECKINELIGIBLEDEVICE_OFFSET UNITYSDK_OFFSET(0xA153BA0)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_CLEARPIPELINEASSET_OFFSET UNITYSDK_OFFSET(0xA152560)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GETBEACHRENDERMANAGERDATA_OFFSET UNITYSDK_OFFSET(0xA151DB0)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GETEFFECTIVEDISPLAYVALUEINT_OFFSET UNITYSDK_OFFSET(0xA1546D0)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GETEFFECTIVEDISPLAYVALUE_OFFSET UNITYSDK_OFFSET(0xA153EB0)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GETENTRYCONFIGGRADE_OFFSET UNITYSDK_OFFSET(0xA1526E0)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GETENTRYDATABOOL_OFFSET UNITYSDK_OFFSET(0xA151A60)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GETENTRYDATAINT_OFFSET UNITYSDK_OFFSET(0xA151CD0)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GETENTRYDATA_OFFSET UNITYSDK_OFFSET(0xA151B40)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GETENTRYDEFAULTDISPLAYVALUE_OFFSET UNITYSDK_OFFSET(0xA150B40)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GETENTRYDISPLAYVALUEINT_OFFSET UNITYSDK_OFFSET(0xA152EC0)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GETENTRYDISPLAYVALUE_OFFSET UNITYSDK_OFFSET(0xA152F90)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GETHEIGHTMAPTERRAINDATA_OFFSET UNITYSDK_OFFSET(0xA152AB0)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GETIOSGRAPHICSCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xA152370)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GETOCEANINFODATA_OFFSET UNITYSDK_OFFSET(0xA154260)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GETOCEANNEEDINITIALIZE_OFFSET UNITYSDK_OFFSET(0xA154CE0)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GETOCEANRENDERDATA_OFFSET UNITYSDK_OFFSET(0xA150D00)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GETPLAYERPOSITIONFUNC_OFFSET UNITYSDK_OFFSET(0xA154880)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GETSCREENSPACEPARTICLEEXIST_OFFSET UNITYSDK_OFFSET(0xA153DA0)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GETSPHERELANDDATA_OFFSET UNITYSDK_OFFSET(0xA1528F0)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GETSTOREDDISPLAYVALUE_OFFSET UNITYSDK_OFFSET(0xA153CC0)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GETTERRAINREADY_OFFSET UNITYSDK_OFFSET(0xA154460)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GETUGCMAPBAKERDATA_OFFSET UNITYSDK_OFFSET(0xA154540)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GET_CURRENTGRADEENUM_OFFSET UNITYSDK_OFFSET(0xA152660)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GET_HASCUSTOMDATA_OFFSET UNITYSDK_OFFSET(0xA153A00)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GET_ISSETTINGON_OFFSET UNITYSDK_OFFSET(0xA1547A0)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GET_OCEANQUALITY_OFFSET UNITYSDK_OFFSET(0xA152800)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GET_PLAYERSETTINGS_OFFSET UNITYSDK_OFFSET(0xA1534C0)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_GET_USERECOMMENDEDDEFAULT_OFFSET UNITYSDK_OFFSET(0xA153CB0)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_INITDATA_OFFSET UNITYSDK_OFFSET(0xA153300)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_INITDEFAULTGRADE_OFFSET UNITYSDK_OFFSET(0xA1504C0)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_INITPLAYERSETTINGDATA_OFFSET UNITYSDK_OFFSET(0xA152220)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_INJECTSSPDRAWCOMMANDS_OFFSET UNITYSDK_OFFSET(0xA154030)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_INJECTSSPPREPARECOMMANDS_OFFSET UNITYSDK_OFFSET(0xA151F10)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_ISENTRYINGRADE_OFFSET UNITYSDK_OFFSET(0xA151320)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_LOADSAVEDATA_OFFSET UNITYSDK_OFFSET(0xA150600)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_REGISTERURPNEEDGAMEPLAYDATA_OFFSET UNITYSDK_OFFSET(0xA1534D0)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_REINIT_OFFSET UNITYSDK_OFFSET(0xA1533A0)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_SETENTRYDATA_OFFSET UNITYSDK_OFFSET(0xA151780)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_SETENTRYSAVEVALUE_OFFSET UNITYSDK_OFFSET(0xA1509C0)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_SETGRAPHICSGRADEBYENUM_OFFSET UNITYSDK_OFFSET(0xA152810)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_SETOCEANINITIALIZED_OFFSET UNITYSDK_OFFSET(0xA152470)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_SETOCEANQUALITY_OFFSET UNITYSDK_OFFSET(0xA152100)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_SET_ISSETTINGON_OFFSET UNITYSDK_OFFSET(0xA154220)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_SET_OCEANQUALITY_OFFSET UNITYSDK_OFFSET(0xA154450)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_SET_USERECOMMENDEDDEFAULT_OFFSET UNITYSDK_OFFSET(0xA154020)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_TRYRESOLVEGRAPHICSGRADEENUM_OFFSET UNITYSDK_OFFSET(0xA150760)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA_UPLOADSAVEDATA_OFFSET UNITYSDK_OFFSET(0xA151900)
#define MIHOYO_HYG_GRAPHICSSETTINGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA153D90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GraphicsSettingData_TypeDefinitionIndex = 23932;

	class GraphicsSettingData : public ::System::Object
	{
	public:
		// static const ::System::String* CfgGraphicsPc; // 0x0
		// static const ::System::String* CfgGraphicsAndroid; // 0x0
		// static const ::System::String* CfgGraphicsIos; // 0x0
		// static const ::System::String* CfgGraphicsIpad; // 0x0
		// static const ::System::String* CfgGraphicsSwitch; // 0x0
		::miHoYo::HYG::PlayerSettingsConfig* _playerSettings; // 0x10
		::System::Boolean _UseRecommendedDefault_k__BackingField; // 0x18
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::OceanRender::UGCOceanRenderManager_OceanQuality _oceanQuality_k__BackingField; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA__CTOR_OFFSET))(this);
		}

		::System::Void InitDefaultGrade()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_INITDEFAULTGRADE_OFFSET))(this);
		}

		::System::Object* GetEntryDefaultDisplayValue(::miHoYo::HYG::ESettingEntryType EEF4D13DCBD0B84E)
		{
			return ((::System::Object*(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GETENTRYDEFAULTDISPLAYVALUE_OFFSET))(this, EEF4D13DCBD0B84E);
		}

		static ::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_OceanRenderData GetOceanRenderData()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_OceanRenderData(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GETOCEANRENDERDATA_OFFSET))();
		}

		::System::Void ChangeEntryGrade(::miHoYo::HYG::ESettingEntryType EEF4D13DCBD0B84E, ::System::Object* EBD7716A48F70790)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_CHANGEENTRYGRADE_OFFSET))(this, EEF4D13DCBD0B84E, EBD7716A48F70790);
		}

		::System::Void SetEntrySaveValue(::miHoYo::HYG::ESettingEntryType EEF4D13DCBD0B84E, ::System::Object* BEE1CF05C3A93185)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_SETENTRYSAVEVALUE_OFFSET))(this, EEF4D13DCBD0B84E, BEE1CF05C3A93185);
		}

		::System::Boolean TryResolveGraphicsGradeEnum(::miHoYo::HYG::EGradeEnum& EBD7716A48F70790)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::EGradeEnum&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_TRYRESOLVEGRAPHICSGRADEENUM_OFFSET))(this, EBD7716A48F70790);
		}

		::System::Void UploadSaveData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_UPLOADSAVEDATA_OFFSET))(this);
		}

		::System::Boolean GetEntryDataBool(::miHoYo::HYG::ESettingEntryType EEF4D13DCBD0B84E, ::System::Boolean EC89EADA0A60B177)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GETENTRYDATABOOL_OFFSET))(this, EEF4D13DCBD0B84E, EC89EADA0A60B177);
		}

		::System::Int32 GetEntryDataInt(::miHoYo::HYG::ESettingEntryType EEF4D13DCBD0B84E)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GETENTRYDATAINT_OFFSET))(this, EEF4D13DCBD0B84E);
		}

		::System::Void LoadSaveData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_LOADSAVEDATA_OFFSET))(this);
		}

		static ::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_BeachTerrainData GetBeachRenderManagerData()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_BeachTerrainData(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GETBEACHRENDERMANAGERDATA_OFFSET))();
		}

		static ::System::Void InjectSSPPrepareCommands(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::Internal::ScreenSpaceParticleFeature_PrepareParticlePass_PassData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::Internal::ScreenSpaceParticleFeature_PrepareParticlePass_PassData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_INJECTSSPPREPARECOMMANDS_OFFSET))(BA7C6ED53DB25D8F, AB86B43DFE29D347);
		}

		::System::Void SetEntryData(::miHoYo::HYG::ESettingEntryType EEF4D13DCBD0B84E, ::System::Object* BAAF55CCA22F7A6C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_SETENTRYDATA_OFFSET))(this, EEF4D13DCBD0B84E, BAAF55CCA22F7A6C);
		}

		::System::Void SetOceanQuality(::miHoYo::HYG::OceanRender::UGCOceanRenderManager_OceanQuality E85599584AB6A1F5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::OceanRender::UGCOceanRenderManager_OceanQuality))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_SETOCEANQUALITY_OFFSET))(this, E85599584AB6A1F5);
		}

		::System::Void InitPlayerSettingData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_INITPLAYERSETTINGDATA_OFFSET))(this);
		}

		static ::System::String* GetiOSGraphicsConfigPath()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GETIOSGRAPHICSCONFIGPATH_OFFSET))();
		}

		static ::System::Void SetOceanInitialized()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_SETOCEANINITIALIZED_OFFSET))();
		}

		::System::Void ClearPipelineAsset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_CLEARPIPELINEASSET_OFFSET))(this);
		}

		::System::Void ChangeToCustom()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_CHANGETOCUSTOM_OFFSET))(this);
		}

		::miHoYo::HYG::OceanRender::UGCOceanRenderManager_OceanQuality get_oceanQuality()
		{
			return ((::miHoYo::HYG::OceanRender::UGCOceanRenderManager_OceanQuality(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GET_OCEANQUALITY_OFFSET))(this);
		}

		::System::Void SetGraphicsGradeByEnum(::miHoYo::HYG::EGradeEnum F28189ADF4BD890D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EGradeEnum))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_SETGRAPHICSGRADEBYENUM_OFFSET))(this, F28189ADF4BD890D);
		}

		static ::SkyRenderer_A1BCCFB3774962C8 GetSphereLandData()
		{
			return ((::SkyRenderer_A1BCCFB3774962C8(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GETSPHERELANDDATA_OFFSET))();
		}

		static ::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_HeightMapTerrainData GetHeightMapTerrainData()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_HeightMapTerrainData(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GETHEIGHTMAPTERRAINDATA_OFFSET))();
		}

		::System::Int32 GetEntryDisplayValueInt(::miHoYo::HYG::ESettingEntryType EEF4D13DCBD0B84E)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GETENTRYDISPLAYVALUEINT_OFFSET))(this, EEF4D13DCBD0B84E);
		}

		::System::Void InitData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_INITDATA_OFFSET))(this);
		}

		::miHoYo::HYG::PlayerSettingsConfig* get_PlayerSettings()
		{
			return ((::miHoYo::HYG::PlayerSettingsConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GET_PLAYERSETTINGS_OFFSET))(this);
		}

		::System::Void Reinit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_REINIT_OFFSET))(this);
		}

		::System::Boolean get_HasCustomData()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GET_HASCUSTOMDATA_OFFSET))(this);
		}

		::System::Boolean CheckIneligibleDevice()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_CHECKINELIGIBLEDEVICE_OFFSET))(this);
		}

		::System::Boolean GetEntryData(::miHoYo::HYG::ESettingEntryType EEF4D13DCBD0B84E, ::System::Object*& BAAF55CCA22F7A6C)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType, ::System::Object*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GETENTRYDATA_OFFSET))(this, EEF4D13DCBD0B84E, BAAF55CCA22F7A6C);
		}

		::System::Boolean get_UseRecommendedDefault()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GET_USERECOMMENDEDDEFAULT_OFFSET))(this);
		}

		::System::Object* GetStoredDisplayValue(::miHoYo::HYG::ESettingEntryType EEF4D13DCBD0B84E)
		{
			return ((::System::Object*(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GETSTOREDDISPLAYVALUE_OFFSET))(this, EEF4D13DCBD0B84E);
		}

		static ::System::Boolean GetScreenSpaceParticleExist()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GETSCREENSPACEPARTICLEEXIST_OFFSET))();
		}

		::System::Object* GetEffectiveDisplayValue(::miHoYo::HYG::ESettingEntryType EEF4D13DCBD0B84E)
		{
			return ((::System::Object*(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GETEFFECTIVEDISPLAYVALUE_OFFSET))(this, EEF4D13DCBD0B84E);
		}

		::System::Void RegisterURPNeedGameplayData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_REGISTERURPNEEDGAMEPLAYDATA_OFFSET))(this);
		}

		::System::Void set_UseRecommendedDefault(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_SET_USERECOMMENDEDDEFAULT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetEntryConfigGrade(::miHoYo::HYG::EGradeEnum F28189ADF4BD890D, ::miHoYo::HYG::ESettingEntryType F58CEA64C57DCAE8)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::EGradeEnum, ::miHoYo::HYG::ESettingEntryType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GETENTRYCONFIGGRADE_OFFSET))(this, F28189ADF4BD890D, F58CEA64C57DCAE8);
		}

		static ::System::Void InjectSSPDrawCommands(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::Internal::ScreenSpaceParticleFeature_DrawParticlePass_PassData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::Internal::ScreenSpaceParticleFeature_DrawParticlePass_PassData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_INJECTSSPDRAWCOMMANDS_OFFSET))(BA7C6ED53DB25D8F, AB86B43DFE29D347);
		}

		::System::Void set_IsSettingOn(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_SET_ISSETTINGON_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::Rendering::Universal::Internal::OceanInfoFeature_OceanInfoData GetOceanInfoData()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::OceanInfoFeature_OceanInfoData(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GETOCEANINFODATA_OFFSET))();
		}

		::System::Void set_oceanQuality(::miHoYo::HYG::OceanRender::UGCOceanRenderManager_OceanQuality E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::OceanRender::UGCOceanRenderManager_OceanQuality))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_SET_OCEANQUALITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean GetTerrainReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GETTERRAINREADY_OFFSET))(this);
		}

		static ::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_UGCMapBakerData GetUGCMapBakerData()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_UGCMapBakerData(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GETUGCMAPBAKERDATA_OFFSET))();
		}

		::System::Int32 GetEffectiveDisplayValueInt(::miHoYo::HYG::ESettingEntryType EEF4D13DCBD0B84E)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GETEFFECTIVEDISPLAYVALUEINT_OFFSET))(this, EEF4D13DCBD0B84E);
		}

		::System::Boolean get_IsSettingOn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GET_ISSETTINGON_OFFSET))(this);
		}

		::System::Boolean IsEntryInGrade(::miHoYo::HYG::ESettingEntryType F58CEA64C57DCAE8)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_ISENTRYINGRADE_OFFSET))(this, F58CEA64C57DCAE8);
		}

		::UnityEngine::Vector3 GetPlayerPositionFunc()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GETPLAYERPOSITIONFUNC_OFFSET))(this);
		}

		static ::System::Boolean GetOceanNeedInitialize()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GETOCEANNEEDINITIALIZE_OFFSET))();
		}

		::miHoYo::HYG::EGradeEnum get_CurrentGradeEnum()
		{
			return ((::miHoYo::HYG::EGradeEnum(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GET_CURRENTGRADEENUM_OFFSET))(this);
		}

		::System::Object* GetEntryDisplayValue(::miHoYo::HYG::ESettingEntryType EEF4D13DCBD0B84E)
		{
			return ((::System::Object*(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSETTINGDATA_GETENTRYDISPLAYVALUE_OFFSET))(this, EEF4D13DCBD0B84E);
		}
	};
}
