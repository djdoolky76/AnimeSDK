#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Cutscene/BaseCutsceneTask.h"
#include "unitysdk/miHoYo/HYG/Cutscene/CutsceneType.h"
#include "unitysdk/miHoYo/HYG/HYGMaterialMod/DitherSource.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"
#include "unitysdk/E27D5708930DA0C5.h"
#include "unitysdk/miHoYo/HYG/Cutscene/CutscenePreloadOptions.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAvatarCfg.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class E2199C3DE9E48E1D;
namespace Proto { class CarData; }
namespace Proto { class PlayerSyncData; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class AvatarMask; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Rendering { class VolumeProfile; }
namespace UnityEngine::Timeline { class AnimationTrack; }
namespace UnityEngine::Timeline { class TimelineAsset; }
namespace UnityEngine::Timeline { class TrackAsset; }
namespace miHoYo::HYG::Cutscene { class CutsceneManager; }
namespace miHoYo::HYG::Cutscene { class CutsceneManager_PreloadAsset; }
namespace miHoYo::HYG::Entities { class EntityManager; }
namespace miHoYo::HYG::FriendPlanet { class StaticPlanetEntityInfo; }

#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_ACTIVATECASTFORPLAYBACK_OFFSET UNITYSDK_OFFSET(0xA93A0C0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_ACTIVATEPRELOADEDBINDINGS_OFFSET UNITYSDK_OFFSET(0xA946120)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_ACTIVATIONSTANDBY_OFFSET UNITYSDK_OFFSET(0xA94B6E0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_APPLYDYNAMICACTORSHAPETRACKS_OFFSET UNITYSDK_OFFSET(0xA93D800)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_APPLYPRELOADEDPLAYBACKOPTIONS_OFFSET UNITYSDK_OFFSET(0xA94A340)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_ARESAMEDYNAMICCAST_OFFSET UNITYSDK_OFFSET(0xA93C270)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_ARESAMEOTHERPLAYERS_OFFSET UNITYSDK_OFFSET(0xA93C4B0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDAVATARINTERNAL_OFFSET UNITYSDK_OFFSET(0xA9470C0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDCARTRACKS_OFFSET UNITYSDK_OFFSET(0xA941CD0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDCASTLIST_OFFSET UNITYSDK_OFFSET(0xA9450F0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDCREATENPCSUFFIXTRACKS_OFFSET UNITYSDK_OFFSET(0xA946B50)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDCUSTOMAVATARS_OFFSET UNITYSDK_OFFSET(0xA9455A0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDDYNAMICCASTCAMERABYSHAPE_OFFSET UNITYSDK_OFFSET(0xA93EDC0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDLOCALAVATAR_OFFSET UNITYSDK_OFFSET(0xA944CE0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDMDB_OFFSET UNITYSDK_OFFSET(0xA93AA00)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDNPCROLES_OFFSET UNITYSDK_OFFSET(0xA94A4D0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDOTHERPLAYERS_OFFSET UNITYSDK_OFFSET(0xA9452F0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDPLANETTRACKS_OFFSET UNITYSDK_OFFSET(0xA940EA0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDTOOLTRACKS_OFFSET UNITYSDK_OFFSET(0xA943210)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDTRACKLISTACTIVE_OFFSET UNITYSDK_OFFSET(0xA93F020)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_CASTSTANDBY_OFFSET UNITYSDK_OFFSET(0xA93C9C0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_CLEANUPCARINSTANCE_OFFSET UNITYSDK_OFFSET(0xA93B860)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_CLEANUPCONDITIONALPREFABLOADERS_OFFSET UNITYSDK_OFFSET(0xA93F950)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_CLEANUPEARTAILANIMATIONOVERRIDES_OFFSET UNITYSDK_OFFSET(0xA9444E0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_CLEANUPPLANETINSTANCE_OFFSET UNITYSDK_OFFSET(0xA943750)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_CLEANUPTOOLINSTANCES_OFFSET UNITYSDK_OFFSET(0xA944210)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_COLLECTCASTLISTCONFIGNPCROLES_OFFSET UNITYSDK_OFFSET(0xA94A720)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_COLLECTDIRECTCARBINDPARENTS_OFFSET UNITYSDK_OFFSET(0xA942040)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_COLLECTDYNAMICCASTNPCROLES_OFFSET UNITYSDK_OFFSET(0xA94A000)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_COLLECTNPCCFGNAMEDTRACKROLES_OFFSET UNITYSDK_OFFSET(0xA93AC80)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_CREATEANDBINDCUTSCENEFAKENPC_OFFSET UNITYSDK_OFFSET(0xA93C620)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_CREATEFADETASK_OFFSET UNITYSDK_OFFSET(0xA93F7A0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_CREATEOVERRIDECLIP_OFFSET UNITYSDK_OFFSET(0xA945F00)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_DESTROY_OFFSET UNITYSDK_OFFSET(0xA93FBD0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_FETCHVOLUMEPROFILE_OFFSET UNITYSDK_OFFSET(0xA948DC0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_FINDFIRSTACTIVECARPARENT_OFFSET UNITYSDK_OFFSET(0xA942790)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_FINDTRACKBINDPARENT_OFFSET UNITYSDK_OFFSET(0xA9429A0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_FINISHFADEINCURTAINTASK_OFFSET UNITYSDK_OFFSET(0xA93B7B0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_FINISH_OFFSET UNITYSDK_OFFSET(0xA948810)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_FORCEFINISHIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xA93FC70)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_FREEAVATAR_OFFSET UNITYSDK_OFFSET(0xA944890)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_FREEMAINCAMERA_OFFSET UNITYSDK_OFFSET(0xA93B240)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GETAVATARS_OFFSET UNITYSDK_OFFSET(0xA93A660)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GETDYNAMICCASTLOGFORMISMATCH_OFFSET UNITYSDK_OFFSET(0xA93C3C0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GETLOCALPLAYERCARDATA_OFFSET UNITYSDK_OFFSET(0xA942FD0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GETPLANETFRIENDUID_OFFSET UNITYSDK_OFFSET(0xA941980)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GETPLANETLEVEL_OFFSET UNITYSDK_OFFSET(0xA941C30)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GETPRELOADMISMATCHREASON_OFFSET UNITYSDK_OFFSET(0xA93BA90)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GETSCENELOG_OFFSET UNITYSDK_OFFSET(0xA93C0F0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xA94B6D0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GET_CUTSCENETYPE_OFFSET UNITYSDK_OFFSET(0xA94CA20)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GET_ENTITYMANAGER_OFFSET UNITYSDK_OFFSET(0xA949C80)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GET_HAVEFADEOUT_OFFSET UNITYSDK_OFFSET(0xA9485A0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GET_ISFADEINTASKFINISHED_OFFSET UNITYSDK_OFFSET(0xA94CA00)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GET_ISFADEOUTTASKFINISHED_OFFSET UNITYSDK_OFFSET(0xA9485B0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GET_ISFADEOUTTASKSTARTED_OFFSET UNITYSDK_OFFSET(0xA9460F0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GET_ISFORCEFINISHED_OFFSET UNITYSDK_OFFSET(0xA946110)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GET_ISPRELOADBINDINGSREADY_OFFSET UNITYSDK_OFFSET(0xA94A710)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GET_ISREALTIMEUP_OFFSET UNITYSDK_OFFSET(0xA946B40)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_HIDEUNASSIGNEDDYNAMICACTORSLOTS_OFFSET UNITYSDK_OFFSET(0xA943820)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_INITDOF_OFFSET UNITYSDK_OFFSET(0xA93D0C0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_INITNORMALCUTSCENE_OFFSET UNITYSDK_OFFSET(0xA93F270)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_INITPRELOADEDCUTSCENE_OFFSET UNITYSDK_OFFSET(0xA94C340)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_ISDYNAMICACTORROLENAME_OFFSET UNITYSDK_OFFSET(0xA943BC0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_ISFINISHINTERNAL_OFFSET UNITYSDK_OFFSET(0xA949060)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_LATETICK_OFFSET UNITYSDK_OFFSET(0xA9485E0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_MAKEANIMITORTEMPINCACTIVE_OFFSET UNITYSDK_OFFSET(0xA948260)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_MATCHESPRELOADOPTIONS_OFFSET UNITYSDK_OFFSET(0xA94C4C0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_MATCHESPRELOAD_OFFSET UNITYSDK_OFFSET(0xA94C650)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_NORMALIZEACTORTAILANIMROLEBINDINGS_OFFSET UNITYSDK_OFFSET(0xA949190)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_ONFINISHCLEAR_OFFSET UNITYSDK_OFFSET(0xA94A900)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_ONFINISHINTERNAL_OFFSET UNITYSDK_OFFSET(0xA940450)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_ONPOSTSTART_OFFSET UNITYSDK_OFFSET(0xA948750)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_POSTSTART_OFFSET UNITYSDK_OFFSET(0xA949D00)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_PREPARECASTBINDINGS_OFFSET UNITYSDK_OFFSET(0xA93B650)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_PREPAREPRELOADBINDINGS_OFFSET UNITYSDK_OFFSET(0xA93B450)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_PREPAREPRELOADEDTIMELINE_OFFSET UNITYSDK_OFFSET(0xA948F50)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_PROCESSCONDITIONALPREFABLOADERS_OFFSET UNITYSDK_OFFSET(0xA93CDE0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_REBUILDEARTAILANIMATIONGRAPHIFDIRTY_OFFSET UNITYSDK_OFFSET(0xA939EC0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_RELEASEPRELOADEDTIMELINE_OFFSET UNITYSDK_OFFSET(0xA943D50)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_REMOVECHILDOVERRIDETRACKS_OFFSET UNITYSDK_OFFSET(0xA94BDA0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_REMOVERESERVEDEARTAILOVERRIDETRACKS_OFFSET UNITYSDK_OFFSET(0xA949B20)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_REMOVEVOLUMEPROFILE_OFFSET UNITYSDK_OFFSET(0xA93EBA0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_SETENTITYVISIBLE_OFFSET UNITYSDK_OFFSET(0xA93D6B0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_SKIP_OFFSET UNITYSDK_OFFSET(0xA94B120)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_STARTFADEINTASK_OFFSET UNITYSDK_OFFSET(0xA949F20)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_STARTFADEOUTTASK_OFFSET UNITYSDK_OFFSET(0xA939FF0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_STARTTIMELINEPREFABINTERNAL_OFFSET UNITYSDK_OFFSET(0xA93CAB0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_START_OFFSET UNITYSDK_OFFSET(0xA946F60)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_SWITCHATTACHPOINTPARENT_OFFSET UNITYSDK_OFFSET(0xA947E80)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_SYNCCARBINDPARENT_OFFSET UNITYSDK_OFFSET(0xA9468C0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_SYNCPLANETENTITYVISIBILITY_OFFSET UNITYSDK_OFFSET(0xA93D280)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_SYNCPLANETTOBINDPARENT_OFFSET UNITYSDK_OFFSET(0xA946530)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_TICKPRELOAD_OFFSET UNITYSDK_OFFSET(0xA94B560)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_TICK_OFFSET UNITYSDK_OFFSET(0xA9461C0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_TRYAPPLYPROFILE_OFFSET UNITYSDK_OFFSET(0xA93C7E0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_TRYCREATEMATCHEDIDLEOVERRIDE_OFFSET UNITYSDK_OFFSET(0xA93E500)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_TRYLOADFIRSTIDLEANIMATIONCLIP_OFFSET UNITYSDK_OFFSET(0xA945B00)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_TRYSETUPACTOREARTAILANIMOVERRIDE_OFFSET UNITYSDK_OFFSET(0xA93DC40)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK_UPDATETIMECNT_OFFSET UNITYSDK_OFFSET(0xA939BB0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK__BINDCARTRACKS_B__10_0_OFFSET UNITYSDK_OFFSET(0xA94C700)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK__CTOR_OFFSET UNITYSDK_OFFSET(0xA940050)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK__PROCESSCONDITIONALPREFABLOADERS_B__141_0_OFFSET UNITYSDK_OFFSET(0xA9485D0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_ACTIVATEPRELOADEDBINDINGS_OFFSET UNITYSDK_OFFSET(0xA94C9D0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_ACTIVATIONSTANDBY_OFFSET UNITYSDK_OFFSET(0xA949050)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_CASTSTANDBY_OFFSET UNITYSDK_OFFSET(0xA94C9F0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_FINISH_OFFSET UNITYSDK_OFFSET(0xA94B6C0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_FREEMAINCAMERA_OFFSET UNITYSDK_OFFSET(0xA946B30)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_ISFINISHINTERNAL_OFFSET UNITYSDK_OFFSET(0xA944CC0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_LATETICK_OFFSET UNITYSDK_OFFSET(0xA94C330)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_ONFINISHCLEAR_OFFSET UNITYSDK_OFFSET(0xA94B6B0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_POSTSTART_OFFSET UNITYSDK_OFFSET(0xA949C40)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_STARTTIMELINEPREFABINTERNAL_OFFSET UNITYSDK_OFFSET(0xA944CD0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xA94C4B0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_TICK_OFFSET UNITYSDK_OFFSET(0xA940E90)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_UPDATETIMECNT_OFFSET UNITYSDK_OFFSET(0xA93D7F0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutsceneTask_TypeDefinitionIndex = 3640;

