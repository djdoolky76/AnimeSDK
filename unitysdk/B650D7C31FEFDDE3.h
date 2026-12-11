#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AvatarType.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

class CameraAnimConfig;
class CastListConfig;
class UIBGConfig;
namespace SmoothShakePro { class SmoothShakePreset; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Object; }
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
namespace miHoYo::HYG::Entities { class FireworkConcurrencyConfig; }
namespace miHoYo::HYG::Entities { class FireworkShowLightScriptableObject; }
namespace miHoYo::HYG::Entities { class ModelAdaptivePatternContainer; }
namespace miHoYo::HYG::Entities { class ShakeTreeConfigScriptableObject; }
namespace miHoYo::HYG::Entities { class SightOfInterestConfig; }
namespace miHoYo::HYG::HYGCamera { class CameraPredictProtectConfig; }
namespace miHoYo::HYG::StarSea { class StarSeaConfigScriptableObject; }
namespace miHoYo::HYG::UGC::Region { class GlobalRegionFadeSettings; }
namespace miHoYo::HYG::UGC::Region { class GlobalRegionRenderingSettings; }
namespace miHoYo::HYG::UGC::Region { class GlobalRegionStreamingSettings; }
namespace miHoYo::HYG::WorldEdit { class InputBindingRegistry; }
namespace miHoYo::HYG::WorldEdit { class UGCCameraConfig; }

