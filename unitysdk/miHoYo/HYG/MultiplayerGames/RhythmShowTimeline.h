#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A34060C042A5C462.h"
#include "unitysdk/BC975D46DACB452F.h"
#include "unitysdk/F0FF5184FE5B352A.h"
#include "unitysdk/Proto/EnumBeatGrade.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/MultiplayerGames/GameInput.h"
#include "unitysdk/miHoYo/HYG/MultiplayerGames/GameTimeline.h"
#include "unitysdk/miHoYo/HYG/MultiplayerGames/MarkerType.h"
#include "unitysdk/miHoYo/HYG/MultiplayerGames/RhythmShowTimeline_MissSource.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

class B2EBEBDF4AA13F0E;
class MonoBPMVisualizer;
namespace Proto { class SceneActivityDanceCompetitionActionNotify; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class Random; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class GameSceneServerData; }
namespace miHoYo::HYG::Audio { class EventAsset; }
namespace miHoYo::HYG::Entities { class EntityManager; }
namespace miHoYo::HYG::MultiplayerGames { class GameActionBase; }
namespace miHoYo::HYG::MultiplayerGames { class RhythmShowTimeline_RhythmData; }
namespace miHoYo::HYG::SceneActivity { class DanceDifficultySettings; }
namespace miHoYo::HYG::UI { class SceneActivityInputContext; }

