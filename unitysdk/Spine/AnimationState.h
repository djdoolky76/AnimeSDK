#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/MixBlend.h"
#include "unitysdk/System/Object.h"

namespace Spine { class Animation; }
namespace Spine { class AnimationStateData; }
namespace Spine { class AnimationState_TrackEntryDelegate; }
namespace Spine { class AnimationState_TrackEntryEventDelegate; }
namespace Spine { class AttachmentTimeline; }
namespace Spine { class Event; }
namespace Spine { class EventQueue; }
namespace Spine { class RotateTimeline; }
namespace Spine { class Skeleton; }
namespace Spine { class Slot; }
namespace Spine { class TrackEntry; }
namespace Spine { template <typename T> class ExposedList_1; }
namespace Spine { template <typename T> class Pool_1; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define SPINE_ANIMATIONSTATE_ADDANIMATION_OFFSET UNITYSDK_OFFSET(0x144D0410)
#define SPINE_ANIMATIONSTATE_ADD_END_OFFSET UNITYSDK_OFFSET(0x144D0170)
#define SPINE_ANIMATIONSTATE_ADD_START_OFFSET UNITYSDK_OFFSET(0x144CED60)
#define SPINE_ANIMATIONSTATE_ANIMATIONSCHANGED_OFFSET UNITYSDK_OFFSET(0x144CE2B0)
#define SPINE_ANIMATIONSTATE_APPLYATTACHMENTTIMELINE_OFFSET UNITYSDK_OFFSET(0x144CEB60)
#define SPINE_ANIMATIONSTATE_APPLYEVENTTIMELINESONLY_OFFSET UNITYSDK_OFFSET(0x144CCCF0)
#define SPINE_ANIMATIONSTATE_APPLYMIXINGFROMEVENTTIMELINESONLY_OFFSET UNITYSDK_OFFSET(0x144CBC50)
#define SPINE_ANIMATIONSTATE_APPLYMIXINGFROM_OFFSET UNITYSDK_OFFSET(0x144CE370)
#define SPINE_ANIMATIONSTATE_APPLYROTATETIMELINE_OFFSET UNITYSDK_OFFSET(0x144CD180)
#define SPINE_ANIMATIONSTATE_APPLY_OFFSET UNITYSDK_OFFSET(0x144CDAC0)
#define SPINE_ANIMATIONSTATE_CLEARNEXT_OFFSET UNITYSDK_OFFSET(0x144CC690)
#define SPINE_ANIMATIONSTATE_CLEARTRACKS_OFFSET UNITYSDK_OFFSET(0x144D0340)
#define SPINE_ANIMATIONSTATE_CLEARTRACK_OFFSET UNITYSDK_OFFSET(0x144D01E0)
#define SPINE_ANIMATIONSTATE_COMPUTEHOLD_OFFSET UNITYSDK_OFFSET(0x144CF480)
#define SPINE_ANIMATIONSTATE_EXPANDTOINDEX_OFFSET UNITYSDK_OFFSET(0x144CC450)
#define SPINE_ANIMATIONSTATE_GETCURRENT_OFFSET UNITYSDK_OFFSET(0x144D0880)
#define SPINE_ANIMATIONSTATE_GET_DATA_OFFSET UNITYSDK_OFFSET(0x144CF3E0)
#define SPINE_ANIMATIONSTATE_GET_TRACKS_OFFSET UNITYSDK_OFFSET(0x144CDA90)
#define SPINE_ANIMATIONSTATE_NEWTRACKENTRY_OFFSET UNITYSDK_OFFSET(0x144CC6E0)
#define SPINE_ANIMATIONSTATE_ONCOMPLETE_OFFSET UNITYSDK_OFFSET(0x144CED40)
#define SPINE_ANIMATIONSTATE_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x144CD160)
#define SPINE_ANIMATIONSTATE_ONEND_OFFSET UNITYSDK_OFFSET(0x144D03F0)
#define SPINE_ANIMATIONSTATE_ONEVENT_OFFSET UNITYSDK_OFFSET(0x144CEDD0)
#define SPINE_ANIMATIONSTATE_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0x144CFD80)
#define SPINE_ANIMATIONSTATE_ONSTART_OFFSET UNITYSDK_OFFSET(0x144CDAA0)
#define SPINE_ANIMATIONSTATE_QUEUEEVENTS_OFFSET UNITYSDK_OFFSET(0x144CBFA0)
#define SPINE_ANIMATIONSTATE_REMOVE_END_OFFSET UNITYSDK_OFFSET(0x144CEFD0)
#define SPINE_ANIMATIONSTATE_REMOVE_START_OFFSET UNITYSDK_OFFSET(0x144D0A40)
#define SPINE_ANIMATIONSTATE_SETANIMATION_OFFSET UNITYSDK_OFFSET(0x144CC220)
#define SPINE_ANIMATIONSTATE_SETATTACHMENT_OFFSET UNITYSDK_OFFSET(0x144CDA10)
#define SPINE_ANIMATIONSTATE_SETCURRENT_OFFSET UNITYSDK_OFFSET(0x144CC880)
#define SPINE_ANIMATIONSTATE_SETEMPTYANIMATION_OFFSET UNITYSDK_OFFSET(0x144CC1A0)
#define SPINE_ANIMATIONSTATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x144CEE90)
#define SPINE_ANIMATIONSTATE_UPDATEMIXINGFROM_OFFSET UNITYSDK_OFFSET(0x144CD050)
#define SPINE_ANIMATIONSTATE_UPDATE_OFFSET UNITYSDK_OFFSET(0x144CF040)
#define SPINE_ANIMATIONSTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x144D08D0)
#define SPINE_ANIMATIONSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x144CFDA0)
#define SPINE_ANIMATIONSTATE___CTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x144D0610)

namespace Spine
{
	inline static constexpr unsigned int AnimationState_TypeDefinitionIndex = 58553;