	class CutsceneTask : public ::miHoYo::HYG::Cutscene::BaseCutsceneTask
	{
	public:
		// static const ::System::String* CarTrackNameDirect; // 0x0
		// static const ::System::String* CarTrackNamePrefix; // 0x0
		// static const ::System::String* PlanetTrackNamePrefix; // 0x0
		// static const ::System::UInt32 PlanetOrbitId = 0x6; // 0x0
		// static const ::System::String* _mutipleNpcSuffix; // 0x0
		// static const ::System::String* ActorTailAnimSuffix; // 0x0
		// static const ::System::String* EarOverrideTrackName; // 0x0
		// static const ::System::String* TailOverrideTrackName; // 0x0
		// static const ::System::String* OtherPlayerTrackPrefix; // 0x0
		::Il2CppArray<::System::UInt32>* _dynamicCast; // 0x150
		::UnityEngine::Rendering::VolumeProfile* _volumeProfile; // 0x158
		::UnityEngine::Transform* _activeCarBindParent; // 0x160
		::E2199C3DE9E48E1D* _fadeInTask; // 0x168
		::UnityEngine::Transform* _planetBindParent; // 0x170
		::UnityEngine::GameObject* _carInstance; // 0x178
		::UnityEngine::Timeline::TimelineAsset* _earTailOverrideTimeline; // 0x180
		::System::Collections::Generic::List_1<::Proto::PlayerSyncData*>* _otherPlayers; // 0x188
		::System::Collections::Generic::List_1<::System::Object*>* _toolInstances; // 0x190
		::System::Collections::Generic::HashSet_1<::UnityEngine::Timeline::AnimationTrack*>* _earTailOverrideBodyTracks; // 0x198
		::E2199C3DE9E48E1D* _fadeOutTask; // 0x1A0
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* _attachedGameObjects; // 0x1A8
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::Il2CppArray<::miHoYo::HYG::HYGMaterialMod::DitherSource>*>* _sourcesMap; // 0x1B0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt64>* _runtimeAvatars; // 0x1B8
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* _carBindParents; // 0x1C0
		::System::Collections::Generic::List_1<::UnityEngine::Timeline::AnimationTrack*>* _runtimeEarTailOverrideTracks; // 0x1C8
		::System::Collections::Generic::List_1<::System::UInt32>* _earTailAnimationHandles; // 0x1D0
		::System::String* _path; // 0x1D8
		::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo* _planetInfo; // 0x1E0
		::System::Int32 _castBindedCount; // 0x1E8
		::System::Single _fadeoutduration; // 0x1EC
		::System::Int32 _toolBindedCount; // 0x1F0
		::System::Single _cameraBlendDuration; // 0x1F4
		::System::Boolean _earTailAnimationGraphDirty; // 0x1F8
		::System::Boolean _planetVisible; // 0x1F9
		::System::Boolean _gpuCullingWasEnabled; // 0x1FA
		::System::Boolean _carBindPending; // 0x1FB
		::System::Single _fadeinduration; // 0x1FC
		::System::UInt32 _analyseId; // 0x200
		::System::Boolean _forceOldLightingApplied; // 0x204
		::System::Boolean _isForceFinished; // 0x205
		::System::Boolean _disableCarSphereAABB; // 0x206
		::System::Boolean _isRealTimeUp; // 0x207
		::UnityEngine::Vector3 startPos; // 0x208
		::System::Single _analyseStartTS; // 0x214
		::miHoYo::HYG::GameSceneAccessor _scene; // 0x218
		::miHoYo::HYG::Cutscene::CutsceneType _cutsceneType; // 0x220
		::System::UInt32 _carInstanceResHandle; // 0x224
		::System::Boolean _gpuCullingDisabledByCutscene; // 0x228
		::System::Boolean _applyTransform; // 0x229
		::System::Byte _padding0[0x2];
		::System::Int32 _toolTotalBindCount; // 0x22C
		::UnityEngine::Quaternion startRot; // 0x230
		::System::UInt32 _carMatResHandle; // 0x240
		::System::Int32 _castTotalBindCount; // 0x244

