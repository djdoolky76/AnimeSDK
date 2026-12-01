#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENPCAvatarBodyPart.h"
#include "unitysdk/NPCCrowd/Animation/MontageCommand.h"
#include "unitysdk/NPCCrowd/Animation/MontageSeqFrameTargetType.h"
#include "unitysdk/NPCCrowd/NPCCrowdModuleManagerBase.h"
#include "unitysdk/NPCCrowd/Animation/MontageSeqFrameRawData.h"
#include "unitysdk/NPCCrowd/Animation/NPCCrowdFrameKeyManager_SeqFrameRuntimeKey.h"

class FCJGEEGPFAC;
namespace NPCCrowd::Accessories { class NPCAccessory; }
namespace NPCCrowd::Animation { class NPCCrowdFrameKeyManager_SeqFrameRuntimeState; }
namespace NPCCrowd::Avatar { class NPCAvatarGOReferenceComponentInfo; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_ADDENTITYRUNTIMEKEY_OFFSET UNITYSDK_OFFSET(0x14121340)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_APPLYENTITYHIDDENPARTS_OFFSET UNITYSDK_OFFSET(0x14122A60)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_CANCELPENDINGSEQUENCEFRAMEPLAYS_OFFSET UNITYSDK_OFFSET(0x14121EF0)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_CANCELPENDINGSEQUENCEFRAMEPLAY_OFFSET UNITYSDK_OFFSET(0x1411F150)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_CLEANUPINVALIDENTITIES_OFFSET UNITYSDK_OFFSET(0x1411D610)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_CLEARALLRUNTIMESTATES_OFFSET UNITYSDK_OFFSET(0x1411DFA0)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_CONTAINSPARTSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x14122E60)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_ENQUEUEPENDINGSEQUENCEFRAMEPLAY_OFFSET UNITYSDK_OFFSET(0x141215B0)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_ENSUREAUTOTICKSTATE_OFFSET UNITYSDK_OFFSET(0x14122190)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_FINDACCESSORY_OFFSET UNITYSDK_OFFSET(0x1411E810)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_FINDPARTINFOBYTYPE_OFFSET UNITYSDK_OFFSET(0x14122990)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_FINDPARTINFO_OFFSET UNITYSDK_OFFSET(0x1411E8C0)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_GETSCALEDDELTATIME_OFFSET UNITYSDK_OFFSET(0x141227E0)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_GET_OFFSET UNITYSDK_OFFSET(0x1411D380)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_HANDLEENTEREVENT_OFFSET UNITYSDK_OFFSET(0x14120380)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_HANDLEEXITEVENT_OFFSET UNITYSDK_OFFSET(0x141207A0)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_HANDLEMONTAGESEQUENCEKEYCOMMANDSTATIC_OFFSET UNITYSDK_OFFSET(0x1411F4C0)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_HANDLEMONTAGESEQUENCEKEYCOMMAND_OFFSET UNITYSDK_OFFSET(0x1411F590)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_HANDLETICKEVENT_OFFSET UNITYSDK_OFFSET(0x14120590)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_HASTARGETSEQUENCEFRAMECONFIG_OFFSET UNITYSDK_OFFSET(0x1411E440)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x1411D500)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_ISLODPRELOADFINISHED_OFFSET UNITYSDK_OFFSET(0x14121550)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1411DEF0)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_PREUPDATE_OFFSET UNITYSDK_OFFSET(0x1411D5B0)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_RELEASEENTITYLAYERRUNTIMESTATES_OFFSET UNITYSDK_OFFSET(0x1411FFA0)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_RELEASEENTITYRUNTIMESTATES_OFFSET UNITYSDK_OFFSET(0x1411F8C0)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_REMOVEENTITYRUNTIMEKEY_OFFSET UNITYSDK_OFFSET(0x141221F0)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_RESOLVETARGETGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1411F1D0)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_RESTOREALLHIDDENPARTS_OFFSET UNITYSDK_OFFSET(0x14122600)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_RESTOREENTITYHIDDENPARTS_OFFSET UNITYSDK_OFFSET(0x14122370)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_STOPANDREMOVERUNTIMESTATE_OFFSET UNITYSDK_OFFSET(0x14121010)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_TICKPENDINGSEQUENCEFRAMEPLAYS_OFFSET UNITYSDK_OFFSET(0x1411D830)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_TRYCREATEORDELAYSEQUENCEFRAMEPLAYER_1_OFFSET UNITYSDK_OFFSET(0x14120BA0)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_TRYCREATEORDELAYSEQUENCEFRAMEPLAYER_OFFSET UNITYSDK_OFFSET(0x1411EAD0)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_TRYCREATEORREFRESHSEQUENCEFRAMEPLAYERNOW_OFFSET UNITYSDK_OFFSET(0x14121A80)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_TRYCREATESEQUENCEFRAMEPLAYERNOW_OFFSET UNITYSDK_OFFSET(0x14121820)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_TRYENSURERUNTIMESTATE_OFFSET UNITYSDK_OFFSET(0x14120990)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_TRYGETNPCCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1411E5D0)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_TRYGETSEQUENCEFRAMECLIPDATA_OFFSET UNITYSDK_OFFSET(0x1411FB40)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_TRYPLAYTARGETSEQUENCEFRAME_OFFSET UNITYSDK_OFFSET(0x1411E990)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_TRYSTOPTARGETSEQUENCEFRAME_OFFSET UNITYSDK_OFFSET(0x1411EE40)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_UPDATESEQUENCEPARTVISIBILITY_OFFSET UNITYSDK_OFFSET(0x14120210)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14123120)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x14122EE0)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER___BASE_INIT_OFFSET UNITYSDK_OFFSET(0x14123180)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14123210)
#define NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER___BASE_PREUPDATE_OFFSET UNITYSDK_OFFSET(0x141232A0)

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int NPCCrowdFrameKeyManager_TypeDefinitionIndex = 79280;

	class NPCCrowdFrameKeyManager : public ::NPCCrowd::NPCCrowdModuleManagerBase
	{
	public:
		static ::System::Action_1<::NPCCrowd::Animation::MontageCommand>** StaticGet_SequenceKeyCommandListener()
		{
			return (::System::Action_1<::NPCCrowd::Animation::MontageCommand>**)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdFrameKeyManager_TypeDefinitionIndex)->GetStaticField(0x4C3B0);
		}
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::Object*>*>* _entityRuntimeKeyMap; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* _pendingSeqFramePlayRemoveBuffer; // 0x20
		::System::Collections::Generic::List_1<::System::UInt32>* _entityRemoveBuffer; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* _runtimeStateMap; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _entityPartHideStateMap; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* _pendingSeqFramePlayMap; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER__CCTOR_OFFSET))();
		}

		static ::NPCCrowd::Animation::NPCCrowdFrameKeyManager* Get()
		{
			return ((::NPCCrowd::Animation::NPCCrowdFrameKeyManager*(*)())((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_GET_OFFSET))();
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_INIT_OFFSET))(this);
		}

		::System::Void PreUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_PREUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean HasTargetSequenceFrameConfig(::System::UInt32 entityId, ::NPCCrowd::Animation::MontageSeqFrameTargetType targetType, ::System::Int32 targetId, ::System::String*& textureSheetKey)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::NPCCrowd::Animation::MontageSeqFrameTargetType, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_HASTARGETSEQUENCEFRAMECONFIG_OFFSET))(this, entityId, targetType, targetId, textureSheetKey);
		}

		::System::Boolean TryPlayTargetSequenceFrame(::System::UInt32 entityId, ::NPCCrowd::Animation::MontageSeqFrameTargetType targetType, ::System::Int32 targetId, ::System::String* textureSheetKey, ::System::Boolean loop, ::System::Single startTime)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::NPCCrowd::Animation::MontageSeqFrameTargetType, ::System::Int32, ::System::String*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_TRYPLAYTARGETSEQUENCEFRAME_OFFSET))(this, entityId, targetType, targetId, textureSheetKey, loop, startTime);
		}

		::System::Boolean TryStopTargetSequenceFrame(::System::UInt32 entityId, ::NPCCrowd::Animation::MontageSeqFrameTargetType targetType, ::System::Int32 targetId)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::NPCCrowd::Animation::MontageSeqFrameTargetType, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_TRYSTOPTARGETSEQUENCEFRAME_OFFSET))(this, entityId, targetType, targetId);
		}

		static ::System::Void HandleMontageSequenceKeyCommandStatic(::NPCCrowd::Animation::MontageCommand command)
		{
			return ((::System::Void(*)(::NPCCrowd::Animation::MontageCommand))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_HANDLEMONTAGESEQUENCEKEYCOMMANDSTATIC_OFFSET))(command);
		}

		::System::Void HandleMontageSequenceKeyCommand(::NPCCrowd::Animation::MontageCommand command)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::MontageCommand))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_HANDLEMONTAGESEQUENCEKEYCOMMAND_OFFSET))(this, command);
		}

		::System::Boolean TryGetSequenceFrameClipData(::FCJGEEGPFAC* npcComp, ::NPCCrowd::Animation::MontageCommand command, ::NPCCrowd::Animation::MontageSeqFrameRawData& clipData, ::System::Single& montagePlaySpeed)
		{
			return ((::System::Boolean(*)(::PVOID, ::FCJGEEGPFAC*, ::NPCCrowd::Animation::MontageCommand, ::NPCCrowd::Animation::MontageSeqFrameRawData&, ::System::Single&))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_TRYGETSEQUENCEFRAMECLIPDATA_OFFSET))(this, npcComp, command, clipData, montagePlaySpeed);
		}

		::System::Void HandleEnterEvent(::FCJGEEGPFAC* npcComp, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeKey runtimeKey, ::System::Int32 layerIndex, ::NPCCrowd::Animation::MontageSeqFrameRawData clipData, ::System::Single montagePlaySpeed)
		{
			return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeKey, ::System::Int32, ::NPCCrowd::Animation::MontageSeqFrameRawData, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_HANDLEENTEREVENT_OFFSET))(this, npcComp, runtimeKey, layerIndex, clipData, montagePlaySpeed);
		}

		::System::Void HandleTickEvent(::FCJGEEGPFAC* npcComp, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeKey runtimeKey, ::System::Int32 layerIndex, ::NPCCrowd::Animation::MontageSeqFrameRawData clipData, ::System::Single montagePlaySpeed)
		{
			return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeKey, ::System::Int32, ::NPCCrowd::Animation::MontageSeqFrameRawData, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_HANDLETICKEVENT_OFFSET))(this, npcComp, runtimeKey, layerIndex, clipData, montagePlaySpeed);
		}

		::System::Void HandleExitEvent(::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeKey runtimeKey, ::System::Int32 layerIndex)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeKey, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_HANDLEEXITEVENT_OFFSET))(this, runtimeKey, layerIndex);
		}

		::System::Boolean TryEnsureRuntimeState(::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeKey runtimeKey, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeState*& runtimeState)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeKey, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeState*&))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_TRYENSURERUNTIMESTATE_OFFSET))(this, runtimeKey, runtimeState);
		}

		::System::Boolean TryCreateOrDelaySequenceFramePlayer(::FCJGEEGPFAC* npcComp, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeKey runtimeKey, ::System::String* textureSheetKey, ::System::Single playStartTime, ::System::Single playbackSpeed)
		{
			return ((::System::Boolean(*)(::PVOID, ::FCJGEEGPFAC*, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeKey, ::System::String*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_TRYCREATEORDELAYSEQUENCEFRAMEPLAYER_OFFSET))(this, npcComp, runtimeKey, textureSheetKey, playStartTime, playbackSpeed);
		}

		::System::Boolean TryCreateOrDelaySequenceFramePlayer_1(::FCJGEEGPFAC* npcComp, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeKey runtimeKey, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeState* runtimeState, ::NPCCrowd::Animation::MontageSeqFrameRawData clipData, ::System::Single playbackSpeed, ::System::Int32 activeLayer)
		{
			return ((::System::Boolean(*)(::PVOID, ::FCJGEEGPFAC*, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeKey, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeState*, ::NPCCrowd::Animation::MontageSeqFrameRawData, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_TRYCREATEORDELAYSEQUENCEFRAMEPLAYER_1_OFFSET))(this, npcComp, runtimeKey, runtimeState, clipData, playbackSpeed, activeLayer);
		}

		::System::Boolean TryCreateOrRefreshSequenceFramePlayerNow(::UnityEngine::GameObject* targetGo, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeState* runtimeState, ::System::String* textureSheetKey, ::System::Single playStartTime, ::System::Boolean loop, ::System::Single playbackSpeed)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeState*, ::System::String*, ::System::Single, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_TRYCREATEORREFRESHSEQUENCEFRAMEPLAYERNOW_OFFSET))(this, targetGo, runtimeState, textureSheetKey, playStartTime, loop, playbackSpeed);
		}

		::System::Boolean TryCreateSequenceFramePlayerNow(::UnityEngine::GameObject* targetGo, ::System::String* textureSheetKey, ::System::Single playStartTime, ::System::Single playbackSpeed)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*, ::System::String*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_TRYCREATESEQUENCEFRAMEPLAYERNOW_OFFSET))(this, targetGo, textureSheetKey, playStartTime, playbackSpeed);
		}

		static ::System::Boolean IsLodPreloadFinished(::FCJGEEGPFAC* npcComp)
		{
			return ((::System::Boolean(*)(::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_ISLODPRELOADFINISHED_OFFSET))(npcComp);
		}

		::System::Void EnqueuePendingSequenceFramePlay(::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeKey runtimeKey, ::System::String* textureSheetKey, ::System::Single playStartTime, ::System::Single playbackSpeed, ::System::Int32 activeLayer, ::System::Boolean trackRuntimeState, ::System::Boolean loop)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeKey, ::System::String*, ::System::Single, ::System::Single, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_ENQUEUEPENDINGSEQUENCEFRAMEPLAY_OFFSET))(this, runtimeKey, textureSheetKey, playStartTime, playbackSpeed, activeLayer, trackRuntimeState, loop);
		}

		::System::Boolean CancelPendingSequenceFramePlay(::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeKey runtimeKey)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeKey))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_CANCELPENDINGSEQUENCEFRAMEPLAY_OFFSET))(this, runtimeKey);
		}

		::System::Void CancelPendingSequenceFramePlays(::System::UInt32 entityId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_CANCELPENDINGSEQUENCEFRAMEPLAYS_OFFSET))(this, entityId);
		}

		::System::Void TickPendingSequenceFramePlays()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_TICKPENDINGSEQUENCEFRAMEPLAYS_OFFSET))(this);
		}

		static ::System::Void EnsureAutoTickState(::UnityEngine::GameObject* targetGo, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeState* runtimeState, ::System::Boolean enableAutoTick)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeState*, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_ENSUREAUTOTICKSTATE_OFFSET))(targetGo, runtimeState, enableAutoTick);
		}

		::System::Void AddEntityRuntimeKey(::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeKey runtimeKey)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeKey))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_ADDENTITYRUNTIMEKEY_OFFSET))(this, runtimeKey);
		}

		::System::Void RemoveEntityRuntimeKey(::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeKey runtimeKey)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeKey))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_REMOVEENTITYRUNTIMEKEY_OFFSET))(this, runtimeKey);
		}

		::System::Void StopAndRemoveRuntimeState(::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeKey runtimeKey, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeState* runtimeState)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeKey, ::NPCCrowd::Animation::NPCCrowdFrameKeyManager_SeqFrameRuntimeState*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_STOPANDREMOVERUNTIMESTATE_OFFSET))(this, runtimeKey, runtimeState);
		}

		::System::Void ReleaseEntityLayerRuntimeStates(::System::UInt32 entityId, ::System::Int32 layerIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_RELEASEENTITYLAYERRUNTIMESTATES_OFFSET))(this, entityId, layerIndex);
		}

		::System::Void ReleaseEntityRuntimeStates(::System::UInt32 entityId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_RELEASEENTITYRUNTIMESTATES_OFFSET))(this, entityId);
		}

		::System::Void ClearAllRuntimeStates()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_CLEARALLRUNTIMESTATES_OFFSET))(this);
		}

		::System::Void CleanupInvalidEntities()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_CLEANUPINVALIDENTITIES_OFFSET))(this);
		}

		static ::System::Single GetScaledDeltaTime()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_GETSCALEDDELTATIME_OFFSET))();
		}

		static ::NPCCrowd::Accessories::NPCAccessory* FindAccessory(::FCJGEEGPFAC* npcComp, ::System::Int32 accessoryId)
		{
			return ((::NPCCrowd::Accessories::NPCAccessory*(*)(::FCJGEEGPFAC*, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_FINDACCESSORY_OFFSET))(npcComp, accessoryId);
		}

		static ::NPCCrowd::Avatar::NPCAvatarGOReferenceComponentInfo* FindPartInfo(::FCJGEEGPFAC* npcComp, ::System::Int32 partId)
		{
			return ((::NPCCrowd::Avatar::NPCAvatarGOReferenceComponentInfo*(*)(::FCJGEEGPFAC*, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_FINDPARTINFO_OFFSET))(npcComp, partId);
		}

		static ::NPCCrowd::Avatar::NPCAvatarGOReferenceComponentInfo* FindPartInfoByType(::FCJGEEGPFAC* npcComp, ::ENPCAvatarBodyPart partType)
		{
			return ((::NPCCrowd::Avatar::NPCAvatarGOReferenceComponentInfo*(*)(::FCJGEEGPFAC*, ::ENPCAvatarBodyPart))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_FINDPARTINFOBYTYPE_OFFSET))(npcComp, partType);
		}

		::System::Void UpdateSequencePartVisibility(::FCJGEEGPFAC* npcComp)
		{
			return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_UPDATESEQUENCEPARTVISIBILITY_OFFSET))(this, npcComp);
		}

		::System::Void ApplyEntityHiddenParts(::FCJGEEGPFAC* npcComp, ::System::Collections::Generic::List_1<::System::Object*>* hideMappings)
		{
			return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_APPLYENTITYHIDDENPARTS_OFFSET))(this, npcComp, hideMappings);
		}

		::System::Void RestoreEntityHiddenParts(::System::UInt32 entityId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_RESTOREENTITYHIDDENPARTS_OFFSET))(this, entityId);
		}

		::System::Void RestoreAllHiddenParts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_RESTOREALLHIDDENPARTS_OFFSET))(this);
		}

		static ::System::Boolean ContainsPartSnapshot(::System::Collections::Generic::List_1<::System::Object*>* snapshots, ::ENPCAvatarBodyPart partType)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::Object*>*, ::ENPCAvatarBodyPart))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_CONTAINSPARTSNAPSHOT_OFFSET))(snapshots, partType);
		}

		static ::UnityEngine::GameObject* ResolveTargetGameObject(::FCJGEEGPFAC* npcComp, ::NPCCrowd::Animation::MontageSeqFrameTargetType targetType, ::System::Int32 targetId)
		{
			return ((::UnityEngine::GameObject*(*)(::FCJGEEGPFAC*, ::NPCCrowd::Animation::MontageSeqFrameTargetType, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_RESOLVETARGETGAMEOBJECT_OFFSET))(npcComp, targetType, targetId);
		}

		static ::System::Boolean TryGetNpcComponent(::System::UInt32 entityId, ::FCJGEEGPFAC*& npcComp)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::FCJGEEGPFAC*&))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER_TRYGETNPCCOMPONENT_OFFSET))(entityId, npcComp);
		}

		::System::Void __base_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER___BASE_INIT_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_PreUpdate(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDFRAMEKEYMANAGER___BASE_PREUPDATE_OFFSET))(this, P0);
		}
	};
}
