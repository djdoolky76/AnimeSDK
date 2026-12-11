#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerOpType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Input/PlayerCtrlUIMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class TrainActivateCondition; }
namespace miHoYo::HYG::Entities { class TrainInteractionButtonMode; }
namespace miHoYo::HYG::Entities { class TrainJoinCondition; }
namespace miHoYo::HYG::Entities { class TrainVfxControllerConfig; }

#define MIHOYO_HYG_ENTITIES_TRAINGAMECFG_GETINPUTACTIONNAMES_OFFSET UNITYSDK_OFFSET(0xA4CE980)
#define MIHOYO_HYG_ENTITIES_TRAINGAMECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA4CE140)
#define MIHOYO_HYG_ENTITIES_TRAINGAMECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xA4CE7E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TrainGameCfg_TypeDefinitionIndex = 25110;

	class TrainGameCfg : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* desc; // 0x18
		::System::Boolean disableAutoStart; // 0x20
		::System::Byte _padding1[0x3];
		::System::Int32 maxPlayerCount; // 0x24
		::System::Single memberSpacing; // 0x28
		::System::Boolean transferLeader; // 0x2C
		::System::Boolean dismissSinglePlayerGroup; // 0x2D
		::System::Boolean dismissOnWeakConnect; // 0x2E
		::System::Boolean requireInviteTarget; // 0x2F
		::System::Single pathSampleStep; // 0x30
		::System::Boolean enableSprint; // 0x34
		::System::Boolean disableFollowerSprint; // 0x35
		::System::Boolean enableJumpFollow; // 0x36
		::System::Boolean autoResolveOccupiedJumpLanding; // 0x37
		::System::Boolean enableFollowRecovery; // 0x38
		::System::Byte _padding2[0x3];
		::System::Single recoveryEnterDistance; // 0x3C
		::System::Single recoveryEnterHoldTime; // 0x40
		::System::Single recoveryExitDistance; // 0x44
		::System::Single recoveryTimeout; // 0x48
		::System::Boolean enableRecoveryTeleport; // 0x4C
		::System::Byte _padding3[0x3];
		::System::Single recoveryRepathMoveThreshold; // 0x50
		::System::Single recoveryRepathMaxInterval; // 0x54
		::System::Single recoverySpeedScale; // 0x58
		::System::Boolean enableOverlapResort; // 0x5C
		::System::Byte _padding4[0x3];
		::System::Single intervalTime; // 0x60
		::System::Single overlapThreshold; // 0x64
		::System::Boolean enableFrontBlockResort; // 0x68
		::System::Byte _padding5[0x3];
		::System::Single frontBlockIntervalTime; // 0x6C
		::System::Single frontBlockHalfAngle; // 0x70
		::System::Boolean enableFirstGainFriendReaction; // 0x74
		::System::Byte _padding6[0x3];
		::UnityEngine::Vector3 firstGainFriendReactionOffset; // 0x78
		::System::Boolean hasInviteStage; // 0x84
		::System::Byte _padding7[0x3];
		::System::UInt32 inviteReactionId; // 0x88
		::System::Single companionLeaderJoinTimeout; // 0x8C
		::System::Single companionFollowerJoinTimeout; // 0x90
		::System::Boolean deferJoinRequest; // 0x94
		::System::Boolean showTips; // 0x95
		::System::Byte _padding8[0x2];
		::System::String* joinTips; // 0x98
		::System::String* transformLeaderTips; // 0xA0
		::System::String* quitTips; // 0xA8
		::System::String* dismissTips; // 0xB0
		::System::String* dialogTips; // 0xB8
		::System::String* positionTips; // 0xC0
		::System::String* cancelTips; // 0xC8
		::System::String* confirmTips; // 0xD0
		::Proto::PlayerOpType startPermissionOpType; // 0xD8
		::System::Boolean leaderKeepUIMode; // 0xDC
		::System::Byte _padding9[0x3];
		::miHoYo::HYG::Input::PlayerCtrlUIMode leaderInGameUIMode; // 0xE0
		::miHoYo::HYG::Input::PlayerCtrlUIMode leaderWithMemberUIMode; // 0xE4
		::miHoYo::HYG::Input::PlayerCtrlUIMode leaderQuitUIMode; // 0xE8
		::System::Byte _padding10[0x4];
		::System::String* leaderQuitActionName; // 0xF0
		::System::String* leaderDismissActionName; // 0xF8
		::System::String* leaderInGameCameraState; // 0x100
		::System::Boolean enableLeaderGameplayTags; // 0x108
		::System::Byte _padding11[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::TrainActivateCondition*>* initiatorActivateConditions; // 0x110
		::miHoYo::HYG::Input::PlayerCtrlUIMode followerInGameUIMode; // 0x118
		::miHoYo::HYG::Input::PlayerCtrlUIMode followerQuitUIMode; // 0x11C
		::System::String* followerQuitActionName; // 0x120
		::System::String* followerInGameCameraState; // 0x128
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::TrainJoinCondition*>* responderActivateConditions; // 0x130
		::miHoYo::HYG::Entities::TrainInteractionButtonMode* interactionButtonMode; // 0x138
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::TrainVfxControllerConfig*>* vfxControllerConfigs; // 0x140
		::System::Boolean enableLeaderHoldable; // 0x148
		::System::Boolean enableHoldable; // 0x149
		::System::Boolean enableSpecialHoldable; // 0x14A
		::System::Byte _padding12[0x1];
		::System::UInt32 headHoldableId; // 0x14C
		::System::UInt32 bodyHoldableId; // 0x150
		::System::UInt32 tailHoldableId; // 0x154
		::System::Boolean overrideSpecialHoldable; // 0x158
		::System::Byte _padding13[0x3];
		::miHoYo::HYG::Input::PlayerCtrlUIMode commonHoldableUIMode; // 0x15C
		::System::String* createPartyActionName; // 0x160
		::System::String* secondaryDismissActionName; // 0x168
		::System::Boolean enableLobsterMode; // 0x170
		::System::Byte _padding14[0x3];
		::System::Single lobsterComboTimeout; // 0x174
		::System::Single lobsterComboDuration; // 0x178
		::System::Single lobsterComboDelay; // 0x17C
		::System::Single lobsterComboCooldown; // 0x180
		::System::Byte _padding15[0x4];
		::System::String* comboTips; // 0x188

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAINGAMECFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAINGAMECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::String*>* GetInputActionNames()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAINGAMECFG_GETINPUTACTIONNAMES_OFFSET))();
		}
	};
}
