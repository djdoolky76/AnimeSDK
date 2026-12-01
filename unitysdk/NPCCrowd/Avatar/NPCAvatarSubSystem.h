#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCCrowd/Avatar/CrowdDitherSource.h"
#include "unitysdk/NPCCrowd/Avatar/FNPCCrowdAvatarAudioCommandFlags.h"
#include "unitysdk/NPCCrowd/Avatar/FNPCCrowdAvatarDitherCommandFlags.h"
#include "unitysdk/NPCCrowd/NPCCrowdModuleSubSystemBase.h"
#include "unitysdk/ProtoScript/TimePeriodType.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/NPCCrowd/Avatar/FNPCCrowdAvatarAudioDecisionFragment.h"
#include "unitysdk/NPCCrowd/Avatar/FNPCCrowdAvatarDitherDecisionFragment.h"
#include "unitysdk/NPCCrowd/Avatar/NPCAvatarSubSystem___c__DisplayClass32_0.h"

class FCJGEEGPFAC;
class INBIFBBJNMN;
class KPFDCOIOIKP;
class MFGAHCEBGLE;
class NPCAvatarRuntimeData;
namespace MoleMole::Battle { class Entity; }
namespace NPCCrowd { class NPCCrowdNativeDataManager; }
namespace NPCCrowd { class NPCIDGeneratorInt; }
namespace NPCCrowd::Ability { class NPCAbility; }
namespace NPCCrowd::Avatar { class NPCCrowdNativeAvatarAudioData; }
namespace NPCCrowd::Avatar { class NPCCrowdNativeAvatarDitherData; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class EventArgs; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_APPLYAUDIODECISION_OFFSET UNITYSDK_OFFSET(0x108B17D0)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_APPLYAVATARAUDIODATAORIENTED_OFFSET UNITYSDK_OFFSET(0x108B0E20)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_APPLYAVATARDITHERDATAORIENTED_OFFSET UNITYSDK_OFFSET(0x108B0B60)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_APPLYDITHERDECISION_OFFSET UNITYSDK_OFFSET(0x108B1110)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_CLEARSTATICSTATEONSUBSYSTEMREGISTRATION_OFFSET UNITYSDK_OFFSET(0x108ACF00)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_COMPLETEANDAPPLYDATAORIENTEDAVATAR_OFFSET UNITYSDK_OFFSET(0x108B0A10)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x108AD280)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_ENSURENATIVECROWDINDEX_OFFSET UNITYSDK_OFFSET(0x108AF6F0)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_GETACTIVEDITHERSOURCE_OFFSET UNITYSDK_OFFSET(0x108B1E00)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_HASAUDIOCOMMANDFLAG_OFFSET UNITYSDK_OFFSET(0x108B21B0)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_HASDITHERCOMMANDFLAG_OFFSET UNITYSDK_OFFSET(0x108B1F40)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_INITACCESSORYINFO_OFFSET UNITYSDK_OFFSET(0x108ADF30)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_INITANIMATION_OFFSET UNITYSDK_OFFSET(0x108AE210)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_INITAUDIO_OFFSET UNITYSDK_OFFSET(0x108AE070)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_INITLOOKATIK_OFFSET UNITYSDK_OFFSET(0x108AFF50)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_INIT_OFFSET UNITYSDK_OFFSET(0x108ACF80)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_ISDATAORIENTEDAVATARENABLED_OFFSET UNITYSDK_OFFSET(0x108B0960)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_MARKAVATARAUDIOCONFIGDIRTY_1_OFFSET UNITYSDK_OFFSET(0x108B08E0)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_MARKAVATARAUDIOCONFIGDIRTY_OFFSET UNITYSDK_OFFSET(0x108B07C0)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_MARKAVATARDITHERCONFIGDIRTY_1_OFFSET UNITYSDK_OFFSET(0x108B0740)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_MARKAVATARDITHERCONFIGDIRTY_OFFSET UNITYSDK_OFFSET(0x108AEAB0)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_ONBIGSCENEFLOORCHANGE_OFFSET UNITYSDK_OFFSET(0x108B3C30)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x108B3790)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_ONENTITYADD_OFFSET UNITYSDK_OFFSET(0x108AD470)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_ONENTITYREADY_OFFSET UNITYSDK_OFFSET(0x108AEBD0)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_ONENTITYREMOVE_OFFSET UNITYSDK_OFFSET(0x108B2200)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_ONMAINCITYTIMESYNCED_OFFSET UNITYSDK_OFFSET(0x108B3A50)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_REFRESHALLNPCTIMEPERIODTAGS_OFFSET UNITYSDK_OFFSET(0x108B3B00)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_RELEASEAUDIO_OFFSET UNITYSDK_OFFSET(0x108B2960)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_REMOVENATIVECROWDINDEX_OFFSET UNITYSDK_OFFSET(0x108B0660)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_SYNCLODINSTANCENATIVEINDEX_OFFSET UNITYSDK_OFFSET(0x108B0470)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_UPDATEAUDIO_OFFSET UNITYSDK_OFFSET(0x108B4170)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_UPDATEDITHERSTATE_OFFSET UNITYSDK_OFFSET(0x108B3EC0)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_UPDATE_OFFSET UNITYSDK_OFFSET(0x108B33C0)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x108B48F0)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x108B48E0)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM__INITANIMATION_G__PLAYANIMATION_32_0_OFFSET UNITYSDK_OFFSET(0x108B3CE0)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___BASE_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x108B4A70)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___BASE_INIT_OFFSET UNITYSDK_OFFSET(0x108B4A80)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x108B4B10)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___BASE_UPDATE_OFFSET UNITYSDK_OFFSET(0x108B4BA0)