#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_ALIGNSECONDARYCLOCKS_OFFSET UNITYSDK_OFFSET(0xD3CDBB0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_ALIGNUIBEATCLOCK_OFFSET UNITYSDK_OFFSET(0xD3CFD90)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_APPLYSTICKYPOSEATLONLY_OFFSET UNITYSDK_OFFSET(0xD3CC220)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_APPLYSTICKYVISUALSTATEBEFORE_OFFSET UNITYSDK_OFFSET(0xD3D1FC0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_CANGETPLAYPOS_OFFSET UNITYSDK_OFFSET(0xD3C9500)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_CHECKDRIFT_OFFSET UNITYSDK_OFFSET(0xD3D3370)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_CLEANUPPLAYERATL_OFFSET UNITYSDK_OFFSET(0xD3CA490)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_CLEANUPWAVEFORMVISUALIZER_OFFSET UNITYSDK_OFFSET(0xD3CBF00)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_CLEARSEEK_OFFSET UNITYSDK_OFFSET(0xD3C8A90)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_COMBOBREAK_OFFSET UNITYSDK_OFFSET(0xD3C1E70)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_COMBO_OFFSET UNITYSDK_OFFSET(0xD3CC810)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_ENSUREDANCINGPAGEFORCURRENTPHASE_OFFSET UNITYSDK_OFFSET(0xD3D3180)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_ERROR_OFFSET UNITYSDK_OFFSET(0xD3C8D40)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_FAILAUDIOPLAYBACK_OFFSET UNITYSDK_OFFSET(0xD3C87B0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_FINISH_OFFSET UNITYSDK_OFFSET(0xD3CAA90)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_GETCURRENTPOS_OFFSET UNITYSDK_OFFSET(0xD3CA1B0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_GETDANCINGPAGECONTEXT_OFFSET UNITYSDK_OFFSET(0xD3C9E40)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_GETRANDOMMARKERBYREGIONID_OFFSET UNITYSDK_OFFSET(0xD3D1B00)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_GET_CANSTART_OFFSET UNITYSDK_OFFSET(0xD3CFED0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_GET_CHEERHINTLEADTIME_OFFSET UNITYSDK_OFFSET(0xD3D2F10)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_GET_CHEERREGIONWIDTH_OFFSET UNITYSDK_OFFSET(0xD3D4080)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_GET_GREATREGIONWIDTH_OFFSET UNITYSDK_OFFSET(0xD3CEEA0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_GET_HASAUDIOFAILURE_OFFSET UNITYSDK_OFFSET(0xD3D1AF0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xD3CCD30)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_GET_PERFECTREGIONWIDTH_OFFSET UNITYSDK_OFFSET(0xD3C8D30)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_GET_REMAININGTIME_OFFSET UNITYSDK_OFFSET(0xD3D3140)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_GREAT_OFFSET UNITYSDK_OFFSET(0xD3C1CE0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_HANDLEPLAYERLEFT_OFFSET UNITYSDK_OFFSET(0xD3CA340)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_INITACTIONANDHANDLER_OFFSET UNITYSDK_OFFSET(0xD3C2E50)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_INITCFG_OFFSET UNITYSDK_OFFSET(0xD3C72E0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_INITMARKERS_OFFSET UNITYSDK_OFFSET(0xD3CE4C0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_INITRANDOMPOOL_OFFSET UNITYSDK_OFFSET(0xD3CEF60)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_INIT_OFFSET UNITYSDK_OFFSET(0xD3C2500)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_INPUT_OFFSET UNITYSDK_OFFSET(0xD3C96D0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_ISINGAMEPLAYER_OFFSET UNITYSDK_OFFSET(0xD3C93C0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_ISSUESEEK_OFFSET UNITYSDK_OFFSET(0xD3C8B50)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_LOGAUDIOTRACE_OFFSET UNITYSDK_OFFSET(0xD3CD440)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_LOGSYNC_OFFSET UNITYSDK_OFFSET(0xD3D4730)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_LOGTRACE_OFFSET UNITYSDK_OFFSET(0xD3CFEE0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_MARKRESUMED_OFFSET UNITYSDK_OFFSET(0xD3D2A90)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_MISS_OFFSET UNITYSDK_OFFSET(0xD3C9FD0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_ONCHEERCLICK_OFFSET UNITYSDK_OFFSET(0xD3CC4E0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_ONCLICK_OFFSET UNITYSDK_OFFSET(0xD3C9270)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_ONDANCEACTIONNOTIFY_OFFSET UNITYSDK_OFFSET(0xD3CCD40)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_ONSCENEACTIVITYPLAYERCHANGED_OFFSET UNITYSDK_OFFSET(0xD3D3B90)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_OPENDANCINGPAGEFORCURRENTPHASE_OFFSET UNITYSDK_OFFSET(0xD3CEBF0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_PERFECT_OFFSET UNITYSDK_OFFSET(0xD3C20E0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_PRUNETIMELINEBEFORE_OFFSET UNITYSDK_OFFSET(0xD3CD840)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_REGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0xD3C1AB0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_RESETDRIFTCHECK_OFFSET UNITYSDK_OFFSET(0xD3CEEB0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_RESYNCTO_OFFSET UNITYSDK_OFFSET(0xD3D2B50)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_RETRYSEEK_OFFSET UNITYSDK_OFFSET(0xD3C8880)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_SETAPPLICATIONPAUSED_OFFSET UNITYSDK_OFFSET(0xD3D2F40)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_SETNPCPLATFORMLIT_OFFSET UNITYSDK_OFFSET(0xD3CBB50)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_SETPLAYERPLATFORMSLIT_OFFSET UNITYSDK_OFFSET(0xD3CB570)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_SET_CHEERHINTLEADTIME_OFFSET UNITYSDK_OFFSET(0xD3CDE90)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_SET_CHEERREGIONWIDTH_OFFSET UNITYSDK_OFFSET(0xD3CCC50)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_SET_GREATREGIONWIDTH_OFFSET UNITYSDK_OFFSET(0xD3CA1A0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_SET_PERFECTREGIONWIDTH_OFFSET UNITYSDK_OFFSET(0xD3C24F0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_START_OFFSET UNITYSDK_OFFSET(0xD3D2220)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_TICK_OFFSET UNITYSDK_OFFSET(0xD3CFF90)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_TRYGETRAWPOS_OFFSET UNITYSDK_OFFSET(0xD3CCA80)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_TRYREPORTRHYTHMBEHAVIOURARGS_OFFSET UNITYSDK_OFFSET(0xD3D1710)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_UNREGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0xD3CB340)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_UPDATEPLAYPOSITION_OFFSET UNITYSDK_OFFSET(0xD3D1540)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_UPDATESEEK_OFFSET UNITYSDK_OFFSET(0xD3CD4F0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_WRONG_OFFSET UNITYSDK_OFFSET(0xD3C2280)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD3D4090)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__CTOR_OFFSET UNITYSDK_OFFSET(0xD3D3550)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_0_OFFSET UNITYSDK_OFFSET(0xD3D3130)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_10_OFFSET UNITYSDK_OFFSET(0xD3CC210)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_11_OFFSET UNITYSDK_OFFSET(0xD3CC4C0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_12_OFFSET UNITYSDK_OFFSET(0xD3CFCD0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_13_OFFSET UNITYSDK_OFFSET(0xD3C20D0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_14_OFFSET UNITYSDK_OFFSET(0xD3D2F00)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_15_OFFSET UNITYSDK_OFFSET(0xD3CFCE0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_16_OFFSET UNITYSDK_OFFSET(0xD3CCC80)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_17_OFFSET UNITYSDK_OFFSET(0xD3CEDE0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_18_OFFSET UNITYSDK_OFFSET(0xD3D2F20)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_19_OFFSET UNITYSDK_OFFSET(0xD3CCC60)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_1_OFFSET UNITYSDK_OFFSET(0xD3D4810)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_20_OFFSET UNITYSDK_OFFSET(0xD3D2B40)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_21_OFFSET UNITYSDK_OFFSET(0xD3D4820)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_22_OFFSET UNITYSDK_OFFSET(0xD3CDEA0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_23_OFFSET UNITYSDK_OFFSET(0xD3CC0A0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_24_OFFSET UNITYSDK_OFFSET(0xD3CE350)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_2_OFFSET UNITYSDK_OFFSET(0xD3CEE90)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_3_OFFSET UNITYSDK_OFFSET(0xD3CC4D0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_4_OFFSET UNITYSDK_OFFSET(0xD3D2B30)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_5_OFFSET UNITYSDK_OFFSET(0xD3D3B80)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_6_OFFSET UNITYSDK_OFFSET(0xD3D3120)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_7_OFFSET UNITYSDK_OFFSET(0xD3CDE80)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_8_OFFSET UNITYSDK_OFFSET(0xD3C2270)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_9_OFFSET UNITYSDK_OFFSET(0xD3CC800)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INIT_B__138_0_OFFSET UNITYSDK_OFFSET(0xD3CA6D0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__START_B__155_0_OFFSET UNITYSDK_OFFSET(0xD3C8F20)