#define B650D7C31FEFDDE3_A2D2E8C7D2C05BA7_OFFSET UNITYSDK_OFFSET(0xAC41710)
#define B650D7C31FEFDDE3_A4CE57F18CD8DDD1_OFFSET UNITYSDK_OFFSET(0xAC438D0)
#define B650D7C31FEFDDE3_A626E1A38C57523C_OFFSET UNITYSDK_OFFSET(0xAC43490)
#define B650D7C31FEFDDE3_A6DDE41822FDA827_OFFSET UNITYSDK_OFFSET(0xAC42FC0)
#define B650D7C31FEFDDE3_A8B9676D95DB4A06_OFFSET UNITYSDK_OFFSET(0xAC441D0)
#define B650D7C31FEFDDE3_A97780BEC2BE1729_OFFSET UNITYSDK_OFFSET(0xAC425E0)
#define B650D7C31FEFDDE3_AAAB251EE944DF82_OFFSET UNITYSDK_OFFSET(0xAC41FC0)
#define B650D7C31FEFDDE3_AB7FB0564197504E_OFFSET UNITYSDK_OFFSET(0xAC41960)
#define B650D7C31FEFDDE3_AB99B3F44F476E60_OFFSET UNITYSDK_OFFSET(0xAC43EC0)
#define B650D7C31FEFDDE3_AC9C7361DF0ECC4A_OFFSET UNITYSDK_OFFSET(0xAC42740)
#define B650D7C31FEFDDE3_ADB9A9D48F2D6398_OFFSET UNITYSDK_OFFSET(0xAC42980)
#define B650D7C31FEFDDE3_B13CCC74B7D2D67B_OFFSET UNITYSDK_OFFSET(0xAC43970)
#define B650D7C31FEFDDE3_B2ED3D6D4E30265B_OFFSET UNITYSDK_OFFSET(0xAC42520)
#define B650D7C31FEFDDE3_B33946D9460C665E_OFFSET UNITYSDK_OFFSET(0xAC43770)
#define B650D7C31FEFDDE3_B4629285D6B7B1D9_OFFSET UNITYSDK_OFFSET(0xAC42DA0)
#define B650D7C31FEFDDE3_B4CB0FC52D1B9D01_OFFSET UNITYSDK_OFFSET(0xAC417B0)
#define B650D7C31FEFDDE3_B66E964599783028_OFFSET UNITYSDK_OFFSET(0xAC42100)
#define B650D7C31FEFDDE3_B83557F2A09F985B_OFFSET UNITYSDK_OFFSET(0xAC431E0)
#define B650D7C31FEFDDE3_B83618B686B55188_OFFSET UNITYSDK_OFFSET(0xAC42680)
#define B650D7C31FEFDDE3_BA76BC6079E2EC2B_OFFSET UNITYSDK_OFFSET(0xAC436B0)
#define B650D7C31FEFDDE3_BADC1F4E0A2DE0D1_OFFSET UNITYSDK_OFFSET(0xAC415D0)
#define B650D7C31FEFDDE3_BBC20E5FEE87F294_OFFSET UNITYSDK_OFFSET(0xAC43F80)
#define B650D7C31FEFDDE3_BC24ED53D9BC06D0_OFFSET UNITYSDK_OFFSET(0xAC42E40)
#define B650D7C31FEFDDE3_BC78B96B49E7E26A_OFFSET UNITYSDK_OFFSET(0xAC42B90)
#define B650D7C31FEFDDE3_BD91C8B21ACA9B83_OFFSET UNITYSDK_OFFSET(0xAC435F0)
#define B650D7C31FEFDDE3_BF69F1376A3313AC_OFFSET UNITYSDK_OFFSET(0xAC433F0)
#define B650D7C31FEFDDE3_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xAC43550)
#define B650D7C31FEFDDE3_E10D4BB4FC02CEE7_OFFSET UNITYSDK_OFFSET(0xAC443A0)
#define B650D7C31FEFDDE3_E1C1A0F299BBFFAB_OFFSET UNITYSDK_OFFSET(0xAC44110)
#define B650D7C31FEFDDE3_E20DECEFBAAD172E_OFFSET UNITYSDK_OFFSET(0xAC42060)
#define B650D7C31FEFDDE3_E475FDF75F33A2ED_OFFSET UNITYSDK_OFFSET(0xAC41380)
#define B650D7C31FEFDDE3_E52A8111A4449D5F_OFFSET UNITYSDK_OFFSET(0xAC43A10)
#define B650D7C31FEFDDE3_E6D1545757E0C953_OFFSET UNITYSDK_OFFSET(0xAC43E00)
#define B650D7C31FEFDDE3_E6EDE4934972AB4C_OFFSET UNITYSDK_OFFSET(0xAC412C0)
#define B650D7C31FEFDDE3_E75AA859982FA780_OFFSET UNITYSDK_OFFSET(0xAC41F20)
#define B650D7C31FEFDDE3_EB0F41FCA3EF6DCF_OFFSET UNITYSDK_OFFSET(0xAC43350)
#define B650D7C31FEFDDE3_F1365B8D6BF01F3B_OFFSET UNITYSDK_OFFSET(0xAC43AB0)
#define B650D7C31FEFDDE3_F1821302AF078D1D_OFFSET UNITYSDK_OFFSET(0xAC44300)
#define B650D7C31FEFDDE3_F31CBC17C8DEF453_OFFSET UNITYSDK_OFFSET(0xAC43810)
#define B650D7C31FEFDDE3_F5518B0702095A5D_OFFSET UNITYSDK_OFFSET(0xAC44460)
#define B650D7C31FEFDDE3_F8503A9FE3CC1911_OFFSET UNITYSDK_OFFSET(0xAC42A20)
#define B650D7C31FEFDDE3_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xAC423F0)
#define B650D7C31FEFDDE3_F8B4556F1E064980_OFFSET UNITYSDK_OFFSET(0xAC42C40)
#define B650D7C31FEFDDE3_F98DF933F271D0C6_OFFSET UNITYSDK_OFFSET(0xAC42C30)
#define B650D7C31FEFDDE3_F9D011AF6C012579_OFFSET UNITYSDK_OFFSET(0xAC41450)
#define B650D7C31FEFDDE3_FA5D3F7410BA4E1E_OFFSET UNITYSDK_OFFSET(0xAC41D70)
#define B650D7C31FEFDDE3_FA5DAB955907AFC9_OFFSET UNITYSDK_OFFSET(0xAC41510)
#define B650D7C31FEFDDE3_FB8CAD5DA6ABB4B7_OFFSET UNITYSDK_OFFSET(0xAC42CE0)
#define B650D7C31FEFDDE3_FCE7BC1D49658CF3_OFFSET UNITYSDK_OFFSET(0xAC42F00)
#define B650D7C31FEFDDE3_FD044989DAEA7AEC_OFFSET UNITYSDK_OFFSET(0xAC44260)
#define B650D7C31FEFDDE3_FD2FFCC4D6C8582F_OFFSET UNITYSDK_OFFSET(0xAC41670)
#define B650D7C31FEFDDE3__CTOR_OFFSET UNITYSDK_OFFSET(0xAC42800)