namespace NPCCrowd::Avatar
{
	inline static constexpr unsigned int NPCAvatarSubSystem_TypeDefinitionIndex = 71860;

	class NPCAvatarSubSystem : public ::NPCCrowd::NPCCrowdModuleSubSystemBase
	{
	public:
		static ::Il2CppArray<::System::ValueTuple_2<::NPCCrowd::Avatar::CrowdDitherSource, ::System::Func_2<::NPCAvatarRuntimeData*, ::System::Boolean>*>>** StaticGet_DitherSourceRules()
		{
			return (::Il2CppArray<::System::ValueTuple_2<::NPCCrowd::Avatar::CrowdDitherSource, ::System::Func_2<::NPCAvatarRuntimeData*, ::System::Boolean>*>>**)Il2CppClass::FromTypeDefinitionIndex(NPCAvatarSubSystem_TypeDefinitionIndex)->GetStaticField(0x4E830);
		}
		static ::NPCCrowd::NPCIDGeneratorInt** StaticGet_IDGen()
		{
			return (::NPCCrowd::NPCIDGeneratorInt**)Il2CppClass::FromTypeDefinitionIndex(NPCAvatarSubSystem_TypeDefinitionIndex)->GetStaticField(0x4E838);
		}
		::System::Boolean _hasLastRefreshPeriod; // 0x20
		::System::Byte _padding0[0x3];
		::ProtoScript::TimePeriodType _lastRefreshPeriod; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM__CCTOR_OFFSET))();
		}

		static ::System::Void ClearStaticStateOnSubsystemRegistration()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_CLEARSTATICSTATEONSUBSYSTEMREGISTRATION_OFFSET))();
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_INIT_OFFSET))(this);
		}

		::System::Void CreateFilters(::Nap::NapECS::EcsWorld* world)
		{
			return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_CREATEFILTERS_OFFSET))(this, world);
		}

		static ::System::Void OnEntityAdd(::Nap::NapECS::EcsEntity* ecsEntity)
		{
			return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_ONENTITYADD_OFFSET))(ecsEntity);
		}

		static ::System::Void OnEntityReady(::System::UInt32 entityId)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_ONENTITYREADY_OFFSET))(entityId);
		}

		static ::System::Int32 EnsureNativeCrowdIndex(::FCJGEEGPFAC* npcComp)
		{
			return ((::System::Int32(*)(::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_ENSURENATIVECROWDINDEX_OFFSET))(npcComp);
		}

		static ::System::Void RemoveNativeCrowdIndex(::FCJGEEGPFAC* npcComp)
		{
			return ((::System::Void(*)(::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_REMOVENATIVECROWDINDEX_OFFSET))(npcComp);
		}

		static ::System::Void SyncLodInstanceNativeIndex(::FCJGEEGPFAC* npcComp)
		{
			return ((::System::Void(*)(::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_SYNCLODINSTANCENATIVEINDEX_OFFSET))(npcComp);
		}

		static ::System::Void MarkAvatarDitherConfigDirty(::FCJGEEGPFAC* npcComp)
		{
			return ((::System::Void(*)(::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_MARKAVATARDITHERCONFIGDIRTY_OFFSET))(npcComp);
		}

		static ::System::Void MarkAvatarDitherConfigDirty_1(::System::UInt32 entityId)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_MARKAVATARDITHERCONFIGDIRTY_1_OFFSET))(entityId);
		}

		static ::System::Void MarkAvatarAudioConfigDirty(::FCJGEEGPFAC* npcComp)
		{
			return ((::System::Void(*)(::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_MARKAVATARAUDIOCONFIGDIRTY_OFFSET))(npcComp);
		}

		static ::System::Void MarkAvatarAudioConfigDirty_1(::System::UInt32 entityId)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_MARKAVATARAUDIOCONFIGDIRTY_1_OFFSET))(entityId);
		}

		static ::System::Boolean IsDataOrientedAvatarEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_ISDATAORIENTEDAVATARENABLED_OFFSET))();
		}

		::System::Boolean CompleteAndApplyDataOrientedAvatar()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_COMPLETEANDAPPLYDATAORIENTEDAVATAR_OFFSET))(this);
		}

		::System::Void ApplyAvatarDitherDataOriented(::NPCCrowd::NPCCrowdNativeDataManager* nativeDataManager, ::NPCCrowd::Avatar::NPCCrowdNativeAvatarDitherData* ditherData, ::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::NPCCrowdNativeDataManager*, ::NPCCrowd::Avatar::NPCCrowdNativeAvatarDitherData*, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_APPLYAVATARDITHERDATAORIENTED_OFFSET))(this, nativeDataManager, ditherData, count);
		}

		::System::Void ApplyAvatarAudioDataOriented(::NPCCrowd::NPCCrowdNativeDataManager* nativeDataManager, ::NPCCrowd::Avatar::NPCCrowdNativeAvatarAudioData* audioData, ::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::NPCCrowdNativeDataManager*, ::NPCCrowd::Avatar::NPCCrowdNativeAvatarAudioData*, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_APPLYAVATARAUDIODATAORIENTED_OFFSET))(this, nativeDataManager, audioData, count);
		}

		static ::System::Void ApplyDitherDecision(::FCJGEEGPFAC* npcComp, ::NPCCrowd::Avatar::NPCCrowdNativeAvatarDitherData* ditherData, ::System::Int32 nativeIndex, ::NPCCrowd::Avatar::FNPCCrowdAvatarDitherDecisionFragment decision, ::NPCCrowd::Avatar::FNPCCrowdAvatarDitherCommandFlags flags)
		{
			return ((::System::Void(*)(::FCJGEEGPFAC*, ::NPCCrowd::Avatar::NPCCrowdNativeAvatarDitherData*, ::System::Int32, ::NPCCrowd::Avatar::FNPCCrowdAvatarDitherDecisionFragment, ::NPCCrowd::Avatar::FNPCCrowdAvatarDitherCommandFlags))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_APPLYDITHERDECISION_OFFSET))(npcComp, ditherData, nativeIndex, decision, flags);
		}

		static ::NPCCrowd::Avatar::CrowdDitherSource GetActiveDitherSource(::NPCAvatarRuntimeData* avatarRuntimeData)
		{
			return ((::NPCCrowd::Avatar::CrowdDitherSource(*)(::NPCAvatarRuntimeData*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_GETACTIVEDITHERSOURCE_OFFSET))(avatarRuntimeData);
		}

		static ::System::Void ApplyAudioDecision(::FCJGEEGPFAC* npcComp, ::NPCCrowd::Avatar::NPCCrowdNativeAvatarAudioData* audioData, ::System::Int32 nativeIndex, ::NPCCrowd::Avatar::FNPCCrowdAvatarAudioDecisionFragment decision, ::NPCCrowd::Avatar::FNPCCrowdAvatarAudioCommandFlags flags)
		{
			return ((::System::Void(*)(::FCJGEEGPFAC*, ::NPCCrowd::Avatar::NPCCrowdNativeAvatarAudioData*, ::System::Int32, ::NPCCrowd::Avatar::FNPCCrowdAvatarAudioDecisionFragment, ::NPCCrowd::Avatar::FNPCCrowdAvatarAudioCommandFlags))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_APPLYAUDIODECISION_OFFSET))(npcComp, audioData, nativeIndex, decision, flags);
		}

		static ::System::Boolean HasDitherCommandFlag(::NPCCrowd::Avatar::FNPCCrowdAvatarDitherCommandFlags flags, ::NPCCrowd::Avatar::FNPCCrowdAvatarDitherCommandFlags flag)
		{
			return ((::System::Boolean(*)(::NPCCrowd::Avatar::FNPCCrowdAvatarDitherCommandFlags, ::NPCCrowd::Avatar::FNPCCrowdAvatarDitherCommandFlags))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_HASDITHERCOMMANDFLAG_OFFSET))(flags, flag);
		}

		static ::System::Boolean HasAudioCommandFlag(::NPCCrowd::Avatar::FNPCCrowdAvatarAudioCommandFlags flags, ::NPCCrowd::Avatar::FNPCCrowdAvatarAudioCommandFlags flag)
		{
			return ((::System::Boolean(*)(::NPCCrowd::Avatar::FNPCCrowdAvatarAudioCommandFlags, ::NPCCrowd::Avatar::FNPCCrowdAvatarAudioCommandFlags))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_HASAUDIOCOMMANDFLAG_OFFSET))(flags, flag);
		}

		static ::System::Void OnEntityRemove(::Nap::NapECS::EcsEntity* ecsEntity)
		{
			return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_ONENTITYREMOVE_OFFSET))(ecsEntity);
		}

		::System::Void Update(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_UPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnMainCityTimeSynced(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_ONMAINCITYTIMESYNCED_OFFSET))(this, args);
		}

		::System::Void OnBigSceneFloorChange(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_ONBIGSCENEFLOORCHANGE_OFFSET))(this, args);
		}

		::System::Void RefreshAllNpcTimePeriodTags(::ProtoScript::TimePeriodType period, ::System::Boolean force)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoScript::TimePeriodType, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_REFRESHALLNPCTIMEPERIODTAGS_OFFSET))(this, period, force);
		}

		static ::System::Void InitAccessoryInfo(::FCJGEEGPFAC* npcComp)
		{
			return ((::System::Void(*)(::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_INITACCESSORYINFO_OFFSET))(npcComp);
		}

		static ::System::Void InitAnimation(::FCJGEEGPFAC* npcComp)
		{
			return ((::System::Void(*)(::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_INITANIMATION_OFFSET))(npcComp);
		}

		static ::System::Boolean InitLookAtIK(::MFGAHCEBGLE* baseDataComp, ::FCJGEEGPFAC* npcComp, ::KPFDCOIOIKP* voComp)
		{
			return ((::System::Boolean(*)(::MFGAHCEBGLE*, ::FCJGEEGPFAC*, ::KPFDCOIOIKP*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_INITLOOKATIK_OFFSET))(baseDataComp, npcComp, voComp);
		}

		static ::System::Void InitAudio(::FCJGEEGPFAC* npcComp)
		{
			return ((::System::Void(*)(::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_INITAUDIO_OFFSET))(npcComp);
		}

		static ::System::Void ReleaseAudio(::MoleMole::Battle::Entity* entity, ::FCJGEEGPFAC* npcComp)
		{
			return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_RELEASEAUDIO_OFFSET))(entity, npcComp);
		}

		static ::System::Void UpdateDitherState(::NPCCrowd::Ability::NPCAbility* ability, ::NPCAvatarRuntimeData* avatarRuntimeData, ::INBIFBBJNMN* materialComponent)
		{
			return ((::System::Void(*)(::NPCCrowd::Ability::NPCAbility*, ::NPCAvatarRuntimeData*, ::INBIFBBJNMN*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_UPDATEDITHERSTATE_OFFSET))(ability, avatarRuntimeData, materialComponent);
		}

		static ::System::Void UpdateAudio(::FCJGEEGPFAC* npcComp)
		{
			return ((::System::Void(*)(::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM_UPDATEAUDIO_OFFSET))(npcComp);
		}

		static ::System::Boolean _InitAnimation_g__PlayAnimation_32_0(::System::Int32 animID, ::System::Int32 upperID, ::NPCCrowd::Avatar::NPCAvatarSubSystem___c__DisplayClass32_0& param_2)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Int32, ::NPCCrowd::Avatar::NPCAvatarSubSystem___c__DisplayClass32_0&))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM__INITANIMATION_G__PLAYANIMATION_32_0_OFFSET))(animID, upperID, param_2);
		}

		::System::Void __base_CreateFilters(::Nap::NapECS::EcsWorld* P0)
		{
			return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___BASE_CREATEFILTERS_OFFSET))(this, P0);
		}

		::System::Void __base_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___BASE_INIT_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_Update(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___BASE_UPDATE_OFFSET))(this, P0);
		}
	};
}
