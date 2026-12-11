#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/AmbientAudioEnvConfig_EAudioCoastCollectMode.h"

namespace System { class String; }
namespace miHoYo::HYG::Audio::Config { class AmbientAudioEnvConfig_AmbientAreaConfig; }
namespace miHoYo::HYG::Audio::Config { class AmbientAudioEnvConfig_SceneAmbienceConfig; }
namespace miHoYo::HYG::Audio::Config { class AmbientAudioEnvConfig_SceneResourceAmbienceOverride; }
namespace miHoYo::HYG::Audio::Config { class AmbientAudioEnvConfig_SpatialTileEmitterConfig; }
namespace miHoYo::HYG::Audio::Config { class AmbientAudioEnvConfig_TerrainAmbienceConfig; }
namespace miHoYo::HYG::Audio::Config { class AmbientAudioEnvConfig_WaterfallCoastConfig; }

#define MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_A27D14C12A8A9A22_OFFSET UNITYSDK_OFFSET(0x8A73960)
#define MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_A8B2E73C4ED415DB_OFFSET UNITYSDK_OFFSET(0x8A73410)
#define MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_AA51BE051233D05B_OFFSET UNITYSDK_OFFSET(0x8A72D60)
#define MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_AD2DF0ED7D759200_OFFSET UNITYSDK_OFFSET(0x8A73310)
#define MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_B244B70AEA4DBA20_OFFSET UNITYSDK_OFFSET(0x8A734C0)
#define MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_B2D7CAEE23A65D7B_OFFSET UNITYSDK_OFFSET(0x8A73A80)
#define MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_B50CAEA04222E2D4_OFFSET UNITYSDK_OFFSET(0x8A72E50)
#define MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_BC6FC6A6D9C0C426_OFFSET UNITYSDK_OFFSET(0x8A72F90)
#define MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_E277106E3DE34646_OFFSET UNITYSDK_OFFSET(0x8A730D0)
#define MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_F31279CD32892D04_OFFSET UNITYSDK_OFFSET(0x8A73630)
#define MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_FB2252B90AB1DE2C_OFFSET UNITYSDK_OFFSET(0x8A73780)
#define MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x8A73B80)
#define MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8A73BB0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int AmbientAudioEnvConfig_TypeDefinitionIndex = 20328;

	class AmbientAudioEnvConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig**)Il2CppClass::FromTypeDefinitionIndex(AmbientAudioEnvConfig_TypeDefinitionIndex)->GetStaticField(0x70F8, 2);
		}
		static ::System::String** StaticGet_B0A6A1302B630222()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AmbientAudioEnvConfig_TypeDefinitionIndex)->GetStaticField(0x7100, 2);
		}
		static ::System::UInt32* StaticGet_ECF77368DFE0791D()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(AmbientAudioEnvConfig_TypeDefinitionIndex)->GetStaticField(0x6020, 1);
		}
		// static const ::System::String* B41B7FEBF5EB7C83; // 0x0
		::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_AmbientAreaConfig* outdoor; // 0x18
		::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_AmbientAreaConfig* indoor; // 0x20
		::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_EAudioCoastCollectMode coastCollectMode; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_SceneAmbienceConfig* AA51BE051233D05B(::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_AmbientAreaConfig* AAB2F43FD23E6F60, ::System::UInt32 B7B1DD6A2D7BC6EC, ::System::UInt32 B85A42CA91E25792, ::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_SceneResourceAmbienceOverride*& B17F6DF5FC40A822)
		{
			return ((::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_SceneAmbienceConfig*(*)(::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_AmbientAreaConfig*, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_SceneResourceAmbienceOverride*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_AA51BE051233D05B_OFFSET))(AAB2F43FD23E6F60, B7B1DD6A2D7BC6EC, B85A42CA91E25792, B17F6DF5FC40A822);
		}

		static ::System::Boolean E277106E3DE34646(::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_AmbientAreaConfig* AAB2F43FD23E6F60, ::System::UInt32 B7B1DD6A2D7BC6EC, ::System::UInt32 B85A42CA91E25792, ::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_WaterfallCoastConfig*& F060E33C3417F783, ::System::Boolean& B00F1DCCAA6C5F59, ::System::Boolean& BA9C858B99009128)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_AmbientAreaConfig*, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_WaterfallCoastConfig*&, ::System::Boolean&, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_E277106E3DE34646_OFFSET))(AAB2F43FD23E6F60, B7B1DD6A2D7BC6EC, B85A42CA91E25792, F060E33C3417F783, B00F1DCCAA6C5F59, BA9C858B99009128);
		}

		static ::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_SceneResourceAmbienceOverride* BC6FC6A6D9C0C426(::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_SceneAmbienceConfig* F6537EAB2CA75524, ::System::UInt32 B85A42CA91E25792)
		{
			return ((::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_SceneResourceAmbienceOverride*(*)(::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_SceneAmbienceConfig*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_BC6FC6A6D9C0C426_OFFSET))(F6537EAB2CA75524, B85A42CA91E25792);
		}

		static ::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_SceneAmbienceConfig* B50CAEA04222E2D4(::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_AmbientAreaConfig* AAB2F43FD23E6F60, ::System::UInt32 B7B1DD6A2D7BC6EC)
		{
			return ((::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_SceneAmbienceConfig*(*)(::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_AmbientAreaConfig*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_B50CAEA04222E2D4_OFFSET))(AAB2F43FD23E6F60, B7B1DD6A2D7BC6EC);
		}

		::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_AmbientAreaConfig* A8B2E73C4ED415DB(::System::Boolean B02E1C197D9A337B)
		{
			return ((::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_AmbientAreaConfig*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_A8B2E73C4ED415DB_OFFSET))(this, B02E1C197D9A337B);
		}

		static ::System::Void B244B70AEA4DBA20(::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_AmbientAreaConfig* AAB2F43FD23E6F60, ::System::UInt32 B7B1DD6A2D7BC6EC, ::System::UInt32 B85A42CA91E25792, ::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_TerrainAmbienceConfig*& B23B289827A42157, ::System::UInt32& BDDF39682A8D45A3)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_AmbientAreaConfig*, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_TerrainAmbienceConfig*&, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_B244B70AEA4DBA20_OFFSET))(AAB2F43FD23E6F60, B7B1DD6A2D7BC6EC, B85A42CA91E25792, B23B289827A42157, BDDF39682A8D45A3);
		}

		static ::System::Void F31279CD32892D04()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_F31279CD32892D04_OFFSET))();
		}

		static ::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig* FB2252B90AB1DE2C(::System::String* F0AEDE923F33A101)
		{
			return ((::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_FB2252B90AB1DE2C_OFFSET))(F0AEDE923F33A101);
		}

		static ::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_SpatialTileEmitterConfig* A27D14C12A8A9A22(::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_AmbientAreaConfig* AAB2F43FD23E6F60, ::System::UInt32 B7B1DD6A2D7BC6EC, ::System::UInt32 B85A42CA91E25792)
		{
			return ((::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_SpatialTileEmitterConfig*(*)(::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_AmbientAreaConfig*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_A27D14C12A8A9A22_OFFSET))(AAB2F43FD23E6F60, B7B1DD6A2D7BC6EC, B85A42CA91E25792);
		}

		static ::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig* B2D7CAEE23A65D7B()
		{
			return ((::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_B2D7CAEE23A65D7B_OFFSET))();
		}

		static ::System::Boolean AD2DF0ED7D759200(::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_SceneAmbienceConfig* F6537EAB2CA75524, ::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_SceneResourceAmbienceOverride* B17F6DF5FC40A822, ::System::Boolean& B00F1DCCAA6C5F59, ::System::Boolean& BA9C858B99009128)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_SceneAmbienceConfig*, ::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_SceneResourceAmbienceOverride*, ::System::Boolean&, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_AD2DF0ED7D759200_OFFSET))(F6537EAB2CA75524, B17F6DF5FC40A822, B00F1DCCAA6C5F59, BA9C858B99009128);
		}
	};
}