	class AnimationState : public ::System::Object
	{
	public:
		static ::Spine::Animation** StaticGet_EmptyAnimation()
		{
			return (::Spine::Animation**)Il2CppClass::FromTypeDefinitionIndex(AnimationState_TypeDefinitionIndex)->GetStaticField(0x2CF58, 2);
		}
		::Spine::AnimationState_TrackEntryDelegate* Dispose; // 0x10
		::Spine::AnimationState_TrackEntryDelegate* Interrupt; // 0x18
		::Spine::AnimationState_TrackEntryDelegate* Complete; // 0x20
		::Spine::AnimationStateData* data; // 0x28
		::Spine::AnimationState_TrackEntryDelegate* Start; // 0x30
		::System::Collections::Generic::HashSet_1<::System::String*>* propertyIds; // 0x38
		::Spine::ExposedList_1<::Spine::TrackEntry*>* tracks; // 0x40
		::Spine::Pool_1<::Spine::TrackEntry*>* trackEntryPool; // 0x48
		::Spine::ExposedList_1<::Spine::Event*>* events; // 0x50
		::Spine::EventQueue* queue; // 0x58
		::Spine::AnimationState_TrackEntryDelegate* End; // 0x60
		::Spine::AnimationState_TrackEntryEventDelegate* Event; // 0x68
		::System::Boolean animationsChanged; // 0x70
		::System::Byte _padding0[0x3];
		::System::Single timeScale; // 0x74
		::System::Int32 unkeyedState; // 0x78

