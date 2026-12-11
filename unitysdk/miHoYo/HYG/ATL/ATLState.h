#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLAnimationInfo.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLBlockInfo.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLMixerInfo.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStartInfo.h"
#include "unitysdk/miHoYo/HYG/ATL/TimeDir.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/TrackTickGroup.h"
#include "unitysdk/miHoYo/HYG/DOActionBlock.h"
#include "unitysdk/miHoYo/HYG/MaskOption.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_2.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class B6166E617AF5C78C;
class E59991BD6DDF4B82;
class FA3ED7F1297871BB;
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class DOAModifier; }
namespace miHoYo::HYG::DOAnimation { class DOActionClipBase; }
namespace miHoYo::HYG::DOAnimation { class DOActionTimeline; }
namespace miHoYo::HYG::DOAnimation { class DOActionTrackBase; }
namespace miHoYo::HYG::Events { template <typename T1, typename T2> class HEvent_2; }

#define MIHOYO_HYG_ATL_ATLSTATE_BUILDTRACKGROUPS_OFFSET UNITYSDK_OFFSET(0xA221340)
#define MIHOYO_HYG_ATL_ATLSTATE_CHECKHASVRM_OFFSET UNITYSDK_OFFSET(0xA21D5F0)
#define MIHOYO_HYG_ATL_ATLSTATE_COLLECTANIMATIONINFOS_OFFSET UNITYSDK_OFFSET(0xA21FC90)
#define MIHOYO_HYG_ATL_ATLSTATE_CREATESTATE_OFFSET UNITYSDK_OFFSET(0xA21EFC0)
#define MIHOYO_HYG_ATL_ATLSTATE_DOSTEP_OFFSET UNITYSDK_OFFSET(0xA21E050)
#define MIHOYO_HYG_ATL_ATLSTATE_ENSUREDRIVER_OFFSET UNITYSDK_OFFSET(0xA220720)
#define MIHOYO_HYG_ATL_ATLSTATE_FLUSHBEFOREEVALUATE_OFFSET UNITYSDK_OFFSET(0xA21EC60)
#define MIHOYO_HYG_ATL_ATLSTATE_GETACTIVEBLOCKINFO_OFFSET UNITYSDK_OFFSET(0xA21EB80)
#define MIHOYO_HYG_ATL_ATLSTATE_GETBLOCKINFO_OFFSET UNITYSDK_OFFSET(0xA21F2F0)
#define MIHOYO_HYG_ATL_ATLSTATE_GETTRACKSBYTICKGROUP_OFFSET UNITYSDK_OFFSET(0xA222980)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_ACTIVEBLOCKIDXINTERNAL_OFFSET UNITYSDK_OFFSET(0xA2221A0)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_ACTIVEBLOCKIDX_OFFSET UNITYSDK_OFFSET(0xA21F440)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_ACTIVEBLOCK_OFFSET UNITYSDK_OFFSET(0xA21FA40)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_ACTIVEMODIFIER_OFFSET UNITYSDK_OFFSET(0xA21FB50)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_ANIMATIONINFOS_OFFSET UNITYSDK_OFFSET(0xA222490)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_ANIMSYNCDIRTYVERSION_OFFSET UNITYSDK_OFFSET(0xA21FB40)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_BLOCKCHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xA21D880)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xA223260)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xA2220B0)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_ENDINFO_OFFSET UNITYSDK_OFFSET(0xA222090)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_HASANYLOOP_OFFSET UNITYSDK_OFFSET(0xA223270)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_ISALIVE_OFFSET UNITYSDK_OFFSET(0xA223280)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_ISPAUSED_OFFSET UNITYSDK_OFFSET(0xA21FB10)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_ISPLAYCOMPLETE_OFFSET UNITYSDK_OFFSET(0xA21D750)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_MODIFIERLOOKUP_OFFSET UNITYSDK_OFFSET(0xA21F470)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_NEEDREFRESHCLIPSFORQUERY_OFFSET UNITYSDK_OFFSET(0xA221ED0)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_NORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0xA2232A0)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_NOTIFYCOUNT_OFFSET UNITYSDK_OFFSET(0xA21FC80)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_OVERRIDEPLAYSPEED_OFFSET UNITYSDK_OFFSET(0xA21ED60)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_OVERTAKEENDINFO_OFFSET UNITYSDK_OFFSET(0xA222A60)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_PLAYSPEED_OFFSET UNITYSDK_OFFSET(0xA21D260)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_PREVTIME_OFFSET UNITYSDK_OFFSET(0xA21ED30)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_RUNNER_OFFSET UNITYSDK_OFFSET(0xA21D8F0)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_SHOULDPROCESSNOTIFY_OFFSET UNITYSDK_OFFSET(0xA2221D0)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_STARTINFO_OFFSET UNITYSDK_OFFSET(0xA21FB60)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_TIMEDIR_OFFSET UNITYSDK_OFFSET(0xA21FB70)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_TIMELINE_OFFSET UNITYSDK_OFFSET(0xA21D8E0)
#define MIHOYO_HYG_ATL_ATLSTATE_GET_TIME_OFFSET UNITYSDK_OFFSET(0xA21E130)
#define MIHOYO_HYG_ATL_ATLSTATE_INITBASE_OFFSET UNITYSDK_OFFSET(0xA21F0A0)
#define MIHOYO_HYG_ATL_ATLSTATE_INIT_OFFSET UNITYSDK_OFFSET(0xA220B40)
#define MIHOYO_HYG_ATL_ATLSTATE_INVOKEONFLUSHENTER_OFFSET UNITYSDK_OFFSET(0xA21D100)
#define MIHOYO_HYG_ATL_ATLSTATE_LINK_OFFSET UNITYSDK_OFFSET(0xA21D270)
#define MIHOYO_HYG_ATL_ATLSTATE_MARKMODIFIERDIRTY_OFFSET UNITYSDK_OFFSET(0xA21EF20)
#define MIHOYO_HYG_ATL_ATLSTATE_NEXTGUID_OFFSET UNITYSDK_OFFSET(0xA220870)
#define MIHOYO_HYG_ATL_ATLSTATE_NOTIFYACTIVEBLOCKCHANGED_OFFSET UNITYSDK_OFFSET(0xA21E960)
#define MIHOYO_HYG_ATL_ATLSTATE_NOTIFYRUNTIMEINIT_OFFSET UNITYSDK_OFFSET(0xA220FC0)
#define MIHOYO_HYG_ATL_ATLSTATE_REGISTERONBLOCKCHANGEDEVENT_OFFSET UNITYSDK_OFFSET(0xA21FB80)
#define MIHOYO_HYG_ATL_ATLSTATE_REGISTERONENDEVENT_OFFSET UNITYSDK_OFFSET(0xA222A90)
#define MIHOYO_HYG_ATL_ATLSTATE_REGISTERONFLUSHENTEREVENT_OFFSET UNITYSDK_OFFSET(0xA21EDD0)
#define MIHOYO_HYG_ATL_ATLSTATE_RESET_OFFSET UNITYSDK_OFFSET(0xA2224A0)
#define MIHOYO_HYG_ATL_ATLSTATE_RESOLVEBLOCKIDX_OFFSET UNITYSDK_OFFSET(0xA2205F0)
#define MIHOYO_HYG_ATL_ATLSTATE_RESUMEFROMOBSERVATION_OFFSET UNITYSDK_OFFSET(0xA221F00)
#define MIHOYO_HYG_ATL_ATLSTATE_SETBLOCKTIME_OFFSET UNITYSDK_OFFSET(0xA21D900)
#define MIHOYO_HYG_ATL_ATLSTATE_SETENDINFO_OFFSET UNITYSDK_OFFSET(0xA21E890)
#define MIHOYO_HYG_ATL_ATLSTATE_SETOVERTAKEENDINFO_OFFSET UNITYSDK_OFFSET(0xA21F550)
#define MIHOYO_HYG_ATL_ATLSTATE_SETSTARTINFO_OFFSET UNITYSDK_OFFSET(0xA21D6A0)
#define MIHOYO_HYG_ATL_ATLSTATE_SETSTARTTIME_OFFSET UNITYSDK_OFFSET(0xA2220C0)
#define MIHOYO_HYG_ATL_ATLSTATE_SETTIMEACROSSBLOCK_OFFSET UNITYSDK_OFFSET(0xA222200)
#define MIHOYO_HYG_ATL_ATLSTATE_SETTIMEINBLOCK_OFFSET UNITYSDK_OFFSET(0xA21F630)
#define MIHOYO_HYG_ATL_ATLSTATE_SET_ACTIVEBLOCKIDXINTERNAL_OFFSET UNITYSDK_OFFSET(0xA21E210)
#define MIHOYO_HYG_ATL_ATLSTATE_SET_ACTIVEBLOCKIDX_OFFSET UNITYSDK_OFFSET(0xA21E160)
#define MIHOYO_HYG_ATL_ATLSTATE_SET_BLOCKCHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xA21D8D0)
#define MIHOYO_HYG_ATL_ATLSTATE_SET_DURATION_OFFSET UNITYSDK_OFFSET(0xA21F620)
#define MIHOYO_HYG_ATL_ATLSTATE_SET_ISPAUSED_OFFSET UNITYSDK_OFFSET(0xA21D5C0)
#define MIHOYO_HYG_ATL_ATLSTATE_SET_NORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0xA21FA90)
#define MIHOYO_HYG_ATL_ATLSTATE_SET_PLAYSPEED_OFFSET UNITYSDK_OFFSET(0xA21ED40)
#define MIHOYO_HYG_ATL_ATLSTATE_SET_TIME_OFFSET UNITYSDK_OFFSET(0xA21FAD0)
#define MIHOYO_HYG_ATL_ATLSTATE_SHOULDNOTIFY_OFFSET UNITYSDK_OFFSET(0xA222CD0)
#define MIHOYO_HYG_ATL_ATLSTATE_SNAPSHOTPREVTIME_OFFSET UNITYSDK_OFFSET(0xA21F480)
#define MIHOYO_HYG_ATL_ATLSTATE_SUSPENDFOROBSERVATION_OFFSET UNITYSDK_OFFSET(0xA21DF90)
#define MIHOYO_HYG_ATL_ATLSTATE_TRYFINDFIRSTBLOCKWITHTAG_OFFSET UNITYSDK_OFFSET(0xA223000)
#define MIHOYO_HYG_ATL_ATLSTATE_TRYINITBLOCKS_OFFSET UNITYSDK_OFFSET(0xA21E240)
#define MIHOYO_HYG_ATL_ATLSTATE_UNLINK_OFFSET UNITYSDK_OFFSET(0xA21D430)
#define MIHOYO_HYG_ATL_ATLSTATE_UNREGISTERONBLOCKCHANGEDEVENT_OFFSET UNITYSDK_OFFSET(0xA21D780)
#define MIHOYO_HYG_ATL_ATLSTATE_UNREGISTERONENDEVENT_OFFSET UNITYSDK_OFFSET(0xA222BB0)
#define MIHOYO_HYG_ATL_ATLSTATE_UNREGISTERONFLUSHENTEREVENT_OFFSET UNITYSDK_OFFSET(0xA222EE0)
#define MIHOYO_HYG_ATL_ATLSTATE_UPDATEMODIFIER_OFFSET UNITYSDK_OFFSET(0xA221760)
#define MIHOYO_HYG_ATL_ATLSTATE_UPDATETIMEDIR_OFFSET UNITYSDK_OFFSET(0xA221FC0)
#define MIHOYO_HYG_ATL_ATLSTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0xA222A80)
#define MIHOYO_HYG_ATL_ATLSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xA220930)

