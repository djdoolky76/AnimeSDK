#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/AnimancerNode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Animancer { class AnimancerEvent_Sequence; }
namespace Animancer { class AnimancerLayer; }
namespace Animancer { class AnimancerPlayable; }
namespace Animancer { class AnimancerState_EventDispatcher; }
namespace Animancer { class IPlayableWrapper; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Object; }

#define ANIMANCER_ANIMANCERSTATE_ANIMANCER_ICOPYABLE_ANIMANCER_ANIMANCERSTATE__COPYFROM_OFFSET UNITYSDK_OFFSET(0x61C05A0)
#define ANIMANCER_ANIMANCERSTATE_APPENDDETAILS_OFFSET UNITYSDK_OFFSET(0x61BEDF0)
#define ANIMANCER_ANIMANCERSTATE_APPENDPATH_OFFSET UNITYSDK_OFFSET(0x61BEC10)
#define ANIMANCER_ANIMANCERSTATE_APPENDPORTANDTYPE_OFFSET UNITYSDK_OFFSET(0x61BE590)
#define ANIMANCER_ANIMANCERSTATE_CANCELSETTIME_OFFSET UNITYSDK_OFFSET(0x61BE1B0)
#define ANIMANCER_ANIMANCERSTATE_CLONE_1_OFFSET UNITYSDK_OFFSET(0x61C04B0)
#define ANIMANCER_ANIMANCERSTATE_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x61BFDC0)
#define ANIMANCER_ANIMANCERSTATE_DESTROY_OFFSET UNITYSDK_OFFSET(0x619B270)
#define ANIMANCER_ANIMANCERSTATE_GATHERANIMATIONCLIPS_OFFSET UNITYSDK_OFFSET(0x61BE990)
#define ANIMANCER_ANIMANCERSTATE_GETPATH_OFFSET UNITYSDK_OFFSET(0x61BEAF0)
#define ANIMANCER_ANIMANCERSTATE_GET_AUTOMATICALLYCLEAREVENTS_OFFSET UNITYSDK_OFFSET(0x61C0780)
#define ANIMANCER_ANIMANCERSTATE_GET_AVERAGEVELOCITY_OFFSET UNITYSDK_OFFSET(0x61BF890)
#define ANIMANCER_ANIMANCERSTATE_GET_CLIP_OFFSET UNITYSDK_OFFSET(0x61BE450)
#define ANIMANCER_ANIMANCERSTATE_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x61BDF90)
#define ANIMANCER_ANIMANCERSTATE_GET_EVENTS_OFFSET UNITYSDK_OFFSET(0x61BE1C0)
#define ANIMANCER_ANIMANCERSTATE_GET_HASEVENTS_OFFSET UNITYSDK_OFFSET(0x61C0130)
#define ANIMANCER_ANIMANCERSTATE_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x61BDC40)
#define ANIMANCER_ANIMANCERSTATE_GET_ISLOOPING_OFFSET UNITYSDK_OFFSET(0x61C08A0)
#define ANIMANCER_ANIMANCERSTATE_GET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0x61C07B0)
#define ANIMANCER_ANIMANCERSTATE_GET_ISSTOPPED_OFFSET UNITYSDK_OFFSET(0x61BFF50)
#define ANIMANCER_ANIMANCERSTATE_GET_KEY_OFFSET UNITYSDK_OFFSET(0x61BF680)
#define ANIMANCER_ANIMANCERSTATE_GET_LAYERINDEX_OFFSET UNITYSDK_OFFSET(0x61C0160)
#define ANIMANCER_ANIMANCERSTATE_GET_LAYER_OFFSET UNITYSDK_OFFSET(0x61BEA20)
#define ANIMANCER_ANIMANCERSTATE_GET_MAINOBJECT_OFFSET UNITYSDK_OFFSET(0x61C07C0)
#define ANIMANCER_ANIMANCERSTATE_GET_NORMALIZEDENDTIME_OFFSET UNITYSDK_OFFSET(0x61BDE90)
#define ANIMANCER_ANIMANCERSTATE_GET_NORMALIZEDTIMED_OFFSET UNITYSDK_OFFSET(0x61BDC60)
#define ANIMANCER_ANIMANCERSTATE_GET_NORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0x61A14D0)
#define ANIMANCER_ANIMANCERSTATE_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x61BE460)
#define ANIMANCER_ANIMANCERSTATE_GET_RAWTIME_OFFSET UNITYSDK_OFFSET(0x61BFFF0)
#define ANIMANCER_ANIMANCERSTATE_GET_REMAININGDURATION_OFFSET UNITYSDK_OFFSET(0x61BDD00)
#define ANIMANCER_ANIMANCERSTATE_GET_TIMED_OFFSET UNITYSDK_OFFSET(0x61BE160)
#define ANIMANCER_ANIMANCERSTATE_GET_TIME_OFFSET UNITYSDK_OFFSET(0x61BA030)
#define ANIMANCER_ANIMANCERSTATE_ISPLAYINGANDNOTENDING_OFFSET UNITYSDK_OFFSET(0x61BE680)
#define ANIMANCER_ANIMANCERSTATE_MOVETIME_1_OFFSET UNITYSDK_OFFSET(0x61C04D0)
#define ANIMANCER_ANIMANCERSTATE_MOVETIME_OFFSET UNITYSDK_OFFSET(0x61BFFD0)
#define ANIMANCER_ANIMANCERSTATE_ONSETISPLAYING_OFFSET UNITYSDK_OFFSET(0x61BE430)
#define ANIMANCER_ANIMANCERSTATE_ONSTARTFADE_OFFSET UNITYSDK_OFFSET(0x61BFF70)
#define ANIMANCER_ANIMANCERSTATE_PLAY_OFFSET UNITYSDK_OFFSET(0x619F590)
#define ANIMANCER_ANIMANCERSTATE_SETNEWCLONEROOT_OFFSET UNITYSDK_OFFSET(0x619AFD0)
#define ANIMANCER_ANIMANCERSTATE_SETPARENTINTERNAL_OFFSET UNITYSDK_OFFSET(0x61B8A30)
#define ANIMANCER_ANIMANCERSTATE_SETPARENT_OFFSET UNITYSDK_OFFSET(0x619C760)
#define ANIMANCER_ANIMANCERSTATE_SETROOT_OFFSET UNITYSDK_OFFSET(0x619C490)
#define ANIMANCER_ANIMANCERSTATE_SET_AUTOMATICALLYCLEAREVENTS_OFFSET UNITYSDK_OFFSET(0x61BFF20)
#define ANIMANCER_ANIMANCERSTATE_SET_CLIP_OFFSET UNITYSDK_OFFSET(0x61BF5F0)
#define ANIMANCER_ANIMANCERSTATE_SET_DURATION_OFFSET UNITYSDK_OFFSET(0x61BFB70)
#define ANIMANCER_ANIMANCERSTATE_SET_EVENTS_OFFSET UNITYSDK_OFFSET(0x61C01A0)
#define ANIMANCER_ANIMANCERSTATE_SET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0x619E240)
#define ANIMANCER_ANIMANCERSTATE_SET_KEY_OFFSET UNITYSDK_OFFSET(0x619C1E0)
#define ANIMANCER_ANIMANCERSTATE_SET_LAYERINDEX_OFFSET UNITYSDK_OFFSET(0x61C0060)
#define ANIMANCER_ANIMANCERSTATE_SET_MAINOBJECT_OFFSET UNITYSDK_OFFSET(0x61BF690)
#define ANIMANCER_ANIMANCERSTATE_SET_NORMALIZEDENDTIME_OFFSET UNITYSDK_OFFSET(0x61BEA40)
#define ANIMANCER_ANIMANCERSTATE_SET_NORMALIZEDTIMED_OFFSET UNITYSDK_OFFSET(0x61BF8B0)
#define ANIMANCER_ANIMANCERSTATE_SET_NORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0x61C00E0)
#define ANIMANCER_ANIMANCERSTATE_SET_RAWTIME_OFFSET UNITYSDK_OFFSET(0x61C02E0)
#define ANIMANCER_ANIMANCERSTATE_SET_REMAININGDURATION_OFFSET UNITYSDK_OFFSET(0x61BF8F0)
#define ANIMANCER_ANIMANCERSTATE_SET_TIMED_OFFSET UNITYSDK_OFFSET(0x619D2F0)
#define ANIMANCER_ANIMANCERSTATE_SET_TIME_OFFSET UNITYSDK_OFFSET(0x61A1940)
#define ANIMANCER_ANIMANCERSTATE_STOP_OFFSET UNITYSDK_OFFSET(0x61BF720)
#define ANIMANCER_ANIMANCERSTATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61C03C0)
#define ANIMANCER_ANIMANCERSTATE_UPDATE_OFFSET UNITYSDK_OFFSET(0x61BE470)
#define ANIMANCER_ANIMANCERSTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x61C0890)
#define ANIMANCER_ANIMANCERSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x619B0D0)

