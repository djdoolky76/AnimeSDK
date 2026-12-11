#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/EntityAudioConfig_EntitySfxType.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/EntityInteractiveAudioConfig_EntityInteractionType.h"
#include "unitysdk/E1054C314F11D8A1.h"
#include "unitysdk/miHoYo/HYG/Entities/BindingPointSelector.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { template <typename T1, typename T2> class DictionaryDataHolder_2; }
namespace miHoYo::HYG::Audio { class DubbingAsset; }
namespace miHoYo::HYG::Audio { class EventAsset; }
namespace miHoYo::HYG::Audio::Config { class PhrasePointGroupCfg; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::Performance { class SystemNpcGroupVoiceCfg; }
namespace miHoYo::HYG::Performance { class SystemNpcVoiceCfg; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_CHECKEVENTPLAYCONDITION_OFFSET UNITYSDK_OFFSET(0x9966050)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_ENSURECACHE_OFFSET UNITYSDK_OFFSET(0x9966E00)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_ENSUREPHRASEPOINTCACHE_OFFSET UNITYSDK_OFFSET(0x9966FA0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_GETAUDIOQUALITY_OFFSET UNITYSDK_OFFSET(0x9966BE0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_GETGAMEOBJSFXMATERIAL_OFFSET UNITYSDK_OFFSET(0x9965D70)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_GETMUSICVOLUME_OFFSET UNITYSDK_OFFSET(0x9966AC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_GETSFXVOLUME_OFFSET UNITYSDK_OFFSET(0x9966B50)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_ISEMITTERWITHINDISTANCE_OFFSET UNITYSDK_OFFSET(0x9966970)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_ISPHRASEMUTED_OFFSET UNITYSDK_OFFSET(0x9968AD0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_PICKSYSTEMNPCGROUPVOICE_OFFSET UNITYSDK_OFFSET(0x9968540)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_PLAYONENTITYADVANCED_OFFSET UNITYSDK_OFFSET(0x9967640)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_PLAYONTRANSFORMADVANCED_OFFSET UNITYSDK_OFFSET(0x9967970)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_PLAYONTRANSFORM_1_OFFSET UNITYSDK_OFFSET(0x9967E40)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_PLAYONTRANSFORM_2_OFFSET UNITYSDK_OFFSET(0x9968190)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_PLAYONTRANSFORM_OFFSET UNITYSDK_OFFSET(0x9967B40)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_PLAYPHRASEPOINTBYCONFIG_OFFSET UNITYSDK_OFFSET(0x9969220)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_PLAYPHRASEPOINTBYVOICEID_OFFSET UNITYSDK_OFFSET(0x9968C80)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_PLAYSFXBYCFG_OFFSET UNITYSDK_OFFSET(0x9967340)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_PLAYSFXBYINTERACTION_OFFSET UNITYSDK_OFFSET(0x9967210)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_PLAYSFXBYSYSTEMNPCGROUPVOICE_OFFSET UNITYSDK_OFFSET(0x99687D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_POSTEVENT_OFFSET UNITYSDK_OFFSET(0x99670D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_SETSWITCHBEFOREPLAYACTION_OFFSET UNITYSDK_OFFSET(0x9967D10)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_SETSWITCHESBEFOREPLAYACTION_1_OFFSET UNITYSDK_OFFSET(0x99683C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_SETSWITCHESBEFOREPLAYACTION_OFFSET UNITYSDK_OFFSET(0x9968040)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_SHOULDSKIPBYEMITTERMAXDISTANCE_OFFSET UNITYSDK_OFFSET(0x99663F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_TRYRESOLVEPHRASEGROUPID_1_OFFSET UNITYSDK_OFFSET(0x9969140)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_TRYRESOLVEPHRASEGROUPID_OFFSET UNITYSDK_OFFSET(0x9968FA0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_VALIDATESWITCH_OFFSET UNITYSDK_OFFSET(0x9969420)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Sfx_TypeDefinitionIndex = 22116;

	class GameplayUtilities_Sfx : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::DictionaryDataHolder_2<::System::UInt32, ::miHoYo::HYG::Performance::SystemNpcVoiceCfg*>** StaticGet_s_voiceTable()
		{
			return (::miHoYo::HYG::DictionaryDataHolder_2<::System::UInt32, ::miHoYo::HYG::Performance::SystemNpcVoiceCfg*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Sfx_TypeDefinitionIndex)->GetStaticField(0x8518, 2);
		}
		static ::miHoYo::HYG::DictionaryDataHolder_2<::System::UInt32, ::miHoYo::HYG::Audio::Config::PhrasePointGroupCfg*>** StaticGet_s_phrasePointTable()
		{
			return (::miHoYo::HYG::DictionaryDataHolder_2<::System::UInt32, ::miHoYo::HYG::Audio::Config::PhrasePointGroupCfg*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Sfx_TypeDefinitionIndex)->GetStaticField(0x8520, 2);
		}
		static ::miHoYo::HYG::DictionaryDataHolder_2<::System::UInt32, ::miHoYo::HYG::Performance::SystemNpcGroupVoiceCfg*>** StaticGet_s_groupTable()
		{
			return (::miHoYo::HYG::DictionaryDataHolder_2<::System::UInt32, ::miHoYo::HYG::Performance::SystemNpcGroupVoiceCfg*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Sfx_TypeDefinitionIndex)->GetStaticField(0x8528, 2);
		}
		// static const ::System::UInt32 PhraseMutePlayerCfgId = 0xF3; // 0x0

		static ::System::UInt32 GetGameObjSfxMaterial(::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::UInt32(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_GETGAMEOBJSFXMATERIAL_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::UInt32 CheckEventPlayCondition(::System::UInt32 E69733F733EB6B08, ::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_CHECKEVENTPLAYCONDITION_OFFSET))(E69733F733EB6B08, BE688BEEBC74A929);
		}

		static ::System::Boolean ShouldSkipByEmitterMaxDistance(::System::UInt32 E3BF4C26ECF49605, ::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_SHOULDSKIPBYEMITTERMAXDISTANCE_OFFSET))(E3BF4C26ECF49605, BE688BEEBC74A929);
		}

		static ::System::Boolean IsEmitterWithinDistance()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_ISEMITTERWITHINDISTANCE_OFFSET))();
		}

		static ::System::Int32 GetMusicVolume()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_GETMUSICVOLUME_OFFSET))();
		}

		static ::System::Int32 GetSfxVolume()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_GETSFXVOLUME_OFFSET))();
		}

		static ::System::Int32 GetAudioQuality()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_GETAUDIOQUALITY_OFFSET))();
		}

		static ::System::Boolean EnsureCache()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_ENSURECACHE_OFFSET))();
		}

		static ::System::Boolean EnsurePhrasePointCache()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_ENSUREPHRASEPOINTCACHE_OFFSET))();
		}

		static ::System::Void PostEvent(::System::UInt32 B57E986FA72EB91A, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::System::UInt32, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_POSTEVENT_OFFSET))(B57E986FA72EB91A, EE32B1CCBFAD5A5B);
		}

		static ::System::Void PlaySfxByInteraction(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType AF6B5815005181C6)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_PLAYSFXBYINTERACTION_OFFSET))(A729875DF9D84702, AF6B5815005181C6);
		}

		static ::System::Void PlaySfxByCfg(::System::UInt64 E436AE464A35D3CF, ::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxType ECE9087C6FE70EFA)
		{
			return ((::System::Void(*)(::System::UInt64, ::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_PLAYSFXBYCFG_OFFSET))(E436AE464A35D3CF, ECE9087C6FE70EFA);
		}

		static ::System::Void PlayOnEntityAdvanced(::System::UInt64 A44B896FEB8EAF37, ::miHoYo::HYG::Entities::BindingPointSelector A4C20D25168E4D65, ::System::UInt32 F600F5647CBAA79F, ::E1054C314F11D8A1& ACC27FDF5E202582, ::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>* FED6C8BDB245CAAE)
		{
			return ((::System::Void(*)(::System::UInt64, ::miHoYo::HYG::Entities::BindingPointSelector, ::System::UInt32, ::E1054C314F11D8A1&, ::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_PLAYONENTITYADVANCED_OFFSET))(A44B896FEB8EAF37, A4C20D25168E4D65, F600F5647CBAA79F, ACC27FDF5E202582, FED6C8BDB245CAAE);
		}

		static ::System::Void PlayOnTransformAdvanced(::UnityEngine::Transform* FC109E6EB61D841E, ::System::UInt32 F600F5647CBAA79F, ::E1054C314F11D8A1& ACC27FDF5E202582, ::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>* FED6C8BDB245CAAE)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::System::UInt32, ::E1054C314F11D8A1&, ::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_PLAYONTRANSFORMADVANCED_OFFSET))(FC109E6EB61D841E, F600F5647CBAA79F, ACC27FDF5E202582, FED6C8BDB245CAAE);
		}

		static ::System::Void PlayOnTransform(::UnityEngine::Transform* FC109E6EB61D841E, ::System::UInt32 F600F5647CBAA79F, ::System::UInt32 BA45E5E2380323B3, ::System::UInt32 FD33A2C6E560AD1E)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_PLAYONTRANSFORM_OFFSET))(FC109E6EB61D841E, F600F5647CBAA79F, BA45E5E2380323B3, FD33A2C6E560AD1E);
		}

		static ::System::Void PlayOnTransform_1(::UnityEngine::Transform* FC109E6EB61D841E, ::System::UInt32 F600F5647CBAA79F, ::System::UInt32 F5579CD651B4B249, ::System::UInt32 E9D7754C964C648C, ::System::UInt32 F762FF7A8C81959E, ::System::UInt32 B3165E6C5CAB97E9)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_PLAYONTRANSFORM_1_OFFSET))(FC109E6EB61D841E, F600F5647CBAA79F, F5579CD651B4B249, E9D7754C964C648C, F762FF7A8C81959E, B3165E6C5CAB97E9);
		}

		static ::System::Void PlayOnTransform_2(::UnityEngine::Transform* FC109E6EB61D841E, ::System::UInt32 F600F5647CBAA79F, ::System::UInt32 F5579CD651B4B249, ::System::UInt32 E9D7754C964C648C, ::System::UInt32 F762FF7A8C81959E, ::System::UInt32 B3165E6C5CAB97E9, ::System::UInt32 E0DABBC852D237DF, ::System::UInt32 BBB887AECED9890B)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_PLAYONTRANSFORM_2_OFFSET))(FC109E6EB61D841E, F600F5647CBAA79F, F5579CD651B4B249, E9D7754C964C648C, F762FF7A8C81959E, B3165E6C5CAB97E9, E0DABBC852D237DF, BBB887AECED9890B);
		}

		static ::miHoYo::HYG::Performance::SystemNpcVoiceCfg* PickSystemNpcGroupVoice(::System::UInt32 ACEE1142FD700270, ::miHoYo::HYG::DataSharing::ConfigVarContext* B3A520062982CAA4, ::System::UInt32 A798D77589A1327C, ::System::Boolean BF5863513C0F72C0)
		{
			return ((::miHoYo::HYG::Performance::SystemNpcVoiceCfg*(*)(::System::UInt32, ::miHoYo::HYG::DataSharing::ConfigVarContext*, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_PICKSYSTEMNPCGROUPVOICE_OFFSET))(ACEE1142FD700270, B3A520062982CAA4, A798D77589A1327C, BF5863513C0F72C0);
		}

		static ::System::Void PlaySfxBySystemNpcGroupVoice(::System::UInt32 ACEE1142FD700270, ::System::UInt32 B788E12567C9D8B4, ::UnityEngine::GameObject* A5C369F89A25EAC0, ::System::Boolean A17C73F6EFACBC0F, ::System::Action_1<::miHoYo::HYG::Audio::DubbingAsset*>* FED6C8BDB245CAAE, ::System::Action* AF545FDC6220CD1B, ::miHoYo::HYG::DataSharing::ConfigVarContext* B3A520062982CAA4, ::System::UInt32 A798D77589A1327C, ::System::Boolean BF5863513C0F72C0)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::UInt32, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Action_1<::miHoYo::HYG::Audio::DubbingAsset*>*, ::System::Action*, ::miHoYo::HYG::DataSharing::ConfigVarContext*, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_PLAYSFXBYSYSTEMNPCGROUPVOICE_OFFSET))(ACEE1142FD700270, B788E12567C9D8B4, A5C369F89A25EAC0, A17C73F6EFACBC0F, FED6C8BDB245CAAE, AF545FDC6220CD1B, B3A520062982CAA4, A798D77589A1327C, BF5863513C0F72C0);
		}

		static ::System::Boolean IsPhraseMuted()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_ISPHRASEMUTED_OFFSET))();
		}

		static ::System::Void PlayPhrasePointByVoiceId(::System::UInt32 FE052F751CB789CF, ::System::UInt32 B788E12567C9D8B4, ::UnityEngine::GameObject* A5C369F89A25EAC0, ::System::Boolean A17C73F6EFACBC0F)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::UInt32, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_PLAYPHRASEPOINTBYVOICEID_OFFSET))(FE052F751CB789CF, B788E12567C9D8B4, A5C369F89A25EAC0, A17C73F6EFACBC0F);
		}

		static ::System::Boolean TryResolvePhraseGroupId(::System::Collections::Generic::IDictionary_2<::System::UInt32, ::miHoYo::HYG::Audio::Config::PhrasePointGroupCfg*>* BD91A5D348640D30, ::System::UInt32 ACEE1142FD700270, ::System::Int32 B02D9A54DB0AAF1A, ::System::UInt32& FDB009E10B029B0D)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IDictionary_2<::System::UInt32, ::miHoYo::HYG::Audio::Config::PhrasePointGroupCfg*>*, ::System::UInt32, ::System::Int32, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_TRYRESOLVEPHRASEGROUPID_OFFSET))(BD91A5D348640D30, ACEE1142FD700270, B02D9A54DB0AAF1A, FDB009E10B029B0D);
		}

		static ::System::Boolean TryResolvePhraseGroupId_1(::System::UInt32 ACEE1142FD700270, ::System::Int32 B02D9A54DB0AAF1A, ::System::UInt32& FDB009E10B029B0D)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Int32, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_TRYRESOLVEPHRASEGROUPID_1_OFFSET))(ACEE1142FD700270, B02D9A54DB0AAF1A, FDB009E10B029B0D);
		}

		static ::System::Void PlayPhrasePointByConfig(::System::UInt32 ACEE1142FD700270, ::System::Int32 B02D9A54DB0AAF1A, ::System::UInt32 B788E12567C9D8B4, ::UnityEngine::GameObject* A5C369F89A25EAC0, ::System::Boolean A17C73F6EFACBC0F, ::System::Boolean BF5863513C0F72C0)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Int32, ::System::UInt32, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_PLAYPHRASEPOINTBYCONFIG_OFFSET))(ACEE1142FD700270, B02D9A54DB0AAF1A, B788E12567C9D8B4, A5C369F89A25EAC0, A17C73F6EFACBC0F, BF5863513C0F72C0);
		}

		static ::System::Boolean ValidateSwitch(::System::UInt32 BA45E5E2380323B3, ::System::UInt32 FD33A2C6E560AD1E)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_VALIDATESWITCH_OFFSET))(BA45E5E2380323B3, FD33A2C6E560AD1E);
		}

		static ::System::Action_1<::UnityEngine::GameObject*>* SetSwitchBeforePlayAction(::System::UInt32 BA45E5E2380323B3, ::System::UInt32 FD33A2C6E560AD1E)
		{
			return ((::System::Action_1<::UnityEngine::GameObject*>*(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_SETSWITCHBEFOREPLAYACTION_OFFSET))(BA45E5E2380323B3, FD33A2C6E560AD1E);
		}

		static ::System::Action_1<::UnityEngine::GameObject*>* SetSwitchesBeforePlayAction(::System::UInt32 F5579CD651B4B249, ::System::UInt32 E9D7754C964C648C, ::System::UInt32 F762FF7A8C81959E, ::System::UInt32 B3165E6C5CAB97E9)
		{
			return ((::System::Action_1<::UnityEngine::GameObject*>*(*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_SETSWITCHESBEFOREPLAYACTION_OFFSET))(F5579CD651B4B249, E9D7754C964C648C, F762FF7A8C81959E, B3165E6C5CAB97E9);
		}

		static ::System::Action_1<::UnityEngine::GameObject*>* SetSwitchesBeforePlayAction_1(::System::UInt32 F5579CD651B4B249, ::System::UInt32 E9D7754C964C648C, ::System::UInt32 F762FF7A8C81959E, ::System::UInt32 B3165E6C5CAB97E9, ::System::UInt32 E0DABBC852D237DF, ::System::UInt32 BBB887AECED9890B)
		{
			return ((::System::Action_1<::UnityEngine::GameObject*>*(*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_SETSWITCHESBEFOREPLAYACTION_1_OFFSET))(F5579CD651B4B249, E9D7754C964C648C, F762FF7A8C81959E, B3165E6C5CAB97E9, E0DABBC852D237DF, BBB887AECED9890B);
		}
	};
}