		::System::Void _ctor(::miHoYo::HYG::Cutscene::CutsceneManager* E2A7541B53137C75)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Cutscene::CutsceneManager*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK__CTOR_OFFSET))(this, E2A7541B53137C75);
		}

		::System::Void UpdateTimeCnt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_UPDATETIMECNT_OFFSET))(this);
		}

		::System::Void RebuildEarTailAnimationGraphIfDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_REBUILDEARTAILANIMATIONGRAPHIFDIRTY_OFFSET))(this);
		}

		::System::Void StartFadeOutTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_STARTFADEOUTTASK_OFFSET))(this);
		}

		::System::Void ActivateCastForPlayback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_ACTIVATECASTFORPLAYBACK_OFFSET))(this);
		}

		::System::Void BindMdb()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDMDB_OFFSET))(this);
		}

		::System::Void CollectNpcCfgNamedTrackRoles(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* F221389AFB880789)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_COLLECTNPCCFGNAMEDTRACKROLES_OFFSET))(this, F221389AFB880789);
		}

		::System::Void FreeMainCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_FREEMAINCAMERA_OFFSET))(this);
		}

		::System::Void PreparePreloadBindings(::miHoYo::HYG::Cutscene::CutsceneManager_PreloadAsset* BA2C1EA6E5EEDE10)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Cutscene::CutsceneManager_PreloadAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_PREPAREPRELOADBINDINGS_OFFSET))(this, BA2C1EA6E5EEDE10);
		}

		::System::Void FinishFadeInCurtainTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_FINISHFADEINCURTAINTASK_OFFSET))(this);
		}

		::System::Void CleanupCarInstance()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_CLEANUPCARINSTANCE_OFFSET))(this);
		}

		::System::String* GetPreloadMismatchReason(::E27D5708930DA0C5& EEC873111E336D0B)
		{
			return ((::System::String*(*)(::PVOID, ::E27D5708930DA0C5&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GETPRELOADMISMATCHREASON_OFFSET))(this, EEC873111E336D0B);
		}

		::System::Void CreateAndBindCutsceneFakeNpc(::UnityEngine::Transform* BC540AF61DCC47B7, ::System::UInt32 A798D77589A1327C, ::System::String* A4F6F47D30EFA2D4, ::System::String* E4E82CEED56F71F8, ::System::Collections::Generic::List_1<::UnityEngine::Timeline::TrackAsset*>* E2CC3A489672F831)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::UInt32, ::System::String*, ::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::Timeline::TrackAsset*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_CREATEANDBINDCUTSCENEFAKENPC_OFFSET))(this, BC540AF61DCC47B7, A798D77589A1327C, A4F6F47D30EFA2D4, E4E82CEED56F71F8, E2CC3A489672F831);
		}

		::System::Void TryApplyProfile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_TRYAPPLYPROFILE_OFFSET))(this);
		}

		::System::Void CastStandby(::UnityEngine::Transform* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_CASTSTANDBY_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Void StartTimelinePrefabInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_STARTTIMELINEPREFABINTERNAL_OFFSET))(this);
		}

		::System::Void SyncPlanetEntityVisibility()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_SYNCPLANETENTITYVISIBILITY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_UpdateTimeCnt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_UPDATETIMECNT_OFFSET))(this);
		}

		::System::Void ApplyDynamicActorShapeTracks(::System::Int32 AE7AAFCBC84C959D, ::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::ExcelData::BAvatarCfg F4DB853156BB16B8, ::Il2CppArray<::System::String*>* E3241A54BBEB7249, ::Il2CppArray<::System::String*>* E357ADD74F684AE3, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* F221389AFB880789)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::miHoYo::HYG::ExcelData::BAvatarCfg, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_APPLYDYNAMICACTORSHAPETRACKS_OFFSET))(this, AE7AAFCBC84C959D, A798D77589A1327C, F4DB853156BB16B8, E3241A54BBEB7249, E357ADD74F684AE3, F221389AFB880789);
		}

		::System::Void TrySetupActorEarTailAnimOverride(::System::UInt64 FFD02C3754DD2B09, ::System::Collections::Generic::List_1<::UnityEngine::Timeline::TrackAsset*>* BA9DB69F24179D3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Collections::Generic::List_1<::UnityEngine::Timeline::TrackAsset*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_TRYSETUPACTOREARTAILANIMOVERRIDE_OFFSET))(this, FFD02C3754DD2B09, BA9DB69F24179D3E);
		}

		::System::Void RemoveVolumeProfile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_REMOVEVOLUMEPROFILE_OFFSET))(this);
		}

		::System::Void BindDynamicCastCameraByShape(::miHoYo::HYG::ExcelData::BAvatarCfg F4DB853156BB16B8, ::Il2CppArray<::System::String*>* E3241A54BBEB7249)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ExcelData::BAvatarCfg, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDDYNAMICCASTCAMERABYSHAPE_OFFSET))(this, F4DB853156BB16B8, E3241A54BBEB7249);
		}

		::System::Void InitNormalCutscene(::E27D5708930DA0C5& EEC873111E336D0B)
		{
			return ((::System::Void(*)(::PVOID, ::E27D5708930DA0C5&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_INITNORMALCUTSCENE_OFFSET))(this, EEC873111E336D0B);
		}

		::System::Void CleanupConditionalPrefabLoaders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_CLEANUPCONDITIONALPREFABLOADERS_OFFSET))(this);
		}

		::System::Void InitDOF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_INITDOF_OFFSET))(this);
		}

		static ::System::Void SetEntityVisible(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Boolean A1C40090928E984D)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_SETENTITYVISIBLE_OFFSET))(EE32B1CCBFAD5A5B, A1C40090928E984D);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_DESTROY_OFFSET))(this);
		}

		::System::Void OnFinishInternal(::System::Boolean AA72C4AE06A9E3C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_ONFINISHINTERNAL_OFFSET))(this, AA72C4AE06A9E3C7);
		}

		::System::Void __iFixBaseProxy_Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_TICK_OFFSET))(this);
		}

		::System::Void BindPlanetTracks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDPLANETTRACKS_OFFSET))(this);
		}

		::System::Void BindCarTracks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDCARTRACKS_OFFSET))(this);
		}

		::System::Void BindToolTracks(::UnityEngine::Transform* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDTOOLTRACKS_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Void CleanupPlanetInstance()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_CLEANUPPLANETINSTANCE_OFFSET))(this);
		}

		::System::Void HideUnassignedDynamicActorSlots(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* F221389AFB880789)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_HIDEUNASSIGNEDDYNAMICACTORSLOTS_OFFSET))(this, F221389AFB880789);
		}

		::System::Void ReleasePreloadedTimeline()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_RELEASEPRELOADEDTIMELINE_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_IsFinishInternal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_ISFINISHINTERNAL_OFFSET))(this);
		}

		static ::System::Void GetAvatars(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* B6A8572233D2CEB5)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GETAVATARS_OFFSET))(B6A8572233D2CEB5);
		}

		static ::System::Boolean AreSameDynamicCast(::Il2CppArray<::System::UInt32>* AFCA99D64D1661F2, ::Il2CppArray<::System::UInt32>* F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_ARESAMEDYNAMICCAST_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}

		static ::System::String* GetDynamicCastLogForMismatch(::Il2CppArray<::System::UInt32>* EFB6DADA82805613)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GETDYNAMICCASTLOGFORMISMATCH_OFFSET))(EFB6DADA82805613);
		}

		::System::Void __iFixBaseProxy_StartTimelinePrefabInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_STARTTIMELINEPREFABINTERNAL_OFFSET))(this);
		}

		::System::Void PrepareCastBindings(::UnityEngine::Transform* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_PREPARECASTBINDINGS_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Void CleanupEarTailAnimationOverrides()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_CLEANUPEARTAILANIMATIONOVERRIDES_OFFSET))(this);
		}

		::System::Boolean TryCreateMatchedIdleOverride(::UnityEngine::Timeline::TimelineAsset* E0AD141993B5C6FE, ::UnityEngine::Timeline::AnimationTrack* A198DD322DEAECD7, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::GameplayTags::GameplayTag B57E102A70B224C8, ::System::String* A59F367524F2C7A3, ::System::String* AA5621F0D6C91E52, ::UnityEngine::AvatarMask* FA69CB9DC0515936)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Timeline::TimelineAsset*, ::UnityEngine::Timeline::AnimationTrack*, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::String*, ::System::String*, ::UnityEngine::AvatarMask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_TRYCREATEMATCHEDIDLEOVERRIDE_OFFSET))(this, E0AD141993B5C6FE, A198DD322DEAECD7, EE32B1CCBFAD5A5B, B57E102A70B224C8, A59F367524F2C7A3, AA5621F0D6C91E52, FA69CB9DC0515936);
		}

		::System::Boolean get_isFadeOutTaskStarted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GET_ISFADEOUTTASKSTARTED_OFFSET))(this);
		}

		::System::Boolean get_IsForceFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GET_ISFORCEFINISHED_OFFSET))(this);
		}

		::System::Void ActivatePreloadedBindings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_ACTIVATEPRELOADEDBINDINGS_OFFSET))(this);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_TICK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_FreeMainCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_FREEMAINCAMERA_OFFSET))(this);
		}

		::System::Boolean get_IsRealTimeUp()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GET_ISREALTIMEUP_OFFSET))(this);
		}

		::System::Void FreeAvatar()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_FREEAVATAR_OFFSET))(this);
		}

		static ::System::Void CreateOverrideClip(::UnityEngine::Timeline::AnimationTrack* B5FB78D0DF844180, ::UnityEngine::AnimationClip* E623DB9E5F7CB7D8, ::System::Double BE821AEA28752116, ::System::Double AFD5C6E23FE127FA)
		{
			return ((::System::Void(*)(::UnityEngine::Timeline::AnimationTrack*, ::UnityEngine::AnimationClip*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_CREATEOVERRIDECLIP_OFFSET))(B5FB78D0DF844180, E623DB9E5F7CB7D8, BE821AEA28752116, AFD5C6E23FE127FA);
		}

		::System::Void BindCreateNpcSuffixTracks(::UnityEngine::Transform* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDCREATENPCSUFFIXTRACKS_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Void BindTrackListActive(::System::String* E6E167996798AEE9, ::System::Boolean B217CC0AE429FFC3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDTRACKLISTACTIVE_OFFSET))(this, E6E167996798AEE9, B217CC0AE429FFC3);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_START_OFFSET))(this);
		}

		::UnityEngine::Transform* FindFirstActiveCarParent()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_FINDFIRSTACTIVECARPARENT_OFFSET))(this);
		}

		static ::System::Boolean AreSameOtherPlayers(::System::Collections::Generic::List_1<::Proto::PlayerSyncData*>* AFCA99D64D1661F2, ::System::Collections::Generic::List_1<::Proto::PlayerSyncData*>* F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::Proto::PlayerSyncData*>*, ::System::Collections::Generic::List_1<::Proto::PlayerSyncData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_ARESAMEOTHERPLAYERS_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}

		::System::Void SyncPlanetToBindParent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_SYNCPLANETTOBINDPARENT_OFFSET))(this);
		}

		::UnityEngine::Transform* FindTrackBindParent(::System::String* F72D4A2FDAAFB139)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_FINDTRACKBINDPARENT_OFFSET))(this, F72D4A2FDAAFB139);
		}

		::System::Void CreateFadeTask(::System::Single E279E3F72E228593, ::System::Single A3518178F6F816C1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_CREATEFADETASK_OFFSET))(this, E279E3F72E228593, A3518178F6F816C1);
		}

		::System::Void BindAvatarInternal(::UnityEngine::Transform* BC540AF61DCC47B7, ::UnityEngine::Animator* B73C8AB768456020, ::System::UInt64 FACD45542242DFC4, ::System::String* A4F6F47D30EFA2D4, ::System::String* E4E82CEED56F71F8, ::System::Collections::Generic::List_1<::UnityEngine::Timeline::TrackAsset*>* E2CC3A489672F831)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Animator*, ::System::UInt64, ::System::String*, ::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::Timeline::TrackAsset*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDAVATARINTERNAL_OFFSET))(this, BC540AF61DCC47B7, B73C8AB768456020, FACD45542242DFC4, A4F6F47D30EFA2D4, E4E82CEED56F71F8, E2CC3A489672F831);
		}

		::System::Boolean get_haveFadeOut()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GET_HAVEFADEOUT_OFFSET))(this);
		}

		::System::UInt32 GetPlanetFriendUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GETPLANETFRIENDUID_OFFSET))(this);
		}

		::System::Boolean get_isFadeOutTaskFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GET_ISFADEOUTTASKFINISHED_OFFSET))(this);
		}

		::System::UInt32 GetPlanetLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GETPLANETLEVEL_OFFSET))(this);
		}

		::System::Boolean _ProcessConditionalPrefabLoaders_b__141_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK__PROCESSCONDITIONALPREFABLOADERS_B__141_0_OFFSET))(this);
		}

		::System::Void LateTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_LATETICK_OFFSET))(this);
		}

		::System::Void SyncCarBindParent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_SYNCCARBINDPARENT_OFFSET))(this);
		}

		::System::Void OnPostStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_ONPOSTSTART_OFFSET))(this);
		}

		::System::Void BindCustomAvatars(::UnityEngine::Transform* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDCUSTOMAVATARS_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Void Finish(::System::Boolean AA72C4AE06A9E3C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_FINISH_OFFSET))(this, AA72C4AE06A9E3C7);
		}

		::Proto::CarData* GetLocalPlayerCarData()
		{
			return ((::Proto::CarData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GETLOCALPLAYERCARDATA_OFFSET))(this);
		}

		::UnityEngine::Rendering::VolumeProfile* FetchVolumeProfile()
		{
			return ((::UnityEngine::Rendering::VolumeProfile*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_FETCHVOLUMEPROFILE_OFFSET))(this);
		}

		::System::Void PreparePreloadedTimeline(::miHoYo::HYG::Cutscene::CutsceneManager_PreloadAsset* BA2C1EA6E5EEDE10)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Cutscene::CutsceneManager_PreloadAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_PREPAREPRELOADEDTIMELINE_OFFSET))(this, BA2C1EA6E5EEDE10);
		}

		::System::Void __iFixBaseProxy_ActivationStandby()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_ACTIVATIONSTANDBY_OFFSET))(this);
		}

		::System::Boolean IsFinishInternal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_ISFINISHINTERNAL_OFFSET))(this);
		}

		::System::Void NormalizeActorTailAnimRoleBindings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_NORMALIZEACTORTAILANIMROLEBINDINGS_OFFSET))(this);
		}

		::System::Void SwitchAttachPointParent(::UnityEngine::Timeline::TrackAsset* EFEB9C756E4BB98B, ::UnityEngine::Transform* F25DDB0039351D90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_SWITCHATTACHPOINTPARENT_OFFSET))(this, EFEB9C756E4BB98B, F25DDB0039351D90);
		}

		::System::Void __iFixBaseProxy_PostStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_POSTSTART_OFFSET))(this);
		}

		::System::Void BindOtherPlayers(::UnityEngine::Transform* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDOTHERPLAYERS_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Void BindLocalAvatar(::UnityEngine::Transform* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDLOCALAVATAR_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Void PostStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_POSTSTART_OFFSET))(this);
		}

		::System::Void CollectDynamicCastNpcRoles(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* F221389AFB880789)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_COLLECTDYNAMICCASTNPCROLES_OFFSET))(this, F221389AFB880789);
		}

		static ::System::Boolean TryLoadFirstIdleAnimationClip(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::GameplayTags::GameplayTag B57E102A70B224C8, ::System::String* A59F367524F2C7A3, ::UnityEngine::AnimationClip*& E623DB9E5F7CB7D8, ::System::UInt32& E6AA0B4C3B367043)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::String*, ::UnityEngine::AnimationClip*&, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_TRYLOADFIRSTIDLEANIMATIONCLIP_OFFSET))(EE32B1CCBFAD5A5B, B57E102A70B224C8, A59F367524F2C7A3, E623DB9E5F7CB7D8, E6AA0B4C3B367043);
		}

		static ::System::Boolean IsDynamicActorRoleName(::System::String* A4F6F47D30EFA2D4)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_ISDYNAMICACTORROLENAME_OFFSET))(A4F6F47D30EFA2D4);
		}

		::System::Void ApplyPreloadedPlaybackOptions(::E27D5708930DA0C5& EEC873111E336D0B)
		{
			return ((::System::Void(*)(::PVOID, ::E27D5708930DA0C5&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_APPLYPRELOADEDPLAYBACKOPTIONS_OFFSET))(this, EEC873111E336D0B);
		}

		::System::Void BindNpcRoles(::UnityEngine::Transform* BC540AF61DCC47B7, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* F221389AFB880789)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDNPCROLES_OFFSET))(this, BC540AF61DCC47B7, F221389AFB880789);
		}

		::System::Boolean get_IsPreloadBindingsReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GET_ISPRELOADBINDINGSREADY_OFFSET))(this);
		}

		static ::System::String* GetSceneLog(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
		{
			return ((::System::String*(*)(::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GETSCENELOG_OFFSET))(E15E6FFE3340D730);
		}

		::System::Void CollectCastListConfigNpcRoles(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* F221389AFB880789)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_COLLECTCASTLISTCONFIGNPCROLES_OFFSET))(this, F221389AFB880789);
		}

		::System::Void OnFinishClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_ONFINISHCLEAR_OFFSET))(this);
		}

		::System::Void Skip(::System::Boolean E7BEE68AB088DF8E, ::System::Boolean B0E53BA9B1C59F92)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_SKIP_OFFSET))(this, E7BEE68AB088DF8E, B0E53BA9B1C59F92);
		}

		::System::Void TickPreload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_TICKPRELOAD_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFinishClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_ONFINISHCLEAR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Finish(::System::Boolean BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_FINISH_OFFSET))(this, BB578268137759BE);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void ActivationStandby()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_ACTIVATIONSTANDBY_OFFSET))(this);
		}

		::System::Boolean RemoveChildOverrideTracks(::UnityEngine::Timeline::TimelineAsset* E0AD141993B5C6FE, ::UnityEngine::Timeline::AnimationTrack* EF161BAA3C9EB0E2, ::System::String* F72D4A2FDAAFB139)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Timeline::TimelineAsset*, ::UnityEngine::Timeline::AnimationTrack*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_REMOVECHILDOVERRIDETRACKS_OFFSET))(this, E0AD141993B5C6FE, EF161BAA3C9EB0E2, F72D4A2FDAAFB139);
		}

		::System::Void __iFixBaseProxy_LateTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_LATETICK_OFFSET))(this);
		}

		::System::Void InitPreloadedCutscene(::miHoYo::HYG::Cutscene::CutscenePreloadOptions& F500F9329CB960B0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Cutscene::CutscenePreloadOptions&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_INITPRELOADEDCUTSCENE_OFFSET))(this, F500F9329CB960B0);
		}

		::miHoYo::HYG::Entities::EntityManager* get_EntityManager()
		{
			return ((::miHoYo::HYG::Entities::EntityManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GET_ENTITYMANAGER_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void CleanupToolInstances()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_CLEANUPTOOLINSTANCES_OFFSET))(this);
		}

		::System::Boolean MatchesPreloadOptions(::miHoYo::HYG::Cutscene::CutscenePreloadOptions& F500F9329CB960B0)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Cutscene::CutscenePreloadOptions&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_MATCHESPRELOADOPTIONS_OFFSET))(this, F500F9329CB960B0);
		}

		::System::Void BindCastList(::UnityEngine::Transform* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_BINDCASTLIST_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Void ForceFinishImmediately(::System::Boolean AA72C4AE06A9E3C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_FORCEFINISHIMMEDIATELY_OFFSET))(this, AA72C4AE06A9E3C7);
		}

		::System::Void ProcessConditionalPrefabLoaders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_PROCESSCONDITIONALPREFABLOADERS_OFFSET))(this);
		}

		::System::Void CollectDirectCarBindParents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_COLLECTDIRECTCARBINDPARENTS_OFFSET))(this);
		}

		::System::Boolean MatchesPreload(::E27D5708930DA0C5& EEC873111E336D0B)
		{
			return ((::System::Boolean(*)(::PVOID, ::E27D5708930DA0C5&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_MATCHESPRELOAD_OFFSET))(this, EEC873111E336D0B);
		}

		::System::Void _BindCarTracks_b__10_0(::UnityEngine::GameObject* F8485DE5DDA91C0A, ::System::UInt32 B720EE5F431BC2C5, ::System::UInt32 BF26EA03752C66BC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK__BINDCARTRACKS_B__10_0_OFFSET))(this, F8485DE5DDA91C0A, B720EE5F431BC2C5, BF26EA03752C66BC);
		}

		::System::Void __iFixBaseProxy_ActivatePreloadedBindings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_ACTIVATEPRELOADEDBINDINGS_OFFSET))(this);
		}

		::System::Void MakeAnimitorTempIncactive(::UnityEngine::Transform* FC109E6EB61D841E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_MAKEANIMITORTEMPINCACTIVE_OFFSET))(this, FC109E6EB61D841E);
		}

		::System::Void __iFixBaseProxy_CastStandby(::UnityEngine::Transform* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK___IFIXBASEPROXY_CASTSTANDBY_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean get_isFadeInTaskFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GET_ISFADEINTASKFINISHED_OFFSET))(this);
		}

		::System::Boolean RemoveReservedEarTailOverrideTracks(::UnityEngine::Timeline::TimelineAsset* E0AD141993B5C6FE, ::UnityEngine::Timeline::AnimationTrack* EF161BAA3C9EB0E2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Timeline::TimelineAsset*, ::UnityEngine::Timeline::AnimationTrack*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_REMOVERESERVEDEARTAILOVERRIDETRACKS_OFFSET))(this, E0AD141993B5C6FE, EF161BAA3C9EB0E2);
		}

		::miHoYo::HYG::Cutscene::CutsceneType get_cutsceneType()
		{
			return ((::miHoYo::HYG::Cutscene::CutsceneType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_GET_CUTSCENETYPE_OFFSET))(this);
		}

		::System::Void StartFadeInTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK_STARTFADEINTASK_OFFSET))(this);
		}
	};
}
