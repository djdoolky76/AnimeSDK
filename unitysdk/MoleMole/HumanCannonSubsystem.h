#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLHJIHILNNN.h"
#include "unitysdk/FKPMGCDGOKI.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/NKFHMDKHCBI.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/FGFAEMIDJEF.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Pose.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CPFDIMOFDNB;
class DKDEPLEBEDP;
class GCGFGIIFMFN;
class PBFLNLBCCAA;
class PCIAGCBJNDJ_HFFNIOGFHEG;
namespace MoleMole { class HumanCannonSubsystem_HumanCannonContext; }
namespace MoleMole::Config { class AnimatorZoneRotateBone; }
namespace MoleMole::Config { class HumanCannonCameraConfig; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_HUMANCANNONSUBSYSTEM_ACQUIRECANNONBALLHUDHOLD_OFFSET UNITYSDK_OFFSET(0x14F00800)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_ADD_FLIGHTARRIVED_OFFSET UNITYSDK_OFFSET(0x14EF9DC0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_ADD_LANDINGPOINTSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x14EF9CC0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_APPLYAIMENDPOINTS_OFFSET UNITYSDK_OFFSET(0x14EF98C0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_CLEARPOSSESSION_OFFSET UNITYSDK_OFFSET(0x14EFAA70)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_CREATECAMERA_OFFSET UNITYSDK_OFFSET(0x14EFE740)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_CREATELANDINGPOINTSTATE_OFFSET UNITYSDK_OFFSET(0x14EFFA90)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_DESTROYAIMEFFECT_OFFSET UNITYSDK_OFFSET(0x14EF8850)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_DISPATCHLANDINGPOINTSTATE_1_OFFSET UNITYSDK_OFFSET(0x14EFB2F0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_DISPATCHLANDINGPOINTSTATE_OFFSET UNITYSDK_OFFSET(0x14EFC0E0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_ENDFLIGHT_OFFSET UNITYSDK_OFFSET(0x14F00780)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_ENTERHUMANCANNONENTRYMODE_OFFSET UNITYSDK_OFFSET(0x14EFE950)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_EXITCANNONBALLHUD_OFFSET UNITYSDK_OFFSET(0x14F008E0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_FLUSHCANNONBALLHUDEXIT_OFFSET UNITYSDK_OFFSET(0x14EFB390)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_GETACTIVEINFO_OFFSET UNITYSDK_OFFSET(0x14F017B0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_GETBONEHORIZONTALFORWARD_OFFSET UNITYSDK_OFFSET(0x14EF9050)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_GETCANNONEXITPOSE_OFFSET UNITYSDK_OFFSET(0x14EFEF60)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_GETELEVATION_OFFSET UNITYSDK_OFFSET(0x14F021B0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_GETORDERKEY_OFFSET UNITYSDK_OFFSET(0x14F026D0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_GETORDEROFFSET_OFFSET UNITYSDK_OFFSET(0x14F02280)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_GETROTATEINFO_OFFSET UNITYSDK_OFFSET(0x14F01830)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_GET_CANNONBALLCAMERA_OFFSET UNITYSDK_OFFSET(0x14EF9CB0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_GET_ENABLEUPDATEWHENGAMEPAUSE_OFFSET UNITYSDK_OFFSET(0x14EFB3F0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_INITIALIZEAIMEFFECT_OFFSET UNITYSDK_OFFSET(0x14EF84A0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_INITIALIZEPITCHZONE_OFFSET UNITYSDK_OFFSET(0x14F00950)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_INSERTBYBEARING_OFFSET UNITYSDK_OFFSET(0x14F023B0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_ISGAMEPAUSED_OFFSET UNITYSDK_OFFSET(0x14EFB400)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_ISHUMANCANNONCONTROLLABLE_OFFSET UNITYSDK_OFFSET(0x14EFEDE0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_NORMALIZEACCUMULATEDANGLE_OFFSET UNITYSDK_OFFSET(0x14EFC500)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_ONCANNONBALLPOSSESSED_OFFSET UNITYSDK_OFFSET(0x14EFF270)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_ONCANNONBALLUNPOSSESSED_OFFSET UNITYSDK_OFFSET(0x14EFF370)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14EF9EC0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x14EFB710)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_ONPOSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x14EFBA70)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x14EFB5F0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_POSSESSCANNON_OFFSET UNITYSDK_OFFSET(0x14EFDA90)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_READSTEPSIGN_OFFSET UNITYSDK_OFFSET(0x14F02790)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_REBUILDTARGETORDER_OFFSET UNITYSDK_OFFSET(0x14F01920)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_REGISTERCANNON_OFFSET UNITYSDK_OFFSET(0x14EFCBF0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_RELEASECANNONBALLCAMERA_OFFSET UNITYSDK_OFFSET(0x14EFA390)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_RELEASECANNONBALLHUDHOLD_OFFSET UNITYSDK_OFFSET(0x14F00850)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_REMOVE_FLIGHTARRIVED_OFFSET UNITYSDK_OFFSET(0x14EF9E40)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_REMOVE_LANDINGPOINTSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x14EF9D40)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_RESOLVECANNONIDENTIFIER_OFFSET UNITYSDK_OFFSET(0x14EFC920)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_RESOLVEORDEREDTARGET_OFFSET UNITYSDK_OFFSET(0x14EF8740)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_RESOLVESELECTEDCAMERACONFIG_OFFSET UNITYSDK_OFFSET(0x14EFE640)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_RESTOREHUMANCANNONENTRYMODE_OFFSET UNITYSDK_OFFSET(0x14EFA420)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_RESTOREJOYSTICKTOLOCALAVATAR_OFFSET UNITYSDK_OFFSET(0x14EFAE10)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_REVEALAIMEFFECT_OFFSET UNITYSDK_OFFSET(0x14EF8240)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_SENDTARGETSTATE_OFFSET UNITYSDK_OFFSET(0x14EFC6E0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_SETCANNONBALLCAMERA_OFFSET UNITYSDK_OFFSET(0x14F00670)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_SETLANDINGPOINTAXISINPUT_OFFSET UNITYSDK_OFFSET(0x14F005A0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_SETLANDINGPOINTINPUTENABLED_1_OFFSET UNITYSDK_OFFSET(0x14EFED70)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_SETLANDINGPOINTINPUTENABLED_OFFSET UNITYSDK_OFFSET(0x14EFFC40)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_SETSELECTEDORDER_OFFSET UNITYSDK_OFFSET(0x14EFFF50)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_STEPTARGET_OFFSET UNITYSDK_OFFSET(0x14F00300)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_STOPAIMEFFECT_OFFSET UNITYSDK_OFFSET(0x14EF8970)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_SYNCPITCHTARGET_OFFSET UNITYSDK_OFFSET(0x14F01AC0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_SYNCREPORTEDSTATE_OFFSET UNITYSDK_OFFSET(0x14EFB030)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_SYNCROTATEINFO_OFFSET UNITYSDK_OFFSET(0x14EFBD30)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_SYNCROTATETARGET_OFFSET UNITYSDK_OFFSET(0x14F016E0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYBUILDTARGETORDER_OFFSET UNITYSDK_OFFSET(0x14F00A70)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYCREATEAIMEFFECT_OFFSET UNITYSDK_OFFSET(0x14EF9320)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYGETBONEYAW_OFFSET UNITYSDK_OFFSET(0x14F02B80)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYGETCAMERAFOLLOWPOSITION_OFFSET UNITYSDK_OFFSET(0x14F02860)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYGETCANNONHORIZONTALFORWARD_OFFSET UNITYSDK_OFFSET(0x14EFF730)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYGETFLIGHTREMAININGTIME_OFFSET UNITYSDK_OFFSET(0x14F00610)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYGETLANDINGPOINTSTATE_OFFSET UNITYSDK_OFFSET(0x14EFF920)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYGETLANDINGPOINTTARGET_OFFSET UNITYSDK_OFFSET(0x14EFFB30)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYGETLAUNCHDIRECTION_OFFSET UNITYSDK_OFFSET(0x14F01FF0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYGETPOSSESSEDCANNONYAW_OFFSET UNITYSDK_OFFSET(0x14EFF640)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYGETPOSSESSEDCONTEXT_OFFSET UNITYSDK_OFFSET(0x14EF82B0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYGETSETTLEDTARGET_OFFSET UNITYSDK_OFFSET(0x14EFF4B0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYINITIALIZEPOSSESSION_OFFSET UNITYSDK_OFFSET(0x14EFDF80)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYSELECTLANDINGPOINT_OFFSET UNITYSDK_OFFSET(0x14EFFD40)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYSTEPLANDINGPOINT_OFFSET UNITYSDK_OFFSET(0x14F001E0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYSWITCHINLOCALAVATAR_OFFSET UNITYSDK_OFFSET(0x14EFA4F0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYSWITCHOUTLOCALAVATAR_OFFSET UNITYSDK_OFFSET(0x14EFE9D0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_UNPOSSESSCANNON_OFFSET UNITYSDK_OFFSET(0x14EFD160)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_UNREGISTERCANNON_OFFSET UNITYSDK_OFFSET(0x14EFD920)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_UPDATEAIMEFFECT_OFFSET UNITYSDK_OFFSET(0x14EF8AF0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_UPDATEARRIVALSTATE_OFFSET UNITYSDK_OFFSET(0x14EFC2C0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_UPDATECAMERA_OFFSET UNITYSDK_OFFSET(0x14EFB870)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_UPDATECANNONTARGETS_OFFSET UNITYSDK_OFFSET(0x14EFD600)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_UPDATEFLIGHT_OFFSET UNITYSDK_OFFSET(0x14F00710)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM_UPDATETARGETSTEPINPUT_OFFSET UNITYSDK_OFFSET(0x14EFBE60)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F02E90)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x14F02DF0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14F02ED0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM___BASE_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x14F02F60)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM___BASE_ONPOSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x14F03000)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x14F030A0)

namespace MoleMole
{
	inline static constexpr unsigned int HumanCannonSubsystem_TypeDefinitionIndex = 54717;

	class HumanCannonSubsystem
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HumanCannonSubsystem_TypeDefinitionIndex)->GetStaticField(0x12EF0);
		}
		// static const ::System::String* AimEffectPattern; // 0x0
		// static const ::System::String* MuzzlePointName; // 0x0
		// static const ::System::String* MuteCameraRotateTag; // 0x0
		// static const ::System::Single CannonExitDistance; // 0x0
		// static const ::System::Single OrderStartCcwAngle; // 0x0
		::MoleMole::HumanCannonSubsystem_HumanCannonContext* _possessedContext; // 0x10
		::FKPMGCDGOKI _reportedSettled; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _contexts; // 0x50
		::MoleMole::EntityHandle _switchedOutLocalAvatar; // 0x58
		::System::Action_1<::DLHJIHILNNN>* LandingPointStateChanged; // 0x68
		::System::Action* _pendingCannonballHudExit; // 0x70
		::FKPMGCDGOKI _reportedSelected; // 0x78
		::GCGFGIIFMFN* _cannonballCamera; // 0xB0
		::System::Action* FlightArrived; // 0xB8
		::System::Single _flightRemainingTime; // 0xC0
		::System::Int32 _cannonballHudHoldCount; // 0xC4
		::Foundation::ViewObject::GroupMemberIdentifier _reportedCannon; // 0xC8
		::System::Boolean _isFlying; // 0xD0
		::System::Byte _padding0[0x3];
		::System::Int32 _landingPointAxisInputFrame; // 0xD4
		::System::Single _landingPointAxisInput; // 0xD8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Void RevealAimEffect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_REVEALAIMEFFECT_OFFSET))(this);
		}

		static ::System::Void InitializeAimEffect(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context, ::UnityEngine::Transform* modelRoot)
		{
			return ((::System::Void(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_INITIALIZEAIMEFFECT_OFFSET))(context, modelRoot);
		}

		static ::System::Void DestroyAimEffect(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context)
		{
			return ((::System::Void(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_DESTROYAIMEFFECT_OFFSET))(context);
		}

		static ::System::Void StopAimEffect(::MoleMole::EntityHandle effect)
		{
			return ((::System::Void(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_STOPAIMEFFECT_OFFSET))(effect);
		}

		::System::Void UpdateAimEffect(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::HumanCannonSubsystem_HumanCannonContext*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_UPDATEAIMEFFECT_OFFSET))(this, context, deltaTime);
		}

		static ::System::Void ApplyAimEndPoints(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context)
		{
			return ((::System::Void(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_APPLYAIMENDPOINTS_OFFSET))(context);
		}

		::System::Void TryCreateAimEffect(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context, ::UnityEngine::Vector3 forward)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::HumanCannonSubsystem_HumanCannonContext*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYCREATEAIMEFFECT_OFFSET))(this, context, forward);
		}

		::GCGFGIIFMFN* get_CannonballCamera()
		{
			return ((::GCGFGIIFMFN*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_GET_CANNONBALLCAMERA_OFFSET))(this);
		}

		::System::Void add_LandingPointStateChanged(::System::Action_1<::DLHJIHILNNN>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::DLHJIHILNNN>*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_ADD_LANDINGPOINTSTATECHANGED_OFFSET))(this, value);
		}

		::System::Void remove_LandingPointStateChanged(::System::Action_1<::DLHJIHILNNN>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::DLHJIHILNNN>*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_REMOVE_LANDINGPOINTSTATECHANGED_OFFSET))(this, value);
		}

		::System::Void add_FlightArrived(::System::Action* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_ADD_FLIGHTARRIVED_OFFSET))(this, value);
		}

		::System::Void remove_FlightArrived(::System::Action* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_REMOVE_FLIGHTARRIVED_OFFSET))(this, value);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean get_EnableUpdateWhenGamePause()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_GET_ENABLEUPDATEWHENGAMEPAUSE_OFFSET))(this);
		}

		static ::System::Boolean IsGamePaused()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_ISGAMEPAUSED_OFFSET))();
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnLateUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_ONLATEUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void OnPostLateUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_ONPOSTLATEUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void SyncReportedState(::FKPMGCDGOKI& selected, ::FKPMGCDGOKI& settled, ::Foundation::ViewObject::GroupMemberIdentifier cannon)
		{
			return ((::System::Void(*)(::PVOID, ::FKPMGCDGOKI&, ::FKPMGCDGOKI&, ::Foundation::ViewObject::GroupMemberIdentifier))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_SYNCREPORTEDSTATE_OFFSET))(this, selected, settled, cannon);
		}

		static ::System::Void SendTargetState(::FKPMGCDGOKI& target, ::NKFHMDKHCBI state, ::Foundation::ViewObject::GroupMemberIdentifier cannon)
		{
			return ((::System::Void(*)(::FKPMGCDGOKI&, ::NKFHMDKHCBI, ::Foundation::ViewObject::GroupMemberIdentifier))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_SENDTARGETSTATE_OFFSET))(target, state, cannon);
		}

		static ::FKPMGCDGOKI ResolveOrderedTarget(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context, ::System::Int32 order)
		{
			return ((::FKPMGCDGOKI(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_RESOLVEORDEREDTARGET_OFFSET))(context, order);
		}

		static ::Foundation::ViewObject::GroupMemberIdentifier ResolveCannonIdentifier(::MoleMole::EntityHandle entity)
		{
			return ((::Foundation::ViewObject::GroupMemberIdentifier(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_RESOLVECANNONIDENTIFIER_OFFSET))(entity);
		}

		::System::Void RegisterCannon(::MoleMole::EntityHandle entity, ::System::Collections::Generic::IReadOnlyList_1<::FKPMGCDGOKI>* targets, ::FGFAEMIDJEF& settings, ::System::Action_1<::FKPMGCDGOKI>* onSelectedTargetChanged, ::System::Action_1<::FKPMGCDGOKI>* onSettledTargetChanged)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Collections::Generic::IReadOnlyList_1<::FKPMGCDGOKI>*, ::FGFAEMIDJEF&, ::System::Action_1<::FKPMGCDGOKI>*, ::System::Action_1<::FKPMGCDGOKI>*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_REGISTERCANNON_OFFSET))(this, entity, targets, settings, onSelectedTargetChanged, onSettledTargetChanged);
		}

		::System::Boolean UpdateCannonTargets(::MoleMole::EntityHandle entity, ::System::Collections::Generic::IReadOnlyList_1<::FKPMGCDGOKI>* targets)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Collections::Generic::IReadOnlyList_1<::FKPMGCDGOKI>*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_UPDATECANNONTARGETS_OFFSET))(this, entity, targets);
		}

		::System::Void UnregisterCannon(::System::UInt32 entityID)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_UNREGISTERCANNON_OFFSET))(this, entityID);
		}

		::System::Void PossessCannon(::MoleMole::EntityHandle entity, ::MoleMole::Config::HumanCannonCameraConfig* cameraConfig)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::MoleMole::Config::HumanCannonCameraConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_POSSESSCANNON_OFFSET))(this, entity, cameraConfig);
		}

		::System::Void UnpossessCannon(::System::UInt32 entityID, ::MoleMole::EntityHandle nextPossessedEntity)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_UNPOSSESSCANNON_OFFSET))(this, entityID, nextPossessedEntity);
		}

		::System::Void OnCannonballPossessed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_ONCANNONBALLPOSSESSED_OFFSET))(this);
		}

		::System::Void OnCannonballUnpossessed(::MoleMole::EntityHandle nextPossessedEntity)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_ONCANNONBALLUNPOSSESSED_OFFSET))(this, nextPossessedEntity);
		}

		::System::Boolean TryGetSettledTarget(::MoleMole::EntityHandle& cannon, ::FKPMGCDGOKI& target)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle&, ::FKPMGCDGOKI&))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYGETSETTLEDTARGET_OFFSET))(this, cannon, target);
		}

		::System::Boolean TryGetPossessedCannonYaw(::System::Single& yaw)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYGETPOSSESSEDCANNONYAW_OFFSET))(this, yaw);
		}

		::System::Boolean TryGetLandingPointState(::DLHJIHILNNN& state)
		{
			return ((::System::Boolean(*)(::PVOID, ::DLHJIHILNNN&))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYGETLANDINGPOINTSTATE_OFFSET))(this, state);
		}

		::System::Boolean TryGetLandingPointTarget(::System::Int32 order, ::FKPMGCDGOKI& target)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FKPMGCDGOKI&))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYGETLANDINGPOINTTARGET_OFFSET))(this, order, target);
		}

		::System::Void SetLandingPointInputEnabled(::System::Boolean enabled)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_SETLANDINGPOINTINPUTENABLED_OFFSET))(this, enabled);
		}

		::System::Boolean TrySelectLandingPoint(::System::Int32 order)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYSELECTLANDINGPOINT_OFFSET))(this, order);
		}

		::System::Boolean TryStepLandingPoint(::System::Int32 stepSign)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYSTEPLANDINGPOINT_OFFSET))(this, stepSign);
		}

		::System::Void SetLandingPointAxisInput(::System::Single axis)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_SETLANDINGPOINTAXISINPUT_OFFSET))(this, axis);
		}

		::System::Boolean TryGetFlightRemainingTime(::System::Single& remainingTime)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYGETFLIGHTREMAININGTIME_OFFSET))(this, remainingTime);
		}

		::System::Void SetCannonballCamera(::GCGFGIIFMFN* camera)
		{
			return ((::System::Void(*)(::PVOID, ::GCGFGIIFMFN*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_SETCANNONBALLCAMERA_OFFSET))(this, camera);
		}

		::System::Void ReleaseCannonballCamera(::GCGFGIIFMFN* expected)
		{
			return ((::System::Void(*)(::PVOID, ::GCGFGIIFMFN*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_RELEASECANNONBALLCAMERA_OFFSET))(this, expected);
		}

		::System::Void UpdateFlight(::System::Single remainingTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_UPDATEFLIGHT_OFFSET))(this, remainingTime);
		}

		::System::Void EndFlight(::System::Boolean arrived)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_ENDFLIGHT_OFFSET))(this, arrived);
		}

		::System::Void AcquireCannonballHudHold()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_ACQUIRECANNONBALLHUDHOLD_OFFSET))(this);
		}

		::System::Void ReleaseCannonballHudHold()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_RELEASECANNONBALLHUDHOLD_OFFSET))(this);
		}

		::System::Void ExitCannonballHud(::System::Action* exitHud)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_EXITCANNONBALLHUD_OFFSET))(this, exitHud);
		}

		::System::Void FlushCannonballHudExit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_FLUSHCANNONBALLHUDEXIT_OFFSET))(this);
		}

		::System::Boolean TryGetPossessedContext(::MoleMole::HumanCannonSubsystem_HumanCannonContext*& context)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::HumanCannonSubsystem_HumanCannonContext*&))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYGETPOSSESSEDCONTEXT_OFFSET))(this, context);
		}

		::System::Boolean TrySwitchOutLocalAvatar()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYSWITCHOUTLOCALAVATAR_OFFSET))(this);
		}

		static ::System::Boolean TryGetCannonHorizontalForward(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context, ::UnityEngine::Vector3& forward)
		{
			return ((::System::Boolean(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYGETCANNONHORIZONTALFORWARD_OFFSET))(context, forward);
		}

		static ::System::Nullable_1<::UnityEngine::Pose> GetCannonExitPose(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context)
		{
			return ((::System::Nullable_1<::UnityEngine::Pose>(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_GETCANNONEXITPOSE_OFFSET))(context);
		}

		::System::Boolean TrySwitchInLocalAvatar(::System::Nullable_1<::UnityEngine::Pose> exitPose)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Pose>))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYSWITCHINLOCALAVATAR_OFFSET))(this, exitPose);
		}

		static ::System::Void EnterHumanCannonEntryMode()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_ENTERHUMANCANNONENTRYMODE_OFFSET))();
		}

		static ::System::Void RestoreHumanCannonEntryMode(::MoleMole::EntityHandle nextPossessedEntity)
		{
			return ((::System::Void(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_RESTOREHUMANCANNONENTRYMODE_OFFSET))(nextPossessedEntity);
		}

		static ::System::Boolean IsHumanCannonControllable(::MoleMole::EntityHandle entity)
		{
			return ((::System::Boolean(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_ISHUMANCANNONCONTROLLABLE_OFFSET))(entity);
		}

		static ::System::Void RestoreJoystickToLocalAvatar()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_RESTOREJOYSTICKTOLOCALAVATAR_OFFSET))();
		}

		static ::System::Boolean TryInitializePossession(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context)
		{
			return ((::System::Boolean(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYINITIALIZEPOSSESSION_OFFSET))(context);
		}

		static ::PCIAGCBJNDJ_HFFNIOGFHEG* GetActiveInfo(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context, ::CPFDIMOFDNB* zoneInfo)
		{
			return ((::PCIAGCBJNDJ_HFFNIOGFHEG*(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*, ::CPFDIMOFDNB*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_GETACTIVEINFO_OFFSET))(context, zoneInfo);
		}

		static ::PCIAGCBJNDJ_HFFNIOGFHEG* GetRotateInfo(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context)
		{
			return ((::PCIAGCBJNDJ_HFFNIOGFHEG*(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_GETROTATEINFO_OFFSET))(context);
		}

		::System::Void SyncRotateInfo(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::HumanCannonSubsystem_HumanCannonContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_SYNCROTATEINFO_OFFSET))(this, context);
		}

		::System::Void RebuildTargetOrder(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::HumanCannonSubsystem_HumanCannonContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_REBUILDTARGETORDER_OFFSET))(this, context);
		}

		static ::System::Void SyncRotateTarget(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context)
		{
			return ((::System::Void(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_SYNCROTATETARGET_OFFSET))(context);
		}

		static ::System::Void InitializePitchZone(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context, ::DKDEPLEBEDP* animatorComponent, ::MoleMole::Config::AnimatorZoneRotateBone* rotateZone)
		{
			return ((::System::Void(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*, ::DKDEPLEBEDP*, ::MoleMole::Config::AnimatorZoneRotateBone*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_INITIALIZEPITCHZONE_OFFSET))(context, animatorComponent, rotateZone);
		}

		static ::System::Void SyncPitchTarget(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context)
		{
			return ((::System::Void(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_SYNCPITCHTARGET_OFFSET))(context);
		}

		static ::System::Boolean TryGetLaunchDirection(::FKPMGCDGOKI& target, ::UnityEngine::Vector3& direction)
		{
			return ((::System::Boolean(*)(::FKPMGCDGOKI&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYGETLAUNCHDIRECTION_OFFSET))(target, direction);
		}

		static ::System::Single GetElevation(::UnityEngine::Vector3 direction)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_GETELEVATION_OFFSET))(direction);
		}

		static ::System::Void ClearPossession(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context)
		{
			return ((::System::Void(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_CLEARPOSSESSION_OFFSET))(context);
		}

		static ::System::Boolean TryBuildTargetOrder(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context, ::UnityEngine::Transform* rotateBone)
		{
			return ((::System::Boolean(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYBUILDTARGETORDER_OFFSET))(context, rotateBone);
		}

		static ::System::Single GetOrderOffset(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context, ::UnityEngine::Vector3 origin)
		{
			return ((::System::Single(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_GETORDEROFFSET_OFFSET))(context, origin);
		}

		static ::System::Single GetOrderKey(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context, ::System::Single bearing, ::System::Single orderOffset)
		{
			return ((::System::Single(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_GETORDERKEY_OFFSET))(context, bearing, orderOffset);
		}

		static ::System::Void InsertByBearing(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context, ::System::Int32 targetIndex, ::System::Single bearing, ::System::Single orderOffset)
		{
			return ((::System::Void(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_INSERTBYBEARING_OFFSET))(context, targetIndex, bearing, orderOffset);
		}

		static ::System::Void SetLandingPointInputEnabled_1(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context, ::System::Boolean enabled)
		{
			return ((::System::Void(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_SETLANDINGPOINTINPUTENABLED_1_OFFSET))(context, enabled);
		}

		static ::System::Boolean UpdateTargetStepInput(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context, ::System::Single axisInput, ::System::Single deltaTime)
		{
			return ((::System::Boolean(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_UPDATETARGETSTEPINPUT_OFFSET))(context, axisInput, deltaTime);
		}

		static ::System::Int32 ReadStepSign(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context, ::System::Single axisInput)
		{
			return ((::System::Int32(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_READSTEPSIGN_OFFSET))(context, axisInput);
		}

		static ::System::Boolean StepTarget(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context, ::System::Int32 stepSign)
		{
			return ((::System::Boolean(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_STEPTARGET_OFFSET))(context, stepSign);
		}

		static ::System::Boolean SetSelectedOrder(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context, ::System::Int32 order, ::System::Single goalAngle)
		{
			return ((::System::Boolean(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_SETSELECTEDORDER_OFFSET))(context, order, goalAngle);
		}

		static ::DLHJIHILNNN CreateLandingPointState(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context)
		{
			return ((::DLHJIHILNNN(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_CREATELANDINGPOINTSTATE_OFFSET))(context);
		}

		::System::Void DispatchLandingPointState(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::HumanCannonSubsystem_HumanCannonContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_DISPATCHLANDINGPOINTSTATE_OFFSET))(this, context);
		}

		::System::Void DispatchLandingPointState_1(::DLHJIHILNNN state)
		{
			return ((::System::Void(*)(::PVOID, ::DLHJIHILNNN))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_DISPATCHLANDINGPOINTSTATE_1_OFFSET))(this, state);
		}

		static ::System::Void UpdateArrivalState(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context)
		{
			return ((::System::Void(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_UPDATEARRIVALSTATE_OFFSET))(context);
		}

		static ::System::Void NormalizeAccumulatedAngle(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context)
		{
			return ((::System::Void(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_NORMALIZEACCUMULATEDANGLE_OFFSET))(context);
		}

		static ::PBFLNLBCCAA* CreateCamera(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context, ::MoleMole::Config::HumanCannonCameraConfig* baseConfig, ::MoleMole::Config::HumanCannonCameraConfig* initialConfig)
		{
			return ((::PBFLNLBCCAA*(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*, ::MoleMole::Config::HumanCannonCameraConfig*, ::MoleMole::Config::HumanCannonCameraConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_CREATECAMERA_OFFSET))(context, baseConfig, initialConfig);
		}

		static ::MoleMole::Config::HumanCannonCameraConfig* ResolveSelectedCameraConfig(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context)
		{
			return ((::MoleMole::Config::HumanCannonCameraConfig*(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_RESOLVESELECTEDCAMERACONFIG_OFFSET))(context);
		}

		static ::System::Boolean TryGetCameraFollowPosition(::MoleMole::EntityHandle entity, ::MoleMole::Config::HumanCannonCameraConfig* config, ::UnityEngine::Vector3& position)
		{
			return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::MoleMole::Config::HumanCannonCameraConfig*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYGETCAMERAFOLLOWPOSITION_OFFSET))(entity, config, position);
		}

		static ::System::Void UpdateCamera(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_UPDATECAMERA_OFFSET))(context, deltaTime);
		}

		static ::System::Boolean TryGetBoneYaw(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context, ::System::Single& yaw)
		{
			return ((::System::Boolean(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_TRYGETBONEYAW_OFFSET))(context, yaw);
		}

		static ::UnityEngine::Vector3 GetBoneHorizontalForward(::MoleMole::HumanCannonSubsystem_HumanCannonContext* context)
		{
			return ((::UnityEngine::Vector3(*)(::MoleMole::HumanCannonSubsystem_HumanCannonContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_GETBONEHORIZONTALFORWARD_OFFSET))(context);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnLateUpdate(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM___BASE_ONLATEUPDATE_OFFSET))(this, P0);
		}

		::System::Void __base_OnPostLateUpdate(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM___BASE_ONPOSTLATEUPDATE_OFFSET))(this, P0);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