namespace miHoYo::HYG::ATL
{
	inline static constexpr unsigned int ATLState_TypeDefinitionIndex = 24236;

	class ATLState : public ::System::Object
	{
	public:
		static ::System::UInt64* StaticGet__guidCounter()
		{
			return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(ATLState_TypeDefinitionIndex)->GetStaticField(0x7248, 1);
		}
		static ::System::Int32* StaticGet_TickGroupCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ATLState_TypeDefinitionIndex)->GetStaticField(0x7250, 1);
		}
		// static const ::miHoYo::HYG::MaskOption UnsetResolvedMaskOption = -0x1; // 0x0
		::B6166E617AF5C78C* _runner; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOAModifier*>* _activeModifier; // 0x18
		::System::Action_1<::System::UInt64>* _onFlushEnter; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::DOAnimation::DOAModifier*>* _modifierLookup; // 0x28
		::FA3ED7F1297871BB* _driver; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* _mainBlockClipNameMap; // 0x38
		::Il2CppArray<::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOActionTrackBase*>*>* _tracksByTickGroup; // 0x40
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOActionTrackBase*>* tracks; // 0x48
		::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* _onStateDestroy; // 0x50
		::E59991BD6DDF4B82* _context; // 0x58
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOActionBlock>* blocks; // 0x60
		::miHoYo::HYG::DOAnimation::DOActionTimeline* _timeline; // 0x68
		::miHoYo::HYG::Events::HEvent_2<::System::UInt64, ::miHoYo::HYG::ATL::ATLBlockInfo>* _blockChangedCallBack; // 0x70
		::System::Collections::Generic::List_1<::miHoYo::HYG::ATL::ATLAnimationInfo>* _animationInfos; // 0x78
		::System::UInt64 guid; // 0x80
		::System::Int32 _blockProviderTrackIndex; // 0x88
		::System::Single _prevTime; // 0x8C
		::miHoYo::HYG::ATL::ATLMixerInfo mixerInfo; // 0x90
		::miHoYo::HYG::ATL::TimeDir _timeDir; // 0xA0
		::System::Single deltaTime; // 0xA4
		::System::Boolean PauseAtEnd; // 0xA8
		::System::Boolean _hasAnyLoop; // 0xA9
		::System::Boolean _isLink; // 0xAA
		::System::Boolean _isInPool; // 0xAB
		::System::UInt32 _notifyCount; // 0xAC
		::miHoYo::HYG::ATL::ATLEndInfo _endInfo; // 0xB0
		::miHoYo::HYG::MaskOption ResolvedMaskOption; // 0xC8
		::System::Single _playSpeed; // 0xCC
		::miHoYo::HYG::ATL::ATLStartInfo _startInfo; // 0xD0
		::miHoYo::HYG::ATL::ATLEndInfo _overtakeEndInfo; // 0xD8
		::System::Boolean _modifierDirty; // 0xF0
		::System::Boolean _flushEntered; // 0xF1
		::System::Byte _padding0[0x2];
		::System::UInt32 _animSyncDirtyVersion; // 0xF4
		::System::Single _duration; // 0xF8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE__CCTOR_OFFSET))();
		}

		::System::Void InvokeOnFlushEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_INVOKEONFLUSHENTER_OFFSET))(this);
		}

		::System::Single get_playSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_PLAYSPEED_OFFSET))(this);
		}

		::System::Void Link(::E59991BD6DDF4B82* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::E59991BD6DDF4B82*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_LINK_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void set_IsPaused(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_SET_ISPAUSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean CheckHasVRM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_CHECKHASVRM_OFFSET))(this);
		}

		::System::Void SetStartInfo(::miHoYo::HYG::ATL::ATLStartInfo B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLStartInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_SETSTARTINFO_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Boolean get_IsPlayComplete()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_ISPLAYCOMPLETE_OFFSET))(this);
		}

		::System::Void UnregisterOnBlockChangedEvent(::System::Action_2<::System::UInt64, ::miHoYo::HYG::ATL::ATLBlockInfo>* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::UInt64, ::miHoYo::HYG::ATL::ATLBlockInfo>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_UNREGISTERONBLOCKCHANGEDEVENT_OFFSET))(this, FB24A3D5CE80D662);
		}

		::miHoYo::HYG::DOAnimation::DOActionTimeline* get_Timeline()
		{
			return ((::miHoYo::HYG::DOAnimation::DOActionTimeline*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_TIMELINE_OFFSET))(this);
		}

		::B6166E617AF5C78C* get_Runner()
		{
			return ((::B6166E617AF5C78C*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_RUNNER_OFFSET))(this);
		}

		::System::Void SetBlockTime(::System::Int32 EE9491F598FE1188, ::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_SETBLOCKTIME_OFFSET))(this, EE9491F598FE1188, E593720934ACDA9A);
		}

		::System::Void SuspendForObservation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_SUSPENDFOROBSERVATION_OFFSET))(this);
		}

		::System::Void DoStep(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_DOSTEP_OFFSET))(this, E137857F053F828C);
		}

		::System::Single get_Time()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_TIME_OFFSET))(this);
		}

		::System::Void set_ActiveBlockIdx(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_SET_ACTIVEBLOCKIDX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean TryInitBlocks()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_TRYINITBLOCKS_OFFSET))(this);
		}

		::System::Void SetEndInfo(::miHoYo::HYG::ATL::ATLEndInfo B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_SETENDINFO_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void NotifyActiveBlockChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_NOTIFYACTIVEBLOCKCHANGED_OFFSET))(this);
		}

		::System::Void FlushBeforeEvaluate(::miHoYo::HYG::DOAnimation::TrackTickGroup A70E83D591A1D3B3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::TrackTickGroup))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_FLUSHBEFOREEVALUATE_OFFSET))(this, A70E83D591A1D3B3);
		}

		::System::Void Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_UNLINK_OFFSET))(this);
		}

		::System::Single get_PrevTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_PREVTIME_OFFSET))(this);
		}

		::System::Void set_BlockChangedCallBack(::miHoYo::HYG::Events::HEventSubscriber_2<::System::UInt64, ::miHoYo::HYG::ATL::ATLBlockInfo> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Events::HEventSubscriber_2<::System::UInt64, ::miHoYo::HYG::ATL::ATLBlockInfo>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_SET_BLOCKCHANGEDCALLBACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_playSpeed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_SET_PLAYSPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_OverridePlaySpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_OVERRIDEPLAYSPEED_OFFSET))(this);
		}

		::System::Void RegisterOnFlushEnterEvent(::System::Action_1<::System::UInt64>* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_REGISTERONFLUSHENTEREVENT_OFFSET))(this, FB24A3D5CE80D662);
		}

		::System::Void MarkModifierDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_MARKMODIFIERDIRTY_OFFSET))(this);
		}

		static ::miHoYo::HYG::ATL::ATLState* CreateState(::miHoYo::HYG::DOAnimation::DOActionTimeline* E0AD141993B5C6FE, ::B6166E617AF5C78C* F957D1B059A3E30B)
		{
			return ((::miHoYo::HYG::ATL::ATLState*(*)(::miHoYo::HYG::DOAnimation::DOActionTimeline*, ::B6166E617AF5C78C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_CREATESTATE_OFFSET))(E0AD141993B5C6FE, F957D1B059A3E30B);
		}

		::miHoYo::HYG::ATL::ATLBlockInfo GetBlockInfo(::System::UInt32 EE9491F598FE1188)
		{
			return ((::miHoYo::HYG::ATL::ATLBlockInfo(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GETBLOCKINFO_OFFSET))(this, EE9491F598FE1188);
		}

		::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::DOAnimation::DOAModifier*>* get_ModifierLookUp()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::DOAnimation::DOAModifier*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_MODIFIERLOOKUP_OFFSET))(this);
		}

		::System::Void SnapshotPrevTime()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_SNAPSHOTPREVTIME_OFFSET))(this);
		}

		::System::Void SetOvertakeEndInfo(::miHoYo::HYG::ATL::ATLEndInfo B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_SETOVERTAKEENDINFO_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void set_Duration(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_SET_DURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetTimeInBlock(::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_SETTIMEINBLOCK_OFFSET))(this, E593720934ACDA9A);
		}

		::System::Void set_NormalizedTime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_SET_NORMALIZEDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsPaused()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_ISPAUSED_OFFSET))(this);
		}

		::System::UInt32 get_AnimSyncDirtyVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_ANIMSYNCDIRTYVERSION_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOAModifier*>* get_ActiveModifier()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOAModifier*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_ACTIVEMODIFIER_OFFSET))(this);
		}

		::miHoYo::HYG::ATL::ATLStartInfo get_StartInfo()
		{
			return ((::miHoYo::HYG::ATL::ATLStartInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_STARTINFO_OFFSET))(this);
		}

		::miHoYo::HYG::ATL::TimeDir get_TimeDir()
		{
			return ((::miHoYo::HYG::ATL::TimeDir(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_TIMEDIR_OFFSET))(this);
		}

		::System::Void RegisterOnBlockChangedEvent(::System::Action_2<::System::UInt64, ::miHoYo::HYG::ATL::ATLBlockInfo>* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::UInt64, ::miHoYo::HYG::ATL::ATLBlockInfo>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_REGISTERONBLOCKCHANGEDEVENT_OFFSET))(this, FB24A3D5CE80D662);
		}

		::System::UInt32 get_NotifyCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_NOTIFYCOUNT_OFFSET))(this);
		}

		::System::Void CollectAnimationInfos(::miHoYo::HYG::DOAnimation::DOActionTimeline* E0AD141993B5C6FE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTimeline*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_COLLECTANIMATIONINFOS_OFFSET))(this, E0AD141993B5C6FE);
		}

		::System::Void EnsureDriver()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_ENSUREDRIVER_OFFSET))(this);
		}

		static ::System::UInt64 NextGuid()
		{
			return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_NEXTGUID_OFFSET))();
		}

		::System::Void set_ActiveBlockIdxInternal(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_SET_ACTIVEBLOCKIDXINTERNAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_INIT_OFFSET))(this);
		}

		::System::Void UpdateModifier()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_UPDATEMODIFIER_OFFSET))(this);
		}

		::System::Boolean get_NeedRefreshClipsForQuery()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_NEEDREFRESHCLIPSFORQUERY_OFFSET))(this);
		}

		::System::Void ResumeFromObservation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_RESUMEFROMOBSERVATION_OFFSET))(this);
		}

		::System::Void UpdateTimeDir()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_UPDATETIMEDIR_OFFSET))(this);
		}

		::miHoYo::HYG::ATL::ATLEndInfo get_EndInfo()
		{
			return ((::miHoYo::HYG::ATL::ATLEndInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_ENDINFO_OFFSET))(this);
		}

		::miHoYo::HYG::Events::HEventSubscriber_2<::System::UInt64, ::miHoYo::HYG::ATL::ATLBlockInfo> get_BlockChangedCallBack()
		{
			return ((::miHoYo::HYG::Events::HEventSubscriber_2<::System::UInt64, ::miHoYo::HYG::ATL::ATLBlockInfo>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_BLOCKCHANGEDCALLBACK_OFFSET))(this);
		}

		::System::Void NotifyRuntimeInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_NOTIFYRUNTIMEINIT_OFFSET))(this);
		}

		::System::Single get_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_DURATION_OFFSET))(this);
		}

		::System::Int32 ResolveBlockIdx(::System::Single E6CF633F003D6119, ::System::Single F272CA6086FA14A1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_RESOLVEBLOCKIDX_OFFSET))(this, E6CF633F003D6119, F272CA6086FA14A1);
		}

		::System::Void InitBase(::miHoYo::HYG::DOAnimation::DOActionTimeline* E0AD141993B5C6FE, ::B6166E617AF5C78C* F957D1B059A3E30B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTimeline*, ::B6166E617AF5C78C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_INITBASE_OFFSET))(this, E0AD141993B5C6FE, F957D1B059A3E30B);
		}

		::System::Void SetStartTime(::System::Single FD9688540EE13DA6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_SETSTARTTIME_OFFSET))(this, FD9688540EE13DA6);
		}

		::miHoYo::HYG::ATL::ATLBlockInfo GetActiveBlockInfo()
		{
			return ((::miHoYo::HYG::ATL::ATLBlockInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GETACTIVEBLOCKINFO_OFFSET))(this);
		}

		::System::Int32 get_ActiveBlockIdxInternal()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_ACTIVEBLOCKIDXINTERNAL_OFFSET))(this);
		}

		::System::Boolean get_ShouldProcessNotify()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_SHOULDPROCESSNOTIFY_OFFSET))(this);
		}

		::System::Void SetTimeAcrossBlock(::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_SETTIMEACROSSBLOCK_OFFSET))(this, E593720934ACDA9A);
		}

		::System::Void BuildTrackGroups()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_BUILDTRACKGROUPS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::ATL::ATLAnimationInfo>* get_AnimationInfos()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ATL::ATLAnimationInfo>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_ANIMATIONINFOS_OFFSET))(this);
		}

		::System::Void Reset(::System::Boolean E4E6C530B8CB3916)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_RESET_OFFSET))(this, E4E6C530B8CB3916);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOActionTrackBase*>* GetTracksByTickGroup(::miHoYo::HYG::DOAnimation::TrackTickGroup F702B42BF3078ADF)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOActionTrackBase*>*(*)(::PVOID, ::miHoYo::HYG::DOAnimation::TrackTickGroup))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GETTRACKSBYTICKGROUP_OFFSET))(this, F702B42BF3078ADF);
		}

		::miHoYo::HYG::ATL::ATLEndInfo get_OvertakeEndInfo()
		{
			return ((::miHoYo::HYG::ATL::ATLEndInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_OVERTAKEENDINFO_OFFSET))(this);
		}

		::System::Void RegisterOnEndEvent(::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_REGISTERONENDEVENT_OFFSET))(this, FB24A3D5CE80D662);
		}

		::System::Void UnregisterOnEndEvent(::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_UNREGISTERONENDEVENT_OFFSET))(this, FB24A3D5CE80D662);
		}

		::System::Int32 get_ActiveBlockIdx()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_ACTIVEBLOCKIDX_OFFSET))(this);
		}

		::System::Boolean ShouldNotify(::miHoYo::HYG::DOAnimation::DOActionClipBase* EB780E04E31A524D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionClipBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_SHOULDNOTIFY_OFFSET))(this, EB780E04E31A524D);
		}

		::System::Void UnregisterOnFlushEnterEvent(::System::Action_1<::System::UInt64>* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_UNREGISTERONFLUSHENTEREVENT_OFFSET))(this, FB24A3D5CE80D662);
		}

		::miHoYo::HYG::DOActionBlock get_ActiveBlock()
		{
			return ((::miHoYo::HYG::DOActionBlock(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_ACTIVEBLOCK_OFFSET))(this);
		}

		::System::Boolean TryFindFirstBlockWithTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Int32& EE9491F598FE1188)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_TRYFINDFIRSTBLOCKWITHTAG_OFFSET))(this, AF861BD530DB4C30, EE9491F598FE1188);
		}

		::System::Void set_Time(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_SET_TIME_OFFSET))(this, E195662459BB85EA);
		}

		::E59991BD6DDF4B82* get_Context()
		{
			return ((::E59991BD6DDF4B82*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_CONTEXT_OFFSET))(this);
		}

		::System::Boolean get_HasAnyLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_HASANYLOOP_OFFSET))(this);
		}

		::System::Boolean get_IsAlive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_ISALIVE_OFFSET))(this);
		}

		::System::Single get_NormalizedTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATE_GET_NORMALIZEDTIME_OFFSET))(this);
		}
	};
}
