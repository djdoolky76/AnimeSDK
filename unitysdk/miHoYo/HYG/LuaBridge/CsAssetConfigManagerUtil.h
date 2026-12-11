#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AvatarType.h"
#include "unitysdk/System/Object.h"

class CameraAnimConfig;
class CastListConfig;
class UIBGConfig;
namespace SmoothShakePro { class SmoothShakePreset; }
namespace System { class String; }
namespace UnityEngine { class TextAsset; }
namespace miHoYo::HYG { class AllowedAreaSelectSceneItemConfig; }
namespace miHoYo::HYG { class AvatarCustomizationColorPresetConfig; }
namespace miHoYo::HYG { class AvatarInitPresetConfig; }
namespace miHoYo::HYG { class ColorStyleConfig; }
namespace miHoYo::HYG { class DefaultSmoothShakeSelector; }
namespace miHoYo::HYG { class LODConfig; }
namespace miHoYo::HYG { class LucaConfig; }
namespace miHoYo::HYG { class Map3DConfig; }
namespace miHoYo::HYG { class MapConfig; }
namespace miHoYo::HYG { class MapIconsConfig; }
namespace miHoYo::HYG { class OptimizeTriggerSO; }
namespace miHoYo::HYG { class OverlapEnvironmentConfig; }
namespace miHoYo::HYG { class PhysicsCollisionCheckRuleConfig; }
namespace miHoYo::HYG { class PlacementCfg; }
namespace miHoYo::HYG { class ShaderConfig; }
namespace miHoYo::HYG { class SmoothShakeConfig; }
namespace miHoYo::HYG { class TimeMappingCurveConfigSO; }
namespace miHoYo::HYG { class WorldEditorConfig; }
namespace miHoYo::HYG::Audio { class UIAudioGlobalConfig; }
namespace miHoYo::HYG::Audio { class UIPageAudioConfig; }
namespace miHoYo::HYG::Audio::Config { class AudioProfConfig; }
namespace miHoYo::HYG::Entities { class AvatarConfigScriptableObj; }
namespace miHoYo::HYG::Entities { class ShakeTreeConfigScriptableObject; }
namespace miHoYo::HYG::Entities { class SightOfInterestConfig; }
namespace miHoYo::HYG::HYGCamera { class CameraPredictProtectConfig; }
namespace miHoYo::HYG::StarSea { class StarSeaConfigScriptableObject; }
namespace miHoYo::HYG::UGC::Region { class GlobalRegionFadeSettings; }
namespace miHoYo::HYG::UGC::Region { class GlobalRegionRenderingSettings; }
namespace miHoYo::HYG::WorldEdit { class UGCCameraConfig; }