namespace Animancer
{
	inline static constexpr unsigned int AnimancerState_TypeDefinitionIndex = 58089;

	class AnimancerState : public ::Animancer::AnimancerNode
	{
	public:
		static ::System::Boolean* StaticGet__AutomaticallyClearEvents_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AnimancerState_TypeDefinitionIndex)->GetStaticField(0x2B8, 1);
		}
		::Animancer::AnimancerNode* _Parent; // 0x48
		::Animancer::AnimancerState_EventDispatcher* _EventDispatcher; // 0x50
		::System::Object* _Key; // 0x58
		::System::UInt64 _TimeFrameID; // 0x60
		::System::Boolean _IsPlayingDirty; // 0x68
		::System::Boolean _MustSetTime; // 0x69
		::System::Boolean _IsPlaying; // 0x6A
		::System::Byte _padding0[0x5];
		::System::Double _Time; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE__CCTOR_OFFSET))();
		}

		::System::Boolean get_IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_GET_ISACTIVE_OFFSET))(this);
		}

		::System::Single get_NormalizedTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_GET_NORMALIZEDTIME_OFFSET))(this);
		}

		::System::Single get_RemainingDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_GET_REMAININGDURATION_OFFSET))(this);
		}

		::System::Single get_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_GET_DURATION_OFFSET))(this);
		}

		::System::Single get_Time()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_GET_TIME_OFFSET))(this);
		}

		::System::Void CancelSetTime()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_CANCELSETTIME_OFFSET))(this);
		}

		::Animancer::AnimancerEvent_Sequence* get_Events()
		{
			return ((::Animancer::AnimancerEvent_Sequence*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_GET_EVENTS_OFFSET))(this);
		}

		::System::Void OnSetIsPlaying()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_ONSETISPLAYING_OFFSET))(this);
		}

		::System::Void Play()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_PLAY_OFFSET))(this);
		}

		::UnityEngine::AnimationClip* get_Clip()
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_GET_CLIP_OFFSET))(this);
		}

		::Animancer::IPlayableWrapper* get_Parent()
		{
			return ((::Animancer::IPlayableWrapper*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_GET_PARENT_OFFSET))(this);
		}

		::System::Double get_TimeD()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_GET_TIMED_OFFSET))(this);
		}

		::System::Void Update(::System::Boolean& E07B14FC7094DF24)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean&))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_UPDATE_OFFSET))(this, E07B14FC7094DF24);
		}

		::System::Void AppendPortAndType(::System::Text::StringBuilder* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_APPENDPORTANDTYPE_OFFSET))(this, F3750C4E81B54C2E);
		}

		::System::Boolean IsPlayingAndNotEnding()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_ISPLAYINGANDNOTENDING_OFFSET))(this);
		}

		::System::Void GatherAnimationClips(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_GATHERANIMATIONCLIPS_OFFSET))(this, B300C5D496760898);
		}

		::Animancer::AnimancerLayer* get_Layer()
		{
			return ((::Animancer::AnimancerLayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_GET_LAYER_OFFSET))(this);
		}

		::System::Void set_NormalizedEndTime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_SET_NORMALIZEDENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_NormalizedEndTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_GET_NORMALIZEDENDTIME_OFFSET))(this);
		}

		::System::String* GetPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_GETPATH_OFFSET))(this);
		}

		::System::Void AppendDetails(::System::Text::StringBuilder* A2844BA7B3ADC246, ::System::String* E4ED45A279B62AB2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_APPENDDETAILS_OFFSET))(this, A2844BA7B3ADC246, E4ED45A279B62AB2);
		}

		::System::Void set_Clip(::UnityEngine::AnimationClip* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_SET_CLIP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* get_Key()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_GET_KEY_OFFSET))(this);
		}

		::System::Void SetNewCloneRoot(::Animancer::AnimancerPlayable* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_SETNEWCLONEROOT_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Void set_MainObject(::UnityEngine::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_SET_MAINOBJECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_STOP_OFFSET))(this);
		}

		static ::System::Void AppendPath(::System::Text::StringBuilder* F3750C4E81B54C2E, ::Animancer::AnimancerNode* EF161BAA3C9EB0E2)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::Animancer::AnimancerNode*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_APPENDPATH_OFFSET))(F3750C4E81B54C2E, EF161BAA3C9EB0E2);
		}

		::UnityEngine::Vector3 get_AverageVelocity()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_GET_AVERAGEVELOCITY_OFFSET))(this);
		}

		::System::Void set_NormalizedTimeD(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_SET_NORMALIZEDTIMED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RemainingDuration(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_SET_REMAININGDURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Duration(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_SET_DURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CreatePlayable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_CREATEPLAYABLE_OFFSET))(this);
		}

		static ::System::Void set_AutomaticallyClearEvents(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_SET_AUTOMATICALLYCLEAREVENTS_OFFSET))(E195662459BB85EA);
		}

		::System::Boolean get_IsStopped()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_GET_ISSTOPPED_OFFSET))(this);
		}

		::System::Void set_Time(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_SET_TIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnStartFade()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_ONSTARTFADE_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_DESTROY_OFFSET))(this);
		}

		::System::Void MoveTime(::System::Single E593720934ACDA9A, ::System::Boolean FEA0E0539269E1B8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_MOVETIME_OFFSET))(this, E593720934ACDA9A, FEA0E0539269E1B8);
		}

		::System::Double get_RawTime()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_GET_RAWTIME_OFFSET))(this);
		}

		::System::Void set_LayerIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_SET_LAYERINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NormalizedTime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_SET_NORMALIZEDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_HasEvents()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_GET_HASEVENTS_OFFSET))(this);
		}

		::System::Int32 get_LayerIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_GET_LAYERINDEX_OFFSET))(this);
		}

		::System::Void set_Events(::Animancer::AnimancerEvent_Sequence* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerEvent_Sequence*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_SET_EVENTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RawTime(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_SET_RAWTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_TOSTRING_OFFSET))(this);
		}

		::System::Void SetParent(::Animancer::AnimancerNode* EF161BAA3C9EB0E2, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerNode*, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_SETPARENT_OFFSET))(this, EF161BAA3C9EB0E2, A49D34EC4D431153);
		}

		::System::Void set_IsPlaying(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_SET_ISPLAYING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Key(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::Animancer::AnimancerState* Clone_1()
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_CLONE_1_OFFSET))(this);
		}

		::System::Void MoveTime_1(::System::Double E593720934ACDA9A, ::System::Boolean FEA0E0539269E1B8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_MOVETIME_1_OFFSET))(this, E593720934ACDA9A, FEA0E0539269E1B8);
		}

		::System::Void Animancer_ICopyable_Animancer_AnimancerState__CopyFrom(::Animancer::AnimancerState* B1D856404709FF2D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_ANIMANCER_ICOPYABLE_ANIMANCER_ANIMANCERSTATE__COPYFROM_OFFSET))(this, B1D856404709FF2D);
		}

		static ::System::Boolean get_AutomaticallyClearEvents()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_GET_AUTOMATICALLYCLEAREVENTS_OFFSET))();
		}

		::System::Void SetRoot(::Animancer::AnimancerPlayable* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_SETROOT_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Double get_NormalizedTimeD()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_GET_NORMALIZEDTIMED_OFFSET))(this);
		}

		::System::Boolean get_IsPlaying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_GET_ISPLAYING_OFFSET))(this);
		}

		::UnityEngine::Object* get_MainObject()
		{
			return ((::UnityEngine::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_GET_MAINOBJECT_OFFSET))(this);
		}

		::System::Void set_TimeD(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_SET_TIMED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetParentInternal(::Animancer::AnimancerNode* EF161BAA3C9EB0E2, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerNode*, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_SETPARENTINTERNAL_OFFSET))(this, EF161BAA3C9EB0E2, A49D34EC4D431153);
		}

		::System::Boolean get_IsLooping()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_GET_ISLOOPING_OFFSET))(this);
		}
	};
}