inline static constexpr unsigned int B650D7C31FEFDDE3_TypeDefinitionIndex = 4608;

class B650D7C31FEFDDE3 : public ::miHoYo::HYG::GlobalManager
{
public:
	// static const ::System::String* F6393C7BE234ED92; // 0x0
	// static const ::System::String* B62EBF616B2BF596; // 0x0
	// static const ::System::String* FB4D994E2DD0FCAD; // 0x0
	// static const ::System::String* BD7F276E76719428; // 0x0
	// static const ::System::String* E17A0DEA859CA392; // 0x0
	// static const ::System::String* B43D7BC93DD2F2DC; // 0x0
	// static const ::System::String* E5197A329B59B663; // 0x0
	// static const ::System::String* F8A2D55F2C2E5E0D; // 0x0
	// static const ::System::String* F64A889B04D83178; // 0x0
	// static const ::System::String* B1773DCEB27D0A72; // 0x0
	// static const ::System::String* A52FF0CCA39BB704; // 0x0
	// static const ::System::String* E35653EEF436144A; // 0x0
	// static const ::System::String* AF1433B321CF7E12; // 0x0
	// static const ::System::String* EEBD6C1A21F2D918; // 0x0
	// static const ::System::String* A7CAF31CE8209FEE; // 0x0
	// static const ::System::String* AB25D8BC2A533AB1; // 0x0
	// static const ::System::String* F25DC5B932CC5C32; // 0x0
	// static const ::System::String* AB4E526D2A7F7D98; // 0x0
	// static const ::System::String* FF99499DC751FA78; // 0x0
	// static const ::System::String* B3075C0E7E6410C0; // 0x0
	// static const ::System::String* E82C8F5D93FEC220; // 0x0
	// static const ::System::String* A6BC7B4C0A51838E; // 0x0
	// static const ::System::String* E49EC95EC73155D7; // 0x0
	// static const ::System::String* E73C3F8A9C727A14; // 0x0
	// static const ::System::String* ABA7DAAD92B9010A; // 0x0
	// static const ::System::String* F6E1414A63567126; // 0x0
	// static const ::System::String* E90A5E42EBFD2C1D; // 0x0
	// static const ::System::String* B8679BCEFB31A110; // 0x0
	// static const ::System::String* EEB4498FABEFFB99; // 0x0
	// static const ::System::String* BE338B6060152571; // 0x0
	// static const ::System::String* F099D8514BA80F90; // 0x0
	// static const ::System::String* F6E322E11000DD37; // 0x0
	// static const ::System::String* F27F9F982382F0E7; // 0x0
	::System::Collections::Generic::Dictionary_2<::AvatarType, ::miHoYo::HYG::Entities::AvatarConfigScriptableObj*>* AD13202D57C83331; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::ModelAdaptivePatternContainer*>* EA9076CCF8DA6A09; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Object*>* F3E3AB9581B22504; // 0x28
	::miHoYo::HYG::Audio::Config::AudioProfConfig* A456046C70DB1F2E; // 0x30
	::miHoYo::HYG::UGC::Region::GlobalRegionFadeSettings* ABB79877AF2851F8; // 0x38
	::miHoYo::HYG::UGC::Region::GlobalRegionStreamingSettings* ECE2F2F82F038C5C; // 0x40
	::miHoYo::HYG::UGC::Region::GlobalRegionRenderingSettings* A789AB2C05BAE746; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* F7276F653522DBF5; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::PlacementCfg*>* F9A87C4B5B01CC88; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::SmoothShakeConfig*>* FD51AC6D06A5B0D2; // 0x60
	::System::Int32 ABA4664A5B9E658A; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3__CTOR_OFFSET))(this);
	}

	::CameraAnimConfig* E6EDE4934972AB4C()
	{
		return ((::CameraAnimConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_E6EDE4934972AB4C_OFFSET))(this);
	}

	::miHoYo::HYG::Audio::Config::AudioProfConfig* E475FDF75F33A2ED()
	{
		return ((::miHoYo::HYG::Audio::Config::AudioProfConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_E475FDF75F33A2ED_OFFSET))(this);
	}

	::SmoothShakePro::SmoothShakePreset* F9D011AF6C012579()
	{
		return ((::SmoothShakePro::SmoothShakePreset*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_F9D011AF6C012579_OFFSET))(this);
	}

	::miHoYo::HYG::AvatarCustomizationColorPresetConfig* FA5DAB955907AFC9()
	{
		return ((::miHoYo::HYG::AvatarCustomizationColorPresetConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_FA5DAB955907AFC9_OFFSET))(this);
	}

	::miHoYo::HYG::ShaderConfig* BADC1F4E0A2DE0D1()
	{
		return ((::miHoYo::HYG::ShaderConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_BADC1F4E0A2DE0D1_OFFSET))(this);
	}

	::miHoYo::HYG::PhysicsCollisionCheckRuleConfig* FD2FFCC4D6C8582F()
	{
		return ((::miHoYo::HYG::PhysicsCollisionCheckRuleConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_FD2FFCC4D6C8582F_OFFSET))(this);
	}

	::System::Void A2D2E8C7D2C05BA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_A2D2E8C7D2C05BA7_OFFSET))(this);
	}

	::System::Void B4CB0FC52D1B9D01()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_B4CB0FC52D1B9D01_OFFSET))(this);
	}

	::miHoYo::HYG::Audio::UIAudioGlobalConfig* E75AA859982FA780()
	{
		return ((::miHoYo::HYG::Audio::UIAudioGlobalConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_E75AA859982FA780_OFFSET))(this);
	}

	::miHoYo::HYG::Audio::UIPageAudioConfig* AAAB251EE944DF82()
	{
		return ((::miHoYo::HYG::Audio::UIPageAudioConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_AAAB251EE944DF82_OFFSET))(this);
	}

	::miHoYo::HYG::MapConfig* E20DECEFBAAD172E()
	{
		return ((::miHoYo::HYG::MapConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_E20DECEFBAAD172E_OFFSET))(this);
	}

	::System::Void AB7FB0564197504E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_AB7FB0564197504E_OFFSET))(this);
	}

	::System::Void B66E964599783028(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_B66E964599783028_OFFSET))(this, F3750C4E81B54C2E);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_F86C5D467503C278_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::FireworkShowLightScriptableObject* B2ED3D6D4E30265B()
	{
		return ((::miHoYo::HYG::Entities::FireworkShowLightScriptableObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_B2ED3D6D4E30265B_OFFSET))(this);
	}

	::miHoYo::HYG::HYGCamera::CameraPredictProtectConfig* A97780BEC2BE1729()
	{
		return ((::miHoYo::HYG::HYGCamera::CameraPredictProtectConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_A97780BEC2BE1729_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::ShakeTreeConfigScriptableObject* B83618B686B55188()
	{
		return ((::miHoYo::HYG::Entities::ShakeTreeConfigScriptableObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_B83618B686B55188_OFFSET))(this);
	}

	::miHoYo::HYG::UGC::Region::GlobalRegionRenderingSettings* AC9C7361DF0ECC4A()
	{
		return ((::miHoYo::HYG::UGC::Region::GlobalRegionRenderingSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_AC9C7361DF0ECC4A_OFFSET))(this);
	}

	::miHoYo::HYG::TimeMappingCurveConfigSO* ADB9A9D48F2D6398()
	{
		return ((::miHoYo::HYG::TimeMappingCurveConfigSO*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_ADB9A9D48F2D6398_OFFSET))(this);
	}

	::SmoothShakePro::SmoothShakePreset* F8503A9FE3CC1911(::System::String* F3750C4E81B54C2E)
	{
		return ((::SmoothShakePro::SmoothShakePreset*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_F8503A9FE3CC1911_OFFSET))(this, F3750C4E81B54C2E);
	}

	::UnityEngine::TextAsset* BC78B96B49E7E26A()
	{
		return ((::UnityEngine::TextAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_BC78B96B49E7E26A_OFFSET))(this);
	}

	::System::Void F98DF933F271D0C6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_F98DF933F271D0C6_OFFSET))(this);
	}

	::miHoYo::HYG::AvatarInitPresetConfig* F8B4556F1E064980()
	{
		return ((::miHoYo::HYG::AvatarInitPresetConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_F8B4556F1E064980_OFFSET))(this);
	}

	::miHoYo::HYG::WorldEdit::InputBindingRegistry* FB8CAD5DA6ABB4B7()
	{
		return ((::miHoYo::HYG::WorldEdit::InputBindingRegistry*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_FB8CAD5DA6ABB4B7_OFFSET))(this);
	}

	::System::Boolean B4629285D6B7B1D9()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_B4629285D6B7B1D9_OFFSET))(this);
	}

	::miHoYo::HYG::LucaConfig* BC24ED53D9BC06D0()
	{
		return ((::miHoYo::HYG::LucaConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_BC24ED53D9BC06D0_OFFSET))(this);
	}

	::miHoYo::HYG::AllowedAreaSelectSceneItemConfig* FCE7BC1D49658CF3()
	{
		return ((::miHoYo::HYG::AllowedAreaSelectSceneItemConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_FCE7BC1D49658CF3_OFFSET))(this);
	}

	::System::Boolean A6DDE41822FDA827(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::ModelAdaptivePatternContainer*& B870C43B1E295F4F)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::ModelAdaptivePatternContainer*&))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_A6DDE41822FDA827_OFFSET))(this, A798D77589A1327C, B870C43B1E295F4F);
	}

	::miHoYo::HYG::Entities::AvatarConfigScriptableObj* B83557F2A09F985B(::AvatarType F47E12118A6777FF)
	{
		return ((::miHoYo::HYG::Entities::AvatarConfigScriptableObj*(*)(::PVOID, ::AvatarType))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_B83557F2A09F985B_OFFSET))(this, F47E12118A6777FF);
	}

	::miHoYo::HYG::OverlapEnvironmentConfig* EB0F41FCA3EF6DCF()
	{
		return ((::miHoYo::HYG::OverlapEnvironmentConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_EB0F41FCA3EF6DCF_OFFSET))(this);
	}

	::miHoYo::HYG::Map3DConfig* BF69F1376A3313AC()
	{
		return ((::miHoYo::HYG::Map3DConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_BF69F1376A3313AC_OFFSET))(this);
	}

	::SmoothShakePro::SmoothShakePreset* A626E1A38C57523C()
	{
		return ((::SmoothShakePro::SmoothShakePreset*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_A626E1A38C57523C_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_E01ABC239F0E88C1_OFFSET))(this);
	}

	::miHoYo::HYG::WorldEditorConfig* BD91C8B21ACA9B83()
	{
		return ((::miHoYo::HYG::WorldEditorConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_BD91C8B21ACA9B83_OFFSET))(this);
	}

	::miHoYo::HYG::UGC::Region::GlobalRegionStreamingSettings* BA76BC6079E2EC2B()
	{
		return ((::miHoYo::HYG::UGC::Region::GlobalRegionStreamingSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_BA76BC6079E2EC2B_OFFSET))(this);
	}

	::miHoYo::HYG::WorldEdit::UGCCameraConfig* B33946D9460C665E()
	{
		return ((::miHoYo::HYG::WorldEdit::UGCCameraConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_B33946D9460C665E_OFFSET))(this);
	}

	::miHoYo::HYG::DefaultSmoothShakeSelector* F31CBC17C8DEF453()
	{
		return ((::miHoYo::HYG::DefaultSmoothShakeSelector*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_F31CBC17C8DEF453_OFFSET))(this);
	}

	::miHoYo::HYG::LODConfig* A4CE57F18CD8DDD1()
	{
		return ((::miHoYo::HYG::LODConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_A4CE57F18CD8DDD1_OFFSET))(this);
	}

	::System::Void FA5D3F7410BA4E1E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_FA5D3F7410BA4E1E_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::FireworkConcurrencyConfig* E6D1545757E0C953()
	{
		return ((::miHoYo::HYG::Entities::FireworkConcurrencyConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_E6D1545757E0C953_OFFSET))(this);
	}

	::miHoYo::HYG::ColorStyleConfig* B13CCC74B7D2D67B()
	{
		return ((::miHoYo::HYG::ColorStyleConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_B13CCC74B7D2D67B_OFFSET))(this);
	}

	::CastListConfig* AB99B3F44F476E60()
	{
		return ((::CastListConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_AB99B3F44F476E60_OFFSET))(this);
	}

	::System::Boolean BBC20E5FEE87F294(::System::String* E8F7E181BF96F166, ::miHoYo::HYG::SmoothShakeConfig*& E1DE5AB1A2F0F66D)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::SmoothShakeConfig*&))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_BBC20E5FEE87F294_OFFSET))(this, E8F7E181BF96F166, E1DE5AB1A2F0F66D);
	}

	::miHoYo::HYG::StarSea::StarSeaConfigScriptableObject* E1C1A0F299BBFFAB()
	{
		return ((::miHoYo::HYG::StarSea::StarSeaConfigScriptableObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_E1C1A0F299BBFFAB_OFFSET))(this);
	}

	::miHoYo::HYG::UGC::Region::GlobalRegionFadeSettings* A8B9676D95DB4A06()
	{
		return ((::miHoYo::HYG::UGC::Region::GlobalRegionFadeSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_A8B9676D95DB4A06_OFFSET))(this);
	}

	::System::Void F1365B8D6BF01F3B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_F1365B8D6BF01F3B_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::SightOfInterestConfig* FD044989DAEA7AEC()
	{
		return ((::miHoYo::HYG::Entities::SightOfInterestConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_FD044989DAEA7AEC_OFFSET))(this);
	}

	::UIBGConfig* E52A8111A4449D5F()
	{
		return ((::UIBGConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_E52A8111A4449D5F_OFFSET))(this);
	}

	::miHoYo::HYG::OptimizeTriggerSO* F1821302AF078D1D()
	{
		return ((::miHoYo::HYG::OptimizeTriggerSO*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_F1821302AF078D1D_OFFSET))(this);
	}

	::miHoYo::HYG::MapIconsConfig* E10D4BB4FC02CEE7()
	{
		return ((::miHoYo::HYG::MapIconsConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_E10D4BB4FC02CEE7_OFFSET))(this);
	}

	::System::Boolean F5518B0702095A5D(::System::String* FE0E98C47F7774FA, ::miHoYo::HYG::PlacementCfg*& A696AA1932A80316)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::PlacementCfg*&))((::PBYTE)hIl2Cpp + B650D7C31FEFDDE3_F5518B0702095A5D_OFFSET))(this, FE0E98C47F7774FA, A696AA1932A80316);
	}
};
