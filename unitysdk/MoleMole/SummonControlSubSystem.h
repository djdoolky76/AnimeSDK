#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALMKIGPALNK.h"
#include "unitysdk/FJGDKDODDHD.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/Quaternion.h"

class BNKOPEGECGA;
class HJHDHIOGGAI;
class IJGJJNBFICM;
class KAHIAHNEKME;
class NPMDJLIFFLE;
class ONEMIBKELHF;
namespace MoleMole::Config { class ConfigPosRot; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_CHECKSUMMONCONTROLVALID_OFFSET UNITYSDK_OFFSET(0x1D931A80)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_COATTACKSUMMONFINISH_OFFSET UNITYSDK_OFFSET(0x1D931370)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_COATTACKSUMMONSTART_OFFSET UNITYSDK_OFFSET(0x1D931070)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_DOSWITCHOUTSUMMONCONTROL_OFFSET UNITYSDK_OFFSET(0x1D92FA80)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_GETSUMMONCONTROLENTITYBYAVATARID_OFFSET UNITYSDK_OFFSET(0x1D92B980)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_GETSUMMONCONTROLGROUPBYENTITY_OFFSET UNITYSDK_OFFSET(0x1D92B5D0)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_GETSUMMONCONTROLINFODICT_OFFSET UNITYSDK_OFFSET(0x1D92B2E0)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_GETSUMMONCONTROLMASTERENTITY_OFFSET UNITYSDK_OFFSET(0x1D92B820)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_GET_ENABLEUPDATEWHENGAMEPAUSE_OFFSET UNITYSDK_OFFSET(0x1D929630)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_ISCURRENTSUMMONCONTROLMASTER_OFFSET UNITYSDK_OFFSET(0x1D92B4E0)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_ISSUMMONCONTROLENTITYREADY_OFFSET UNITYSDK_OFFSET(0x1D92B320)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_ISSUMMONCONTROLINSTAGE_OFFSET UNITYSDK_OFFSET(0x1D92B480)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x1D929640)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1D929BE0)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1D92B270)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_ONLOCALAVATARCHANGE_OFFSET UNITYSDK_OFFSET(0x1D9323D0)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_ONPREBIGSCENETELEPORTBYRELOAD_OFFSET UNITYSDK_OFFSET(0x1D9321D0)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_ONPREHOTLOADENTITY_OFFSET UNITYSDK_OFFSET(0x1D931D90)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_ONTOSWITCHAVATARPREPARE_OFFSET UNITYSDK_OFFSET(0x1D932B20)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1D92A730)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_REGISTERSUMMONCONTROL_OFFSET UNITYSDK_OFFSET(0x1D92BC60)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_SETINPUTENABLESTATE_OFFSET UNITYSDK_OFFSET(0x1D92A300)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_SWITCHINSUMMONCONTROLBYAIDATTACK_OFFSET UNITYSDK_OFFSET(0x1D92D850)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_SWITCHINSUMMONCONTROL_OFFSET UNITYSDK_OFFSET(0x1D92E010)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_SWITCHOUTSUMMONCONTROL_OFFSET UNITYSDK_OFFSET(0x1D92CB00)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_SYNCATTACKTARGET_OFFSET UNITYSDK_OFFSET(0x1D92F690)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_TICKSUMMONCONTROLGUARD_OFFSET UNITYSDK_OFFSET(0x1D92AEB0)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_TICKSUMMONCONTROLVALID_OFFSET UNITYSDK_OFFSET(0x1D92A840)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_TRYGETFACETOATTACKERROTATION_OFFSET UNITYSDK_OFFSET(0x1D9315E0)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_TRYSWITCHMASTERTOLOCALAVATAR_OFFSET UNITYSDK_OFFSET(0x1D930980)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_UNREGISTERALLSUMMONCONTROL_OFFSET UNITYSDK_OFFSET(0x1D931DE0)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM_UNREGISTERSUMMONCONTROL_OFFSET UNITYSDK_OFFSET(0x1D92C7E0)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D933020)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D933000)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x1D933060)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1D9330F0)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM___BASE_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1D933180)
#define MOLEMOLE_SUMMONCONTROLSUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1D933220)