		::System::Void _ctor(::Spine::AnimationStateData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::AnimationStateData*))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE__CTOR_OFFSET))(this, AB86B43DFE29D347);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE__CCTOR_OFFSET))();
		}

		::System::Single ApplyMixingFromEventTimelinesOnly(::Spine::TrackEntry* F057CEE851D2D769, ::Spine::Skeleton* FFC60BB38CFB86EF, ::System::Boolean B2154B18E52060E2)
		{
			return ((::System::Single(*)(::PVOID, ::Spine::TrackEntry*, ::Spine::Skeleton*, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_APPLYMIXINGFROMEVENTTIMELINESONLY_OFFSET))(this, F057CEE851D2D769, FFC60BB38CFB86EF, B2154B18E52060E2);
		}

		::Spine::TrackEntry* SetEmptyAnimation(::System::Int32 A30A48BD452BC31D, ::System::Single EA278422EDB25F6F)
		{
			return ((::Spine::TrackEntry*(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_SETEMPTYANIMATION_OFFSET))(this, A30A48BD452BC31D, EA278422EDB25F6F);
		}

		::Spine::TrackEntry* SetAnimation(::System::Int32 A30A48BD452BC31D, ::Spine::Animation* B095E5BE2616F02A, ::System::Boolean B073D3779987AA9A)
		{
			return ((::Spine::TrackEntry*(*)(::PVOID, ::System::Int32, ::Spine::Animation*, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_SETANIMATION_OFFSET))(this, A30A48BD452BC31D, B095E5BE2616F02A, B073D3779987AA9A);
		}

		::System::Boolean ApplyEventTimelinesOnly(::Spine::Skeleton* FFC60BB38CFB86EF, ::System::Boolean B2154B18E52060E2)
		{
			return ((::System::Boolean(*)(::PVOID, ::Spine::Skeleton*, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_APPLYEVENTTIMELINESONLY_OFFSET))(this, FFC60BB38CFB86EF, B2154B18E52060E2);
		}

		::System::Boolean UpdateMixingFrom(::Spine::TrackEntry* F057CEE851D2D769, ::System::Single E31D7B77C2E4D63C)
		{
			return ((::System::Boolean(*)(::PVOID, ::Spine::TrackEntry*, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_UPDATEMIXINGFROM_OFFSET))(this, F057CEE851D2D769, E31D7B77C2E4D63C);
		}

		::System::Void OnDispose(::Spine::TrackEntry* A01AB0D7C9C0C53B)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::TrackEntry*))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_ONDISPOSE_OFFSET))(this, A01AB0D7C9C0C53B);
		}

		static ::System::Void ApplyRotateTimeline(::Spine::RotateTimeline* E0AD141993B5C6FE, ::Spine::Skeleton* FFC60BB38CFB86EF, ::System::Single E593720934ACDA9A, ::System::Single B1F5523E009FF59F, ::Spine::MixBlend A1D10AE91DCBAE78, ::Il2CppArray<::System::Single>* B2E94D58247FD23E, ::System::Int32 A9C7618D29BF4DC0, ::System::Boolean ECFC8888CBF5C358)
		{
			return ((::System::Void(*)(::Spine::RotateTimeline*, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::Spine::MixBlend, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_APPLYROTATETIMELINE_OFFSET))(E0AD141993B5C6FE, FFC60BB38CFB86EF, E593720934ACDA9A, B1F5523E009FF59F, A1D10AE91DCBAE78, B2E94D58247FD23E, A9C7618D29BF4DC0, ECFC8888CBF5C358);
		}

		::System::Void SetAttachment(::Spine::Skeleton* FFC60BB38CFB86EF, ::Spine::Slot* B21E2FD5853694ED, ::System::String* E135CA0C3301D61C, ::System::Boolean B6F00493429FE827)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton*, ::Spine::Slot*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_SETATTACHMENT_OFFSET))(this, FFC60BB38CFB86EF, B21E2FD5853694ED, E135CA0C3301D61C, B6F00493429FE827);
		}

		::Spine::ExposedList_1<::Spine::TrackEntry*>* get_Tracks()
		{
			return ((::Spine::ExposedList_1<::Spine::TrackEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_GET_TRACKS_OFFSET))(this);
		}

		::System::Void OnStart(::Spine::TrackEntry* A01AB0D7C9C0C53B)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::TrackEntry*))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_ONSTART_OFFSET))(this, A01AB0D7C9C0C53B);
		}

		::System::Boolean Apply(::Spine::Skeleton* FFC60BB38CFB86EF)
		{
			return ((::System::Boolean(*)(::PVOID, ::Spine::Skeleton*))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_APPLY_OFFSET))(this, FFC60BB38CFB86EF);
		}

		::System::Void OnComplete(::Spine::TrackEntry* A01AB0D7C9C0C53B)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::TrackEntry*))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_ONCOMPLETE_OFFSET))(this, A01AB0D7C9C0C53B);
		}

		::System::Void add_Start(::Spine::AnimationState_TrackEntryDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::AnimationState_TrackEntryDelegate*))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_ADD_START_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnEvent(::Spine::TrackEntry* A01AB0D7C9C0C53B, ::Spine::Event* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::TrackEntry*, ::Spine::Event*))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_ONEVENT_OFFSET))(this, A01AB0D7C9C0C53B, E0AE31CDB5AC59D6);
		}

		::System::Void SetCurrent(::System::Int32 A49D34EC4D431153, ::Spine::TrackEntry* E8EE855F8FC58C4C, ::System::Boolean FB497A69468B574D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Spine::TrackEntry*, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_SETCURRENT_OFFSET))(this, A49D34EC4D431153, E8EE855F8FC58C4C, FB497A69468B574D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_TOSTRING_OFFSET))(this);
		}

		::System::Void remove_End(::Spine::AnimationState_TrackEntryDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::AnimationState_TrackEntryDelegate*))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_REMOVE_END_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Update(::System::Single E31D7B77C2E4D63C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_UPDATE_OFFSET))(this, E31D7B77C2E4D63C);
		}

		::Spine::AnimationStateData* get_Data()
		{
			return ((::Spine::AnimationStateData*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_GET_DATA_OFFSET))(this);
		}

		::System::Void ClearNext(::Spine::TrackEntry* A01AB0D7C9C0C53B)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::TrackEntry*))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_CLEARNEXT_OFFSET))(this, A01AB0D7C9C0C53B);
		}

		::Spine::TrackEntry* ExpandToIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::Spine::TrackEntry*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_EXPANDTOINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void ComputeHold(::Spine::TrackEntry* A01AB0D7C9C0C53B)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::TrackEntry*))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_COMPUTEHOLD_OFFSET))(this, A01AB0D7C9C0C53B);
		}

		::System::Void OnInterrupt(::Spine::TrackEntry* A01AB0D7C9C0C53B)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::TrackEntry*))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_ONINTERRUPT_OFFSET))(this, A01AB0D7C9C0C53B);
		}

		::System::Void add_End(::Spine::AnimationState_TrackEntryDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::AnimationState_TrackEntryDelegate*))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_ADD_END_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single ApplyMixingFrom(::Spine::TrackEntry* F057CEE851D2D769, ::Spine::Skeleton* FFC60BB38CFB86EF, ::Spine::MixBlend A1D10AE91DCBAE78)
		{
			return ((::System::Single(*)(::PVOID, ::Spine::TrackEntry*, ::Spine::Skeleton*, ::Spine::MixBlend))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_APPLYMIXINGFROM_OFFSET))(this, F057CEE851D2D769, FFC60BB38CFB86EF, A1D10AE91DCBAE78);
		}

		::System::Void ClearTrack(::System::Int32 A30A48BD452BC31D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_CLEARTRACK_OFFSET))(this, A30A48BD452BC31D);
		}

		::System::Void ClearTracks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_CLEARTRACKS_OFFSET))(this);
		}

		::System::Void OnEnd(::Spine::TrackEntry* A01AB0D7C9C0C53B)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::TrackEntry*))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_ONEND_OFFSET))(this, A01AB0D7C9C0C53B);
		}

		::Spine::TrackEntry* AddAnimation(::System::Int32 A30A48BD452BC31D, ::Spine::Animation* B095E5BE2616F02A, ::System::Boolean B073D3779987AA9A, ::System::Single E88D248FCFA01754)
		{
			return ((::Spine::TrackEntry*(*)(::PVOID, ::System::Int32, ::Spine::Animation*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_ADDANIMATION_OFFSET))(this, A30A48BD452BC31D, B095E5BE2616F02A, B073D3779987AA9A, E88D248FCFA01754);
		}

		::System::Void ApplyAttachmentTimeline(::Spine::AttachmentTimeline* E0AD141993B5C6FE, ::Spine::Skeleton* FFC60BB38CFB86EF, ::System::Single E593720934ACDA9A, ::Spine::MixBlend A1D10AE91DCBAE78, ::System::Boolean B6F00493429FE827)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::AttachmentTimeline*, ::Spine::Skeleton*, ::System::Single, ::Spine::MixBlend, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_APPLYATTACHMENTTIMELINE_OFFSET))(this, E0AD141993B5C6FE, FFC60BB38CFB86EF, E593720934ACDA9A, A1D10AE91DCBAE78, B6F00493429FE827);
		}

		::System::Void __ctor_b__45_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE___CTOR_B__45_0_OFFSET))(this);
		}

		::System::Void QueueEvents(::Spine::TrackEntry* A01AB0D7C9C0C53B, ::System::Single F892F2AAE9323417)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::TrackEntry*, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_QUEUEEVENTS_OFFSET))(this, A01AB0D7C9C0C53B, F892F2AAE9323417);
		}

		::Spine::TrackEntry* NewTrackEntry(::System::Int32 A30A48BD452BC31D, ::Spine::Animation* B095E5BE2616F02A, ::System::Boolean B073D3779987AA9A, ::Spine::TrackEntry* F431C7B1A6BE8FAA)
		{
			return ((::Spine::TrackEntry*(*)(::PVOID, ::System::Int32, ::Spine::Animation*, ::System::Boolean, ::Spine::TrackEntry*))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_NEWTRACKENTRY_OFFSET))(this, A30A48BD452BC31D, B095E5BE2616F02A, B073D3779987AA9A, F431C7B1A6BE8FAA);
		}

		::Spine::TrackEntry* GetCurrent(::System::Int32 A30A48BD452BC31D)
		{
			return ((::Spine::TrackEntry*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_GETCURRENT_OFFSET))(this, A30A48BD452BC31D);
		}

		::System::Void remove_Start(::Spine::AnimationState_TrackEntryDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::AnimationState_TrackEntryDelegate*))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_REMOVE_START_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AnimationsChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATE_ANIMATIONSCHANGED_OFFSET))(this);
		}
	};
}