namespace miHoYo::HYG::MultiplayerGames
{
	inline static constexpr unsigned int RhythmShowTimeline_TypeDefinitionIndex = 18319;

	class RhythmShowTimeline : public ::miHoYo::HYG::MultiplayerGames::GameTimeline
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>** StaticGet_playerRandomPoseMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(RhythmShowTimeline_TypeDefinitionIndex)->GetStaticField(0x10BB0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>** StaticGet_npcRandomPoseMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(RhythmShowTimeline_TypeDefinitionIndex)->GetStaticField(0x10BB8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::Proto::EnumBeatGrade, ::System::UInt32>** StaticGet_gradeToWEvent()
		{
			return (::System::Collections::Generic::Dictionary_2<::Proto::EnumBeatGrade, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(RhythmShowTimeline_TypeDefinitionIndex)->GetStaticField(0x10BC0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::MultiplayerGames::GameInput, ::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet_poseToGreatATLMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::MultiplayerGames::GameInput, ::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(RhythmShowTimeline_TypeDefinitionIndex)->GetStaticField(0x10BC8, 2);
		}
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::MultiplayerGames::MarkerType>** StaticGet_importantMarkerList()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::MultiplayerGames::MarkerType>**)Il2CppClass::FromTypeDefinitionIndex(RhythmShowTimeline_TypeDefinitionIndex)->GetStaticField(0x10BD0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::MultiplayerGames::GameInput, ::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet_poseToATLMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::MultiplayerGames::GameInput, ::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(RhythmShowTimeline_TypeDefinitionIndex)->GetStaticField(0x10BD8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::MultiplayerGames::GameInput, ::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet_poseToPerfectATLMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::MultiplayerGames::GameInput, ::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(RhythmShowTimeline_TypeDefinitionIndex)->GetStaticField(0x10BE0, 2);
		}
		// static const ::System::Int32 PlatformAtlEndBlockIndex = 0x2; // 0x0
		// static const ::System::String* PlatformSpotLightVfxPath; // 0x0
		// static const ::System::Single PunishInterval; // 0x0
		// static const ::System::Single AudioStartTimeoutSeconds; // 0x0
		// static const ::System::Single PlayPositionFailureTimeoutSeconds; // 0x0
		// static const ::System::Single DancingUiCheckIntervalSeconds; // 0x0
		// static const ::System::Single SeekLandTimeout; // 0x0
		// static const ::System::Int32 SeekRetryMax = 0x3; // 0x0
		// static const ::System::Single DriftResyncThreshold; // 0x0
		// static const ::System::Int32 DriftConfirmCount = 0x2; // 0x0
		// static const ::System::Int32 DriftResyncMax = 0x2; // 0x0
		// static const ::System::Single DriftEndGuard; // 0x0
		// static const ::System::Single BehaviourUpdateInterval; // 0x0
		::System::Collections::Generic::List_1<::BC975D46DACB452F>* activedRegions; // 0x18
		::System::Random* random; // 0x20
		::System::Collections::Generic::List_1<::BC975D46DACB452F>* pendingToRemoveRegions; // 0x28
		::System::Collections::Generic::List_1<::A34060C042A5C462>* floorRegions; // 0x30
		::System::Action* OnStarted; // 0x38
		::MonoBPMVisualizer* bpmVisualizer; // 0x40
		::B2EBEBDF4AA13F0E* pose1GreatHandler; // 0x48
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* inGamePlayersComboCount; // 0x50
		::B2EBEBDF4AA13F0E* wrongInputHandler; // 0x58
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::MultiplayerGames::MarkerType, ::miHoYo::HYG::MultiplayerGames::GameActionBase*>* markerActionMap; // 0x60
		::System::Collections::Generic::List_1<::BC975D46DACB452F>* pendingToRemoveCheerRegions; // 0x68
		::B2EBEBDF4AA13F0E* pose3GreatHandler; // 0x70
		::Il2CppArray<::miHoYo::HYG::Entities::Entity>* playerPlatforms; // 0x78
		::System::Collections::Generic::HashSet_1<::System::Int32>* finalizedRegionIndices; // 0x80
		::System::Collections::Generic::List_1<::F0FF5184FE5B352A>* pendingToRemovePoints; // 0x88
		::miHoYo::HYG::UI::SceneActivityInputContext* _dancingPageContext; // 0x90
		::miHoYo::HYG::GameSceneServerData* serverData; // 0x98
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::Entity>* inGamePlayersUidMap; // 0xA0
		::miHoYo::HYG::Entities::EntityManager* entityManager; // 0xA8
		::B2EBEBDF4AA13F0E* errorInputHandler; // 0xB0
		::System::Collections::Generic::List_1<::BC975D46DACB452F>* cheerRegions; // 0xB8
		::Il2CppArray<::miHoYo::HYG::VFXHandle>* playerPlatformSpotLightHandles; // 0xC0
		::B2EBEBDF4AA13F0E* pose2GreatHandler; // 0xC8
		::System::Collections::Generic::List_1<::BC975D46DACB452F>* regions; // 0xD0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::UInt32>*>*>* rawRandomPool; // 0xD8
		::System::Collections::Generic::List_1<::BC975D46DACB452F>* activedCheerRegions; // 0xE0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::UInt32>*>*>* curRandomPool; // 0xE8
		::B2EBEBDF4AA13F0E* pose3PerfectHandler; // 0xF0
		::B2EBEBDF4AA13F0E* anyInputHandler; // 0xF8
		::System::Collections::Generic::List_1<::F0FF5184FE5B352A>* points; // 0x100
		::B2EBEBDF4AA13F0E* pose2PerfectHandler; // 0x108
		::UnityEngine::GameObject* visualizerObject; // 0x110
		::B2EBEBDF4AA13F0E* pose1PerfectHandler; // 0x118
		::System::Boolean _audioFailure; // 0x120
		::System::Boolean _waitingForAudioStart; // 0x121
		::System::Boolean _isApplicationPaused; // 0x122
		::System::Boolean _hasFinished; // 0x123
		::System::UInt32 lastReportedCombo; // 0x124
		::System::Single _playPositionFailureStart; // 0x128
		::System::UInt32 wEventGuid; // 0x12C
		::System::Int64 _seekAtPostEventMs; // 0x130
		::miHoYo::HYG::Entities::Entity npc; // 0x138
		::System::Single _syncLogTime; // 0x148
		::System::Single nextUIPointPos; // 0x14C
		::System::Single _seekIssuePos; // 0x150
		::System::Single swayTime; // 0x154
		::System::Single _applicationPauseStart; // 0x158
		::System::UInt32 musicId; // 0x15C
		::System::UInt32 state; // 0x160
		::System::Single _GreatRegionWidth_k__BackingField; // 0x164
		::miHoYo::HYG::Entities::Entity player; // 0x168
		::System::Single _seekTarget; // 0x178
		::System::Single nextBehaviourUpdateTime; // 0x17C
		::System::UInt32 lastReportedScore; // 0x180
		::System::UInt32 lastReportedGood; // 0x184
		::miHoYo::HYG::Entities::Entity bigScreen; // 0x188
		::System::Int32 _driftHitCount; // 0x198
		::System::UInt32 lastReportedMiss; // 0x19C
		::miHoYo::HYG::Entities::Entity npcPlatform; // 0x1A0
		::System::Single phaseUiMarkerPos; // 0x1B0
		::System::UInt32 missCnt; // 0x1B4
		::System::Single _CheerRegionWidth_k__BackingField; // 0x1B8
		::System::Single _audioStartDeadline; // 0x1BC
		::System::UInt32 lastReportedPerfect; // 0x1C0
		::System::UInt32 BPM; // 0x1C4
		::System::UInt32 playingId; // 0x1C8
		::System::Single _postEventRealtime; // 0x1CC
		::System::UInt32 uiHintCount; // 0x1D0
		::System::Single _nextDancingUiCheck; // 0x1D4
		::System::Single musicLength; // 0x1D8
		::System::Boolean _verifyStartSeek; // 0x1DC
		::System::Boolean inPunish; // 0x1DD
		::System::Byte _padding0[0x2];
		::System::Int32 _driftResyncCount; // 0x1E0
		::System::Single _seekLead; // 0x1E4
		::miHoYo::HYG::VFXHandle npcPlatformSpotLightHandle; // 0x1E8
		::System::UInt32 perfectCnt; // 0x1F8
		::System::Single _inputRejectLogTime; // 0x1FC
		::System::Int32 _seekRetryCount; // 0x200
		::System::Single punishTime; // 0x204
		::miHoYo::HYG::GameSceneAccessor scene; // 0x208
		::System::UInt32 visualizerHandle; // 0x210
		::System::UInt32 difficulty; // 0x214
		::System::Nullable_1<::System::Int32> pendingErrorScoreRegionIndex; // 0x218
		::System::Single _seekIssueTime; // 0x220
		::System::UInt32 goodCnt; // 0x224
		::System::Single _PerfectRegionWidth_k__BackingField; // 0x228
		::System::Single curPos; // 0x22C
		::System::Single lastPos; // 0x230
		::System::UInt32 stateGroup; // 0x234
		::System::UInt32 comboCount; // 0x238
		::System::Boolean isPractice; // 0x23C
		::System::Boolean isFinish; // 0x23D
		::System::Boolean showUIPoint; // 0x23E
		::System::Byte _padding1[0x1];
		::System::Single _CheerHintLeadTime_k__BackingField; // 0x240
		::System::Single swayInterval; // 0x244

		::System::Void _ctor(::System::UInt32 F97F9096FCB3115B, ::System::UInt32 F600F5647CBAA79F, ::System::Boolean F74F70993B8CFFA7, ::System::UInt32 B5B5722472CFCB48, ::Il2CppArray<::miHoYo::HYG::Entities::Entity>* B773000B510C0D15, ::miHoYo::HYG::Entities::Entity B44A9560447D6EFC, ::miHoYo::HYG::SceneActivity::DanceDifficultySettings* A305BC67AAC7835E, ::System::Single A71DDA30E5A0CFCB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::Il2CppArray<::miHoYo::HYG::Entities::Entity>*, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::SceneActivity::DanceDifficultySettings*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__CTOR_OFFSET))(this, F97F9096FCB3115B, F600F5647CBAA79F, F74F70993B8CFFA7, B5B5722472CFCB48, B773000B510C0D15, B44A9560447D6EFC, A305BC67AAC7835E, A71DDA30E5A0CFCB);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__CCTOR_OFFSET))();
		}