namespace MoleMole
{
	inline static constexpr unsigned int SummonControlSubSystem_TypeDefinitionIndex = 94746;

	class SummonControlSubSystem
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(SummonControlSubSystem_TypeDefinitionIndex)->GetStaticField(0x10040);
		}
		::System::Collections::Generic::Dictionary_2<::MoleMole::EntityHandle, ::BNKOPEGECGA*>* _masterGroupDict; // 0x10
		::System::Collections::Generic::Dictionary_2<::MoleMole::EntityHandle, ::IJGJJNBFICM*>* _summonControlInfoDict; // 0x18
		::MoleMole::EntityHandle _localControlSummonEntity; // 0x20
		::MoleMole::EntityHandle _localMasterEntity; // 0x30
		::System::Int32 _overrideControlEntityVersion; // 0x40
		::ALMKIGPALNK _curSummonControlState; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Boolean get_EnableUpdateWhenGamePause()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_GET_ENABLEUPDATEWHENGAMEPAUSE_OFFSET))(this);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnLateUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_ONLATEUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Collections::Generic::Dictionary_2<::MoleMole::EntityHandle, ::IJGJJNBFICM*>* GetSummonControlInfoDict()
		{
			return ((::System::Collections::Generic::Dictionary_2<::MoleMole::EntityHandle, ::IJGJJNBFICM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_GETSUMMONCONTROLINFODICT_OFFSET))(this);
		}

		::System::Boolean IsSummonControlEntityReady(::MoleMole::EntityHandle entity, ::System::Boolean ignoreSummonValidCheck, ::System::Boolean ignoreMasterCheck)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_ISSUMMONCONTROLENTITYREADY_OFFSET))(this, entity, ignoreSummonValidCheck, ignoreMasterCheck);
		}

		::System::Boolean IsSummonControlInStage(::System::Boolean includeExitControl)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_ISSUMMONCONTROLINSTAGE_OFFSET))(this, includeExitControl);
		}

		::System::Boolean IsCurrentSummonControlMaster(::MoleMole::EntityHandle entity)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_ISCURRENTSUMMONCONTROLMASTER_OFFSET))(this, entity);
		}

		::BNKOPEGECGA* GetSummonControlGroupByEntity(::MoleMole::EntityHandle entity)
		{
			return ((::BNKOPEGECGA*(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_GETSUMMONCONTROLGROUPBYENTITY_OFFSET))(this, entity);
		}

		::MoleMole::EntityHandle GetSummonControlMasterEntity(::MoleMole::EntityHandle summonEntity)
		{
			return ((::MoleMole::EntityHandle(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_GETSUMMONCONTROLMASTERENTITY_OFFSET))(this, summonEntity);
		}

		::MoleMole::EntityHandle GetSummonControlEntityByAvatarID(::System::Int32 avatarID, ::MoleMole::EntityHandle caster)
		{
			return ((::MoleMole::EntityHandle(*)(::PVOID, ::System::Int32, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_GETSUMMONCONTROLENTITYBYAVATARID_OFFSET))(this, avatarID, caster);
		}

		::System::Void RegisterSummonControl(::MoleMole::EntityHandle summonEntity)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_REGISTERSUMMONCONTROL_OFFSET))(this, summonEntity);
		}

		::System::Void UnregisterSummonControl(::MoleMole::EntityHandle summonEntity)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_UNREGISTERSUMMONCONTROL_OFFSET))(this, summonEntity);
		}

		::System::Void SwitchInSummonControlByAidAttack(::ONEMIBKELHF* switchAvatarComponent, ::KAHIAHNEKME* curAidAttackConfig)
		{
			return ((::System::Void(*)(::PVOID, ::ONEMIBKELHF*, ::KAHIAHNEKME*))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_SWITCHINSUMMONCONTROLBYAIDATTACK_OFFSET))(this, switchAvatarComponent, curAidAttackConfig);
		}

		::System::Void SwitchInSummonControl(::MoleMole::EntityHandle summonEntity, ::System::Int32 switchInIndex, ::System::Int32 switchOutIndex, ::MoleMole::Config::ConfigPosRot* switchInPosRot, ::System::String* lockTargetID, ::System::Single overrideFadeInTime, ::System::Single overrideFadeOutTime, ::System::Boolean forceUseLineSelectSwitchInPos, ::FJGDKDODDHD switchType)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Int32, ::System::Int32, ::MoleMole::Config::ConfigPosRot*, ::System::String*, ::System::Single, ::System::Single, ::System::Boolean, ::FJGDKDODDHD))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_SWITCHINSUMMONCONTROL_OFFSET))(this, summonEntity, switchInIndex, switchOutIndex, switchInPosRot, lockTargetID, overrideFadeInTime, overrideFadeOutTime, forceUseLineSelectSwitchInPos, switchType);
		}

		::System::Void SwitchOutSummonControl(::MoleMole::EntityHandle summonEntity, ::System::Boolean isInstantSwitchOut, ::System::Boolean isSwitchInKeepPosRot, ::System::Int32 switchInIndex, ::System::Int32 switchOutIndex, ::MoleMole::Config::ConfigPosRot* switchInPosRot, ::System::String* lockTargetID, ::System::Single overrideFadeInTime, ::System::Single overrideFadeOutTime, ::System::Boolean switchToMasterEntity, ::FJGDKDODDHD cameraSwitchType, ::System::Boolean ignoreCameraFollowSwitch, ::System::Boolean ignoreInputSwitch, ::System::Boolean forceSwitchToMasterWhenNotInSummonControl, ::System::Boolean isFaceToAttackerWhenBeingHit, ::HJHDHIOGGAI* evt)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Int32, ::MoleMole::Config::ConfigPosRot*, ::System::String*, ::System::Single, ::System::Single, ::System::Boolean, ::FJGDKDODDHD, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_SWITCHOUTSUMMONCONTROL_OFFSET))(this, summonEntity, isInstantSwitchOut, isSwitchInKeepPosRot, switchInIndex, switchOutIndex, switchInPosRot, lockTargetID, overrideFadeInTime, overrideFadeOutTime, switchToMasterEntity, cameraSwitchType, ignoreCameraFollowSwitch, ignoreInputSwitch, forceSwitchToMasterWhenNotInSummonControl, isFaceToAttackerWhenBeingHit, evt);
		}

		::System::Boolean DoSwitchOutSummonControl(::MoleMole::EntityHandle summonEntity, ::System::Boolean isInstantSwitchOut, ::System::Boolean isSwitchInKeepPosRot, ::System::Int32 switchInIndex, ::System::Int32 switchOutIndex, ::MoleMole::Config::ConfigPosRot* switchInPosRot, ::System::String* lockTargetID, ::System::Single overrideFadeInTime, ::System::Single overrideFadeOutTime, ::System::Boolean switchToMasterEntity, ::FJGDKDODDHD cameraSwitchType, ::System::Boolean ignoreCameraFollowSwitch, ::System::Boolean ignoreInputSwitch, ::System::Boolean isFaceToAttackerWhenBeingHit, ::HJHDHIOGGAI* evt)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Int32, ::MoleMole::Config::ConfigPosRot*, ::System::String*, ::System::Single, ::System::Single, ::System::Boolean, ::FJGDKDODDHD, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_DOSWITCHOUTSUMMONCONTROL_OFFSET))(this, summonEntity, isInstantSwitchOut, isSwitchInKeepPosRot, switchInIndex, switchOutIndex, switchInPosRot, lockTargetID, overrideFadeInTime, overrideFadeOutTime, switchToMasterEntity, cameraSwitchType, ignoreCameraFollowSwitch, ignoreInputSwitch, isFaceToAttackerWhenBeingHit, evt);
		}

		::System::Void CoAttackSummonStart(::MoleMole::EntityHandle summonEntity, ::MoleMole::Config::ConfigPosRot* targetPosRot, ::System::String* lockTargetID, ::System::Int32 switchInIndex, ::System::Single overrideMaxSwitchPositionSearchDistance, ::System::Boolean instantSwitchIn)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::MoleMole::Config::ConfigPosRot*, ::System::String*, ::System::Int32, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_COATTACKSUMMONSTART_OFFSET))(this, summonEntity, targetPosRot, lockTargetID, switchInIndex, overrideMaxSwitchPositionSearchDistance, instantSwitchIn);
		}

		::System::Void CoAttackSummonFinish(::MoleMole::EntityHandle summonEntity, ::System::Int32 switchOutIndex)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_COATTACKSUMMONFINISH_OFFSET))(this, summonEntity, switchOutIndex);
		}

		::System::Boolean TrySwitchMasterToLocalAvatar(::ONEMIBKELHF* switchAvatarComponent, ::IJGJJNBFICM* info, ::MoleMole::EntityHandle switchAnchorEntity, ::System::Boolean isSwitchInKeepPosRot, ::System::Int32 switchInIndex, ::MoleMole::Config::ConfigPosRot* switchInPosRot, ::System::String* lockTargetID, ::System::Single overrideFadeInTime, ::System::Boolean isFaceToAttackerWhenBeingHit, ::HJHDHIOGGAI* evt, ::FJGDKDODDHD cameraSwitchType)
		{
			return ((::System::Boolean(*)(::PVOID, ::ONEMIBKELHF*, ::IJGJJNBFICM*, ::MoleMole::EntityHandle, ::System::Boolean, ::System::Int32, ::MoleMole::Config::ConfigPosRot*, ::System::String*, ::System::Single, ::System::Boolean, ::HJHDHIOGGAI*, ::FJGDKDODDHD))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_TRYSWITCHMASTERTOLOCALAVATAR_OFFSET))(this, switchAvatarComponent, info, switchAnchorEntity, isSwitchInKeepPosRot, switchInIndex, switchInPosRot, lockTargetID, overrideFadeInTime, isFaceToAttackerWhenBeingHit, evt, cameraSwitchType);
		}

		::System::Boolean TryGetFaceToAttackerRotation(::HJHDHIOGGAI* evt, ::MoleMole::EntityHandle switchAnchorEntity, ::NPMDJLIFFLE* anchorModelComponent, ::UnityEngine::Quaternion& rotation)
		{
			return ((::System::Boolean(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::EntityHandle, ::NPMDJLIFFLE*, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_TRYGETFACETOATTACKERROTATION_OFFSET))(this, evt, switchAnchorEntity, anchorModelComponent, rotation);
		}

		::System::Void TickSummonControlValid()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_TICKSUMMONCONTROLVALID_OFFSET))(this);
		}

		::System::Void TickSummonControlGuard()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_TICKSUMMONCONTROLGUARD_OFFSET))(this);
		}

		::System::Boolean CheckSummonControlValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_CHECKSUMMONCONTROLVALID_OFFSET))(this);
		}

		::System::Void SetInputEnableState(::System::Boolean isEnable)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_SETINPUTENABLESTATE_OFFSET))(this, isEnable);
		}

		::System::Void OnPreHotLoadEntity(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_ONPREHOTLOADENTITY_OFFSET))(this, args);
		}

		::System::Void OnPreBigSceneTeleportByReload(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_ONPREBIGSCENETELEPORTBYRELOAD_OFFSET))(this, args);
		}

		::System::Void OnLocalAvatarChange(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_ONLOCALAVATARCHANGE_OFFSET))(this, args);
		}

		::System::Void OnToSwitchAvatarPrepare(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_ONTOSWITCHAVATARPREPARE_OFFSET))(this, args);
		}

		::System::Void UnregisterAllSummonControl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_UNREGISTERALLSUMMONCONTROL_OFFSET))(this);
		}

		::System::Void SyncAttackTarget(::MoleMole::EntityHandle targetEntity)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM_SYNCATTACKTARGET_OFFSET))(this, targetEntity);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnLateUpdate(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM___BASE_ONLATEUPDATE_OFFSET))(this, P0);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMONCONTROLSUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