#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GETAVATARCFGSO_OFFSET UNITYSDK_OFFSET(0xCF8AFF0)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_ALLOWEDAREASELECTSCENEITEMCONFIG_OFFSET UNITYSDK_OFFSET(0xCF8A4D0)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_AUDIOPROFCONFIG_OFFSET UNITYSDK_OFFSET(0xCF8A320)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_AVATARINITPRESETCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xCF8B860)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_AVATARINITPRESETCONFIG_OFFSET UNITYSDK_OFFSET(0xCF8B870)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_AVATARPHYSICSCOLLISIONCHECKCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xCF8B260)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_AVATARPHYSICSCOLLISIONCHECKCONFIG_OFFSET UNITYSDK_OFFSET(0xCF8B6A0)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_CAMERAANIMCONFIG_OFFSET UNITYSDK_OFFSET(0xCF8AD90)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_CAMERAPROTECTCONFIG_OFFSET UNITYSDK_OFFSET(0xCF8B730)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_CASTLISTCONFIG_OFFSET UNITYSDK_OFFSET(0xCF8AB50)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_COLORSTYLE_OFFSET UNITYSDK_OFFSET(0xCF8AD00)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_CROPPRESET_OFFSET UNITYSDK_OFFSET(0xCF8A200)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_DEFAULTSMOOTHSHAKECONFIGSELECTORPATH_OFFSET UNITYSDK_OFFSET(0xCF8A5F0)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_DEFAULTSMOOTHSHAKECONFIGSELECTOR_OFFSET UNITYSDK_OFFSET(0xCF8A560)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_GLOBALREGIONFADESETTINGS_OFFSET UNITYSDK_OFFSET(0xCF8B130)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_GLOBALREGIONRENDERINGSETTINGS_OFFSET UNITYSDK_OFFSET(0xCF8A440)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_HAIRCUSTOMIZATIONCOLORPRESETCONFIG_OFFSET UNITYSDK_OFFSET(0xCF8ABE0)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_HUMANCLOTH_OFFSET UNITYSDK_OFFSET(0xCF8A0E0)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_LODCONFIG_OFFSET UNITYSDK_OFFSET(0xCF8AE20)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_LUCACONFIG_OFFSET UNITYSDK_OFFSET(0xCF8A3B0)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_MAINMAPCONFIG_OFFSET UNITYSDK_OFFSET(0xCF8B300)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_MAP3DCONFIG_OFFSET UNITYSDK_OFFSET(0xCF8BAC0)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_MAPICONSCONFIG_OFFSET UNITYSDK_OFFSET(0xCF8BCA0)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_MINESTONEPRESET_OFFSET UNITYSDK_OFFSET(0xCF8B7D0)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_OPTIMIZETRIGGERCONFIG_OFFSET UNITYSDK_OFFSET(0xCF8BD30)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_OVERLAPENVIRONMENTCONFIG_OFFSET UNITYSDK_OFFSET(0xCF8B270)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_SHADERCONFIG_OFFSET UNITYSDK_OFFSET(0xCF8A7E0)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_SHAKETREECONFIG_OFFSET UNITYSDK_OFFSET(0xCF8AAC0)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_SIGHTOFINTERESTCONFIG_OFFSET UNITYSDK_OFFSET(0xCF8AA30)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_STARSEACONFIG_OFFSET UNITYSDK_OFFSET(0xCF8A170)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_TIMEMAPPINGCURVECONFIG_OFFSET UNITYSDK_OFFSET(0xCF8A870)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_UGCCAMERACONFIG_OFFSET UNITYSDK_OFFSET(0xCF8B900)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_UIAUDIOGLOBAL_OFFSET UNITYSDK_OFFSET(0xCF8A620)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_UIBGCONFIG_OFFSET UNITYSDK_OFFSET(0xCF8A290)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_UIPAGEAUDIOCONFIG_OFFSET UNITYSDK_OFFSET(0xCF8B610)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_WORLDEDITORCONFIG_OFFSET UNITYSDK_OFFSET(0xCF8AC70)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_HASLOADED_OFFSET UNITYSDK_OFFSET(0xCF8A6B0)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xCF8A900)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_LOADALLCONFIGS_OFFSET UNITYSDK_OFFSET(0xCF8B390)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_TRYGETPLACEMENTCONFIG_OFFSET UNITYSDK_OFFSET(0xCF8B4C0)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_TRYGETSMOOTHSHAKECONFIG_OFFSET UNITYSDK_OFFSET(0xCF8BB50)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_UNLOADALLCONFIGS_OFFSET UNITYSDK_OFFSET(0xCF8B990)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_UNLOADCONFIG_OFFSET UNITYSDK_OFFSET(0xCF8AEB0)
#define MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xCF8B7C0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsAssetConfigManagerUtil_TypeDefinitionIndex = 17004;

	class CsAssetConfigManagerUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL__CTOR_OFFSET))(this);
		}

		static ::UnityEngine::TextAsset* get_HumanCloth()
		{
			return ((::UnityEngine::TextAsset*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_HUMANCLOTH_OFFSET))();
		}

		static ::miHoYo::HYG::StarSea::StarSeaConfigScriptableObject* get_StarSeaConfig()
		{
			return ((::miHoYo::HYG::StarSea::StarSeaConfigScriptableObject*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_STARSEACONFIG_OFFSET))();
		}

		static ::SmoothShakePro::SmoothShakePreset* get_CropPreset()
		{
			return ((::SmoothShakePro::SmoothShakePreset*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_CROPPRESET_OFFSET))();
		}

		static ::UIBGConfig* get_UIBGConfig()
		{
			return ((::UIBGConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_UIBGCONFIG_OFFSET))();
		}

		static ::miHoYo::HYG::Audio::Config::AudioProfConfig* get_AudioProfConfig()
		{
			return ((::miHoYo::HYG::Audio::Config::AudioProfConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_AUDIOPROFCONFIG_OFFSET))();
		}

		static ::miHoYo::HYG::LucaConfig* get_LucaConfig()
		{
			return ((::miHoYo::HYG::LucaConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_LUCACONFIG_OFFSET))();
		}

		static ::miHoYo::HYG::UGC::Region::GlobalRegionRenderingSettings* get_GlobalRegionRenderingSettings()
		{
			return ((::miHoYo::HYG::UGC::Region::GlobalRegionRenderingSettings*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_GLOBALREGIONRENDERINGSETTINGS_OFFSET))();
		}

		static ::miHoYo::HYG::AllowedAreaSelectSceneItemConfig* get_AllowedAreaSelectSceneItemConfig()
		{
			return ((::miHoYo::HYG::AllowedAreaSelectSceneItemConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_ALLOWEDAREASELECTSCENEITEMCONFIG_OFFSET))();
		}

		static ::miHoYo::HYG::DefaultSmoothShakeSelector* get_defaultSmoothShakeConfigSelector()
		{
			return ((::miHoYo::HYG::DefaultSmoothShakeSelector*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_DEFAULTSMOOTHSHAKECONFIGSELECTOR_OFFSET))();
		}

		static ::System::String* get_DefaultSmoothShakeConfigSelectorPath()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_DEFAULTSMOOTHSHAKECONFIGSELECTORPATH_OFFSET))();
		}

		static ::miHoYo::HYG::Audio::UIAudioGlobalConfig* get_uiAudioGlobal()
		{
			return ((::miHoYo::HYG::Audio::UIAudioGlobalConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_UIAUDIOGLOBAL_OFFSET))();
		}

		static ::System::Boolean HasLoaded()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_HASLOADED_OFFSET))();
		}

		static ::miHoYo::HYG::ShaderConfig* get_ShaderConfig()
		{
			return ((::miHoYo::HYG::ShaderConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_SHADERCONFIG_OFFSET))();
		}

		static ::miHoYo::HYG::TimeMappingCurveConfigSO* get_TimeMappingCurveConfig()
		{
			return ((::miHoYo::HYG::TimeMappingCurveConfigSO*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_TIMEMAPPINGCURVECONFIG_OFFSET))();
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_ISNULL_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::SightOfInterestConfig* get_SightOfInterestConfig()
		{
			return ((::miHoYo::HYG::Entities::SightOfInterestConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_SIGHTOFINTERESTCONFIG_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::ShakeTreeConfigScriptableObject* get_ShakeTreeConfig()
		{
			return ((::miHoYo::HYG::Entities::ShakeTreeConfigScriptableObject*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_SHAKETREECONFIG_OFFSET))();
		}

		static ::CastListConfig* get_CastListConfig()
		{
			return ((::CastListConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_CASTLISTCONFIG_OFFSET))();
		}

		static ::miHoYo::HYG::AvatarCustomizationColorPresetConfig* get_HairCustomizationColorPresetConfig()
		{
			return ((::miHoYo::HYG::AvatarCustomizationColorPresetConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_HAIRCUSTOMIZATIONCOLORPRESETCONFIG_OFFSET))();
		}

		static ::miHoYo::HYG::WorldEditorConfig* get_WorldEditorConfig()
		{
			return ((::miHoYo::HYG::WorldEditorConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_WORLDEDITORCONFIG_OFFSET))();
		}

		static ::miHoYo::HYG::ColorStyleConfig* get_ColorStyle()
		{
			return ((::miHoYo::HYG::ColorStyleConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_COLORSTYLE_OFFSET))();
		}

		static ::CameraAnimConfig* get_CameraAnimConfig()
		{
			return ((::CameraAnimConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_CAMERAANIMCONFIG_OFFSET))();
		}

		static ::miHoYo::HYG::LODConfig* get_LODConfig()
		{
			return ((::miHoYo::HYG::LODConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_LODCONFIG_OFFSET))();
		}

		static ::System::Void UnloadConfig(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_UNLOADCONFIG_OFFSET))(F3750C4E81B54C2E);
		}

		static ::miHoYo::HYG::Entities::AvatarConfigScriptableObj* GetAvatarCfgSo(::AvatarType F47E12118A6777FF)
		{
			return ((::miHoYo::HYG::Entities::AvatarConfigScriptableObj*(*)(::AvatarType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GETAVATARCFGSO_OFFSET))(F47E12118A6777FF);
		}

		static ::miHoYo::HYG::UGC::Region::GlobalRegionFadeSettings* get_GlobalRegionFadeSettings()
		{
			return ((::miHoYo::HYG::UGC::Region::GlobalRegionFadeSettings*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_GLOBALREGIONFADESETTINGS_OFFSET))();
		}

		static ::System::String* get_AvatarPhysicsCollisionCheckConfigPath()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_AVATARPHYSICSCOLLISIONCHECKCONFIGPATH_OFFSET))();
		}

		static ::miHoYo::HYG::OverlapEnvironmentConfig* get_OverlapEnvironmentConfig()
		{
			return ((::miHoYo::HYG::OverlapEnvironmentConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_OVERLAPENVIRONMENTCONFIG_OFFSET))();
		}

		static ::miHoYo::HYG::MapConfig* get_MainMapConfig()
		{
			return ((::miHoYo::HYG::MapConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_MAINMAPCONFIG_OFFSET))();
		}

		static ::System::Void LoadAllConfigs()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_LOADALLCONFIGS_OFFSET))();
		}

		static ::System::Boolean TryGetPlacementConfig(::System::String* FE0E98C47F7774FA, ::miHoYo::HYG::PlacementCfg*& A696AA1932A80316)
		{
			return ((::System::Boolean(*)(::System::String*, ::miHoYo::HYG::PlacementCfg*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_TRYGETPLACEMENTCONFIG_OFFSET))(FE0E98C47F7774FA, A696AA1932A80316);
		}

		static ::miHoYo::HYG::Audio::UIPageAudioConfig* get_uiPageAudioConfig()
		{
			return ((::miHoYo::HYG::Audio::UIPageAudioConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_UIPAGEAUDIOCONFIG_OFFSET))();
		}

		static ::miHoYo::HYG::PhysicsCollisionCheckRuleConfig* get_avatarPhysicsCollisionCheckConfig()
		{
			return ((::miHoYo::HYG::PhysicsCollisionCheckRuleConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_AVATARPHYSICSCOLLISIONCHECKCONFIG_OFFSET))();
		}

		static ::miHoYo::HYG::HYGCamera::CameraPredictProtectConfig* get_CameraProtectConfig()
		{
			return ((::miHoYo::HYG::HYGCamera::CameraPredictProtectConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_CAMERAPROTECTCONFIG_OFFSET))();
		}

		static ::SmoothShakePro::SmoothShakePreset* get_MineStonePreset()
		{
			return ((::SmoothShakePro::SmoothShakePreset*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_MINESTONEPRESET_OFFSET))();
		}

		static ::System::String* get_AvatarInitPresetConfigPath()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_AVATARINITPRESETCONFIGPATH_OFFSET))();
		}

		static ::miHoYo::HYG::AvatarInitPresetConfig* get_avatarInitPresetConfig()
		{
			return ((::miHoYo::HYG::AvatarInitPresetConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_AVATARINITPRESETCONFIG_OFFSET))();
		}

		static ::miHoYo::HYG::WorldEdit::UGCCameraConfig* get_ugcCameraConfig()
		{
			return ((::miHoYo::HYG::WorldEdit::UGCCameraConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_UGCCAMERACONFIG_OFFSET))();
		}

		static ::System::Void UnloadAllConfigs()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_UNLOADALLCONFIGS_OFFSET))();
		}

		static ::miHoYo::HYG::Map3DConfig* get_Map3DConfig()
		{
			return ((::miHoYo::HYG::Map3DConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_MAP3DCONFIG_OFFSET))();
		}

		static ::System::Boolean TryGetSmoothShakeConfig(::System::String* E8F7E181BF96F166, ::miHoYo::HYG::SmoothShakeConfig*& E1DE5AB1A2F0F66D)
		{
			return ((::System::Boolean(*)(::System::String*, ::miHoYo::HYG::SmoothShakeConfig*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_TRYGETSMOOTHSHAKECONFIG_OFFSET))(E8F7E181BF96F166, E1DE5AB1A2F0F66D);
		}

		static ::miHoYo::HYG::MapIconsConfig* get_MapIconsConfig()
		{
			return ((::miHoYo::HYG::MapIconsConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_MAPICONSCONFIG_OFFSET))();
		}

		static ::miHoYo::HYG::OptimizeTriggerSO* get_OptimizeTriggerConfig()
		{
			return ((::miHoYo::HYG::OptimizeTriggerSO*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSASSETCONFIGMANAGERUTIL_GET_OPTIMIZETRIGGERCONFIG_OFFSET))();
		}
	};
}