		::System::Void RegisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_REGISTERMSGHANDLER_OFFSET))(this);
		}

		::System::Void Great(::miHoYo::HYG::MultiplayerGames::GameInput ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MultiplayerGames::GameInput))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_GREAT_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void _InitActionAndHandler_b__143_13()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_13_OFFSET))(this);
		}

		::System::Void _InitActionAndHandler_b__143_8()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_8_OFFSET))(this);
		}

		::System::Void set_PerfectRegionWidth(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_SET_PERFECTREGIONWIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Init(::System::Int64 A46A9CD903CD06C3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_INIT_OFFSET))(this, A46A9CD903CD06C3);
		}

		::System::Void RetrySeek(::System::Single AF78CCBDE604A425, ::System::Single F42BD22B439C9AB7, ::System::Single BEA2E3486AF2303B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_RETRYSEEK_OFFSET))(this, AF78CCBDE604A425, F42BD22B439C9AB7, BEA2E3486AF2303B);
		}

		::System::Single get_PerfectRegionWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_GET_PERFECTREGIONWIDTH_OFFSET))(this);
		}

		::System::Void Error(::miHoYo::HYG::MultiplayerGames::GameInput ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MultiplayerGames::GameInput))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_ERROR_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void _Start_b__155_0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean B43ACA30C7AD4716, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__START_B__155_0_OFFSET))(this, A558629AC86B2EC8, B43ACA30C7AD4716, E60C781D5FF2FD9B, BE688BEEBC74A929);
		}

		::System::Void OnClick(::System::UInt32 ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_ONCLICK_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::miHoYo::HYG::UI::SceneActivityInputContext* GetDancingPageContext(::System::Single AF78CCBDE604A425)
		{
			return ((::miHoYo::HYG::UI::SceneActivityInputContext*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_GETDANCINGPAGECONTEXT_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Void Input(::miHoYo::HYG::MultiplayerGames::GameInput ED98CF975E7FF3B0, ::System::Single AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MultiplayerGames::GameInput, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_INPUT_OFFSET))(this, ED98CF975E7FF3B0, AF78CCBDE604A425);
		}

		::System::Void set_GreatRegionWidth(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_SET_GREATREGIONWIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Miss(::miHoYo::HYG::MultiplayerGames::RhythmShowTimeline_MissSource FF234AD3F764F6AB, ::System::Int32 F86370236E72A77F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MultiplayerGames::RhythmShowTimeline_MissSource, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_MISS_OFFSET))(this, FF234AD3F764F6AB, F86370236E72A77F);
		}

		::System::Single GetCurrentPos()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_GETCURRENTPOS_OFFSET))(this);
		}

		::System::Void HandlePlayerLeft(::System::UInt32 A4B2482ACF53D42D)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_HANDLEPLAYERLEFT_OFFSET))(this, A4B2482ACF53D42D);
		}

		::System::Void _Init_b__138_0(::miHoYo::HYG::Audio::EventAsset* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INIT_B__138_0_OFFSET))(this, F01894C7D94557FD);
		}

		::System::Void FailAudioPlayback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_FAILAUDIOPLAYBACK_OFFSET))(this);
		}

		::System::Void Finish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_FINISH_OFFSET))(this);
		}

		::System::Void _InitActionAndHandler_b__143_23()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_23_OFFSET))(this);
		}

		::System::Void CleanupPlayerAtl(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_CLEANUPPLAYERATL_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void _InitActionAndHandler_b__143_10()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_10_OFFSET))(this);
		}

		::System::Void SetNpcPlatformLit(::System::Boolean AFA88AEF7B16E260)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_SETNPCPLATFORMLIT_OFFSET))(this, AFA88AEF7B16E260);
		}

		::System::Void ApplyStickyPoseAtlOnly(::miHoYo::HYG::MultiplayerGames::MarkerType F9DD6C999F8067EC)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MultiplayerGames::MarkerType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_APPLYSTICKYPOSEATLONLY_OFFSET))(this, F9DD6C999F8067EC);
		}

		::System::Void _InitActionAndHandler_b__143_11()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_11_OFFSET))(this);
		}

		::System::Void _InitActionAndHandler_b__143_3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_3_OFFSET))(this);
		}

		::System::Boolean OnCheerClick(::miHoYo::HYG::MultiplayerGames::GameInput ED98CF975E7FF3B0)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::MultiplayerGames::GameInput))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_ONCHEERCLICK_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void _InitActionAndHandler_b__143_9()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_9_OFFSET))(this);
		}

		::System::Void Perfect(::miHoYo::HYG::MultiplayerGames::GameInput ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MultiplayerGames::GameInput))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_PERFECT_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean TryGetRawPos(::System::Single& AF78CCBDE604A425)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_TRYGETRAWPOS_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Void set_CheerRegionWidth(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_SET_CHEERREGIONWIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _InitActionAndHandler_b__143_19()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_19_OFFSET))(this);
		}

		::System::Void _InitActionAndHandler_b__143_16()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_16_OFFSET))(this);
		}

		::System::Boolean get_IsFinish()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_GET_ISFINISH_OFFSET))(this);
		}

		::System::Void Combo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_COMBO_OFFSET))(this);
		}

		::System::Void ComboBreak()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_COMBOBREAK_OFFSET))(this);
		}

		::System::Void OnDanceActionNotify(::Proto::SceneActivityDanceCompetitionActionNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityDanceCompetitionActionNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_ONDANCEACTIONNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void LogAudioTrace(::System::String* B68FE63E3C4511BA, ::System::Int64 A5CE9CBAA6D2358D, ::System::UInt32 F919A3EB9C22FA35)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int64, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_LOGAUDIOTRACE_OFFSET))(this, B68FE63E3C4511BA, A5CE9CBAA6D2358D, F919A3EB9C22FA35);
		}

		::System::Void UpdateSeek(::System::Single AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_UPDATESEEK_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Void _InitActionAndHandler_b__143_7()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_7_OFFSET))(this);
		}

		::System::Void Wrong(::miHoYo::HYG::MultiplayerGames::GameInput ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MultiplayerGames::GameInput))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_WRONG_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_CheerHintLeadTime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_SET_CHEERHINTLEADTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _InitActionAndHandler_b__143_22()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_22_OFFSET))(this);
		}

		::System::Void _InitActionAndHandler_b__143_24()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_24_OFFSET))(this);
		}

		::System::Boolean InitCfg(::System::Int64 F4844B65682B98AA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_INITCFG_OFFSET))(this, F4844B65682B98AA);
		}

		::System::Void _InitActionAndHandler_b__143_17()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_17_OFFSET))(this);
		}

		::System::Void _InitActionAndHandler_b__143_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_2_OFFSET))(this);
		}

		::System::Single get_GreatRegionWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_GET_GREATREGIONWIDTH_OFFSET))(this);
		}

		::System::Void ResetDriftCheck()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_RESETDRIFTCHECK_OFFSET))(this);
		}

		::System::Void InitRandomPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_INITRANDOMPOOL_OFFSET))(this);
		}

		::System::Void ClearSeek()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_CLEARSEEK_OFFSET))(this);
		}

		::System::Void _InitActionAndHandler_b__143_12()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_12_OFFSET))(this);
		}

		::System::Void _InitActionAndHandler_b__143_15()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_15_OFFSET))(this);
		}

		::System::Void AlignUiBeatClock(::System::Single AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_ALIGNUIBEATCLOCK_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Boolean get_CanStart()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_GET_CANSTART_OFFSET))(this);
		}

		::System::Void CleanupWaveformVisualizer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_CLEANUPWAVEFORMVISUALIZER_OFFSET))(this);
		}

		::System::Void OpenDancingPageForCurrentPhase(::System::Nullable_1<::System::Single> EC2CE06321408EA6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_OPENDANCINGPAGEFORCURRENTPHASE_OFFSET))(this, EC2CE06321408EA6);
		}

		::System::Void LogTrace(::System::String* E69733F733EB6B08, ::System::String* BB78E6FF30C50DDC, ::System::Boolean F582A90C285D8263)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_LOGTRACE_OFFSET))(this, E69733F733EB6B08, BB78E6FF30C50DDC, F582A90C285D8263);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_TICK_OFFSET))(this);
		}

		::System::Void TryReportRhythmBehaviourArgs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_TRYREPORTRHYTHMBEHAVIOURARGS_OFFSET))(this);
		}

		::System::Boolean get_HasAudioFailure()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_GET_HASAUDIOFAILURE_OFFSET))(this);
		}

		::Il2CppArray<::System::UInt32>* GetRandomMarkerByRegionId(::System::UInt32 FB4A3C55DE66C4A2)
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_GETRANDOMMARKERBYREGIONID_OFFSET))(this, FB4A3C55DE66C4A2);
		}

		::System::Void ApplyStickyVisualStateBefore(::System::Single E98DF407115C18BB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_APPLYSTICKYVISUALSTATEBEFORE_OFFSET))(this, E98DF407115C18BB);
		}

		::System::Boolean UpdatePlayPosition(::System::Boolean B74AED9BC4F0ABA0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_UPDATEPLAYPOSITION_OFFSET))(this, B74AED9BC4F0ABA0);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_START_OFFSET))(this);
		}

		::System::Void PruneTimelineBefore(::System::Single E98DF407115C18BB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_PRUNETIMELINEBEFORE_OFFSET))(this, E98DF407115C18BB);
		}

		::System::Void MarkResumed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_MARKRESUMED_OFFSET))(this);
		}

		::System::Void _InitActionAndHandler_b__143_4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_4_OFFSET))(this);
		}

		::System::Void _InitActionAndHandler_b__143_20()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_20_OFFSET))(this);
		}

		::System::Boolean ResyncTo(::System::Int64 F6E83C13C1A6EE84, ::System::Boolean EF81B6D790442C37)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_RESYNCTO_OFFSET))(this, F6E83C13C1A6EE84, EF81B6D790442C37);
		}

		::System::Void _InitActionAndHandler_b__143_14()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_14_OFFSET))(this);
		}

		::System::Single get_CheerHintLeadTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_GET_CHEERHINTLEADTIME_OFFSET))(this);
		}

		::System::Void _InitActionAndHandler_b__143_18()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_18_OFFSET))(this);
		}

		::System::Void SetApplicationPaused(::System::Boolean A73F3E90F025A03B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_SETAPPLICATIONPAUSED_OFFSET))(this, A73F3E90F025A03B);
		}

		::System::Boolean IsInGamePlayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_ISINGAMEPLAYER_OFFSET))(this);
		}

		::System::Void _InitActionAndHandler_b__143_6()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_6_OFFSET))(this);
		}

		::System::Void _InitActionAndHandler_b__143_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_0_OFFSET))(this);
		}

		::System::Single get_RemainingTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_GET_REMAININGTIME_OFFSET))(this);
		}

		::System::Void EnsureDancingPageForCurrentPhase(::System::Single EC2CE06321408EA6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_ENSUREDANCINGPAGEFORCURRENTPHASE_OFFSET))(this, EC2CE06321408EA6);
		}

		::System::Void CheckDrift(::System::Int64 EE532E8FD41E1AFC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_CHECKDRIFT_OFFSET))(this, EE532E8FD41E1AFC);
		}

		::System::Void IssueSeek(::System::Single A729875DF9D84702, ::System::Single BEA2E3486AF2303B, ::System::Single BD70F0F69EE0F98E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_ISSUESEEK_OFFSET))(this, A729875DF9D84702, BEA2E3486AF2303B, BD70F0F69EE0F98E);
		}

		::System::Collections::Generic::List_1<::System::Object*>* InitMarkers(::miHoYo::HYG::MultiplayerGames::RhythmShowTimeline_RhythmData* AB86B43DFE29D347)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::miHoYo::HYG::MultiplayerGames::RhythmShowTimeline_RhythmData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_INITMARKERS_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void _InitActionAndHandler_b__143_5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_5_OFFSET))(this);
		}

		::System::Void OnSceneActivityPlayerChanged(::System::Object* F5EFFA36D11DB5E2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_ONSCENEACTIVITYPLAYERCHANGED_OFFSET))(this, F5EFFA36D11DB5E2);
		}

		::System::Boolean CanGetPlayPos()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_CANGETPLAYPOS_OFFSET))(this);
		}

		::System::Single get_CheerRegionWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_GET_CHEERREGIONWIDTH_OFFSET))(this);
		}

		::System::Void LogSync(::System::String* ABF0A19B81CAB3C5, ::System::String* BB78E6FF30C50DDC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_LOGSYNC_OFFSET))(this, ABF0A19B81CAB3C5, BB78E6FF30C50DDC);
		}

		::System::Void _InitActionAndHandler_b__143_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_1_OFFSET))(this);
		}

		::System::Void AlignSecondaryClocks(::System::Single AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_ALIGNSECONDARYCLOCKS_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Void SetPlayerPlatformsLit(::System::Boolean AFA88AEF7B16E260)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_SETPLAYERPLATFORMSLIT_OFFSET))(this, AFA88AEF7B16E260);
		}

		::System::Void _InitActionAndHandler_b__143_21()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE__INITACTIONANDHANDLER_B__143_21_OFFSET))(this);
		}

		::System::Void UnregisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_UNREGISTERMSGHANDLER_OFFSET))(this);
		}

		::System::Void InitActionAndHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_INITACTIONANDHANDLER_OFFSET))(this);
		}
	};
}
