#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/FadeMode.h"
#include "unitysdk/UnityEngine/Playables/DirectorUpdateMode.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/PlayableOutput.h"

namespace Animancer { class AnimancerLayer; }
namespace Animancer { class AnimancerNode; }
namespace Animancer { class AnimancerPlayable_LayerList; }
namespace Animancer { class AnimancerPlayable_PostUpdate; }
namespace Animancer { class AnimancerPlayable_StateDictionary; }
namespace Animancer { class AnimancerState; }
namespace Animancer { class IAnimancerComponent; }
namespace Animancer { class IHasKey; }
namespace Animancer { class IPlayableWrapper; }
namespace Animancer { class ITransition; }
namespace Animancer { class IUpdatable; }
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class ICollection; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Animator; }

#define ANIMANCER_ANIMANCERPLAYABLE_ANIMANCER_IPLAYABLEWRAPPER_GETCHILD_OFFSET UNITYSDK_OFFSET(0x61AEC20)
#define ANIMANCER_ANIMANCERPLAYABLE_ANIMANCER_IPLAYABLEWRAPPER_GET_CHILDCOUNT_OFFSET UNITYSDK_OFFSET(0x61AEB00)
#define ANIMANCER_ANIMANCERPLAYABLE_ANIMANCER_IPLAYABLEWRAPPER_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x61ACC70)
#define ANIMANCER_ANIMANCERPLAYABLE_ANIMANCER_IPLAYABLEWRAPPER_GET_PLAYABLE_OFFSET UNITYSDK_OFFSET(0x61AE360)
#define ANIMANCER_ANIMANCERPLAYABLE_ANIMANCER_IPLAYABLEWRAPPER_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x61ABE00)
#define ANIMANCER_ANIMANCERPLAYABLE_APPENDALL_OFFSET UNITYSDK_OFFSET(0x61ABEA0)
#define ANIMANCER_ANIMANCERPLAYABLE_APPENDDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x61AD1E0)
#define ANIMANCER_ANIMANCERPLAYABLE_APPENDINTERNALDETAILS_OFFSET UNITYSDK_OFFSET(0x61ACA30)
#define ANIMANCER_ANIMANCERPLAYABLE_CANCELPOSTUPDATE_OFFSET UNITYSDK_OFFSET(0x61A5F50)
#define ANIMANCER_ANIMANCERPLAYABLE_CANCELPREUPDATE_OFFSET UNITYSDK_OFFSET(0x61AC780)
#define ANIMANCER_ANIMANCERPLAYABLE_CANCELUPDATE_OFFSET UNITYSDK_OFFSET(0x61AC790)
#define ANIMANCER_ANIMANCERPLAYABLE_CREATEOUTPUT_1_OFFSET UNITYSDK_OFFSET(0x61AE370)
#define ANIMANCER_ANIMANCERPLAYABLE_CREATEOUTPUT_OFFSET UNITYSDK_OFFSET(0x61A9B50)
#define ANIMANCER_ANIMANCERPLAYABLE_CREATE_2_OFFSET UNITYSDK_OFFSET(0x61A9AD0)
#define ANIMANCER_ANIMANCERPLAYABLE_CREATE_OFFSET UNITYSDK_OFFSET(0x61AB8A0)
#define ANIMANCER_ANIMANCERPLAYABLE_DESTROYGRAPH_OFFSET UNITYSDK_OFFSET(0x61AA850)
#define ANIMANCER_ANIMANCERPLAYABLE_DESTROYOUTPUT_OFFSET UNITYSDK_OFFSET(0x61AA9A0)
#define ANIMANCER_ANIMANCERPLAYABLE_DISPOSEALL_OFFSET UNITYSDK_OFFSET(0x61AB9A0)
#define ANIMANCER_ANIMANCERPLAYABLE_EVALUATE_1_OFFSET UNITYSDK_OFFSET(0x61A98B0)
#define ANIMANCER_ANIMANCERPLAYABLE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x61AA7D0)
#define ANIMANCER_ANIMANCERPLAYABLE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x61ABE40)
#define ANIMANCER_ANIMANCERPLAYABLE_GATHERANIMATIONCLIPS_OFFSET UNITYSDK_OFFSET(0x61A9840)
#define ANIMANCER_ANIMANCERPLAYABLE_GETDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x61AED90)
#define ANIMANCER_ANIMANCERPLAYABLE_GETKEY_OFFSET UNITYSDK_OFFSET(0x619D590)
#define ANIMANCER_ANIMANCERPLAYABLE_GETLOCALLAYER_OFFSET UNITYSDK_OFFSET(0x61ABD50)
#define ANIMANCER_ANIMANCERPLAYABLE_GETPOSTUPDATABLE_OFFSET UNITYSDK_OFFSET(0x61A5EF0)
#define ANIMANCER_ANIMANCERPLAYABLE_GETPREUPDATABLE_OFFSET UNITYSDK_OFFSET(0x61AC370)
#define ANIMANCER_ANIMANCERPLAYABLE_GETTOTALWEIGHT_OFFSET UNITYSDK_OFFSET(0x61AEF30)
#define ANIMANCER_ANIMANCERPLAYABLE_GET_APPLYANIMATORIK_OFFSET UNITYSDK_OFFSET(0x61ABDF0)
#define ANIMANCER_ANIMANCERPLAYABLE_GET_APPLYFOOTIK_OFFSET UNITYSDK_OFFSET(0x61AE320)
#define ANIMANCER_ANIMANCERPLAYABLE_GET_COMMANDCOUNT_OFFSET UNITYSDK_OFFSET(0x61AB920)
#define ANIMANCER_ANIMANCERPLAYABLE_GET_COMPONENT_OFFSET UNITYSDK_OFFSET(0x61AC5C0)
#define ANIMANCER_ANIMANCERPLAYABLE_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x61ABE10)
#define ANIMANCER_ANIMANCERPLAYABLE_GET_DEFAULTFADEDURATION_OFFSET UNITYSDK_OFFSET(0x61AC340)
#define ANIMANCER_ANIMANCERPLAYABLE_GET_DELTATIME_OFFSET UNITYSDK_OFFSET(0x61AE690)
#define ANIMANCER_ANIMANCERPLAYABLE_GET_DISPOSABLES_OFFSET UNITYSDK_OFFSET(0x61ACBC0)
#define ANIMANCER_ANIMANCERPLAYABLE_GET_FRAMEID_OFFSET UNITYSDK_OFFSET(0x61AD960)
#define ANIMANCER_ANIMANCERPLAYABLE_GET_GRAPH_OFFSET UNITYSDK_OFFSET(0x61AEB20)
#define ANIMANCER_ANIMANCERPLAYABLE_GET_ISGRAPHPLAYING_OFFSET UNITYSDK_OFFSET(0x61AE340)
#define ANIMANCER_ANIMANCERPLAYABLE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x61AB020)
#define ANIMANCER_ANIMANCERPLAYABLE_GET_KEEPCHILDRENCONNECTED_OFFSET UNITYSDK_OFFSET(0x61AEC00)
#define ANIMANCER_ANIMANCERPLAYABLE_GET_LAYERS_OFFSET UNITYSDK_OFFSET(0x61ACC80)
#define ANIMANCER_ANIMANCERPLAYABLE_GET_POSTUPDATABLECOUNT_OFFSET UNITYSDK_OFFSET(0x61A5EC0)
#define ANIMANCER_ANIMANCERPLAYABLE_GET_PREUPDATABLECOUNT_OFFSET UNITYSDK_OFFSET(0x61AEBC0)
#define ANIMANCER_ANIMANCERPLAYABLE_GET_SKIPFIRSTFADE_OFFSET UNITYSDK_OFFSET(0x61AEBF0)
#define ANIMANCER_ANIMANCERPLAYABLE_GET_SPEED_OFFSET UNITYSDK_OFFSET(0x61AEC10)
#define ANIMANCER_ANIMANCERPLAYABLE_GET_STATES_OFFSET UNITYSDK_OFFSET(0x61AE680)
#define ANIMANCER_ANIMANCERPLAYABLE_GET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0x61AE330)
#define ANIMANCER_ANIMANCERPLAYABLE_INSERTOUTPUTPLAYABLE_OFFSET UNITYSDK_OFFSET(0x61AC5D0)
#define ANIMANCER_ANIMANCERPLAYABLE_ISPLAYINGCLIP_OFFSET UNITYSDK_OFFSET(0x61AB270)
#define ANIMANCER_ANIMANCERPLAYABLE_ISPLAYING_1_OFFSET UNITYSDK_OFFSET(0x61A9E60)
#define ANIMANCER_ANIMANCERPLAYABLE_ISPLAYING_2_OFFSET UNITYSDK_OFFSET(0x61AB080)
#define ANIMANCER_ANIMANCERPLAYABLE_ISPLAYING_OFFSET UNITYSDK_OFFSET(0x61AA140)
#define ANIMANCER_ANIMANCERPLAYABLE_ISRUNNINGPOSTUPDATE_OFFSET UNITYSDK_OFFSET(0x61AB8E0)
#define ANIMANCER_ANIMANCERPLAYABLE_ONPLAYABLECREATE_OFFSET UNITYSDK_OFFSET(0x61ACC90)
#define ANIMANCER_ANIMANCERPLAYABLE_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x61ABC80)
#define ANIMANCER_ANIMANCERPLAYABLE_PAUSEGRAPH_OFFSET UNITYSDK_OFFSET(0x61AA2F0)
#define ANIMANCER_ANIMANCERPLAYABLE_PLAY_1_OFFSET UNITYSDK_OFFSET(0x61AA5D0)
#define ANIMANCER_ANIMANCERPLAYABLE_PLAY_2_OFFSET UNITYSDK_OFFSET(0x61AAA60)
#define ANIMANCER_ANIMANCERPLAYABLE_PLAY_3_OFFSET UNITYSDK_OFFSET(0x61AC8C0)
#define ANIMANCER_ANIMANCERPLAYABLE_PLAY_4_OFFSET UNITYSDK_OFFSET(0x61AAAE0)
#define ANIMANCER_ANIMANCERPLAYABLE_PLAY_5_OFFSET UNITYSDK_OFFSET(0x61AEC90)
#define ANIMANCER_ANIMANCERPLAYABLE_PLAY_OFFSET UNITYSDK_OFFSET(0x61AB460)
#define ANIMANCER_ANIMANCERPLAYABLE_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0x61ADDD0)
#define ANIMANCER_ANIMANCERPLAYABLE_REQUIREPOSTUPDATE_OFFSET UNITYSDK_OFFSET(0x61A64E0)
#define ANIMANCER_ANIMANCERPLAYABLE_REQUIREPREUPDATE_OFFSET UNITYSDK_OFFSET(0x61AE030)
#define ANIMANCER_ANIMANCERPLAYABLE_SETNEXTGRAPHNAME_OFFSET UNITYSDK_OFFSET(0x61AEC80)
#define ANIMANCER_ANIMANCERPLAYABLE_SET_APPLYANIMATORIK_OFFSET UNITYSDK_OFFSET(0x61AEB30)
#define ANIMANCER_ANIMANCERPLAYABLE_SET_APPLYFOOTIK_OFFSET UNITYSDK_OFFSET(0x61AC830)
#define ANIMANCER_ANIMANCERPLAYABLE_SET_COMPONENT_OFFSET UNITYSDK_OFFSET(0x61ABDE0)
#define ANIMANCER_ANIMANCERPLAYABLE_SET_CURRENT_OFFSET UNITYSDK_OFFSET(0x61AE900)
#define ANIMANCER_ANIMANCERPLAYABLE_SET_DEFAULTFADEDURATION_OFFSET UNITYSDK_OFFSET(0x61ACB80)
#define ANIMANCER_ANIMANCERPLAYABLE_SET_DELTATIME_OFFSET UNITYSDK_OFFSET(0x61AE2E0)
#define ANIMANCER_ANIMANCERPLAYABLE_SET_FRAMEID_OFFSET UNITYSDK_OFFSET(0x61AED80)
#define ANIMANCER_ANIMANCERPLAYABLE_SET_ISGRAPHPLAYING_OFFSET UNITYSDK_OFFSET(0x61AE8B0)
#define ANIMANCER_ANIMANCERPLAYABLE_SET_KEEPCHILDRENCONNECTED_OFFSET UNITYSDK_OFFSET(0x61AE090)
#define ANIMANCER_ANIMANCERPLAYABLE_SET_LAYERS_OFFSET UNITYSDK_OFFSET(0x61AE350)
#define ANIMANCER_ANIMANCERPLAYABLE_SET_SKIPFIRSTFADE_OFFSET UNITYSDK_OFFSET(0x61AE240)
#define ANIMANCER_ANIMANCERPLAYABLE_SET_SPEED_OFFSET UNITYSDK_OFFSET(0x61AC9A0)
#define ANIMANCER_ANIMANCERPLAYABLE_SET_STATES_OFFSET UNITYSDK_OFFSET(0x61AD950)
#define ANIMANCER_ANIMANCERPLAYABLE_SET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0x61AB210)
#define ANIMANCER_ANIMANCERPLAYABLE_STOP_1_OFFSET UNITYSDK_OFFSET(0x61AB810)
#define ANIMANCER_ANIMANCERPLAYABLE_STOP_2_OFFSET UNITYSDK_OFFSET(0x61AA6F0)
#define ANIMANCER_ANIMANCERPLAYABLE_STOP_OFFSET UNITYSDK_OFFSET(0x61A9D80)
#define ANIMANCER_ANIMANCERPLAYABLE_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x61AE400)
#define ANIMANCER_ANIMANCERPLAYABLE_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x61ADD30)
#define ANIMANCER_ANIMANCERPLAYABLE_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x61AC770)
#define ANIMANCER_ANIMANCERPLAYABLE_TRYGETOUTPUT_OFFSET UNITYSDK_OFFSET(0x61AC3D0)
#define ANIMANCER_ANIMANCERPLAYABLE_TRYPLAY_1_OFFSET UNITYSDK_OFFSET(0x61AAF20)
#define ANIMANCER_ANIMANCERPLAYABLE_TRYPLAY_OFFSET UNITYSDK_OFFSET(0x61AA350)
#define ANIMANCER_ANIMANCERPLAYABLE_UNPAUSEGRAPH_OFFSET UNITYSDK_OFFSET(0x61AA060)
#define ANIMANCER_ANIMANCERPLAYABLE_UPDATEALL_OFFSET UNITYSDK_OFFSET(0x61AD970)
#define ANIMANCER_ANIMANCERPLAYABLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x61AC300)
#define ANIMANCER_ANIMANCERPLAYABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x61AC2F0)

namespace Animancer
{
	inline static constexpr unsigned int AnimancerPlayable_TypeDefinitionIndex = 58033;

	class AnimancerPlayable : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		static ::Animancer::AnimancerPlayable** StaticGet_Template()
		{
			return (::Animancer::AnimancerPlayable**)Il2CppClass::FromTypeDefinitionIndex(AnimancerPlayable_TypeDefinitionIndex)->GetStaticField(0x43E0, 2);
		}
		static ::System::Object** StaticGet__CurrentUpdatables()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AnimancerPlayable_TypeDefinitionIndex)->GetStaticField(0x43E8, 2);
		}
		static ::Animancer::AnimancerPlayable** StaticGet__Current_k__BackingField()
		{
			return (::Animancer::AnimancerPlayable**)Il2CppClass::FromTypeDefinitionIndex(AnimancerPlayable_TypeDefinitionIndex)->GetStaticField(0x43F0, 2);
		}
		static ::System::Int32* StaticGet__CurrentUpdatable()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AnimancerPlayable_TypeDefinitionIndex)->GetStaticField(0x2A8, 1);
		}
		static ::System::Single* StaticGet__DeltaTime_k__BackingField()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(AnimancerPlayable_TypeDefinitionIndex)->GetStaticField(0x2AC, 1);
		}
		static ::System::Single* StaticGet__DefaultFadeDuration()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(AnimancerPlayable_TypeDefinitionIndex)->GetStaticField(0x2B0, 1);
		}
		::Animancer::IAnimancerComponent* _Component_k__BackingField; // 0x10
		::Animancer::AnimancerPlayable_LayerList* _Layers_k__BackingField; // 0x18
		::System::Collections::Generic::List_1<::System::IDisposable*>* _Disposables; // 0x20
		::Animancer::AnimancerPlayable_PostUpdate* _PostUpdate; // 0x28
		::Animancer::AnimancerPlayable_StateDictionary* _States_k__BackingField; // 0x30
		::System::Object* _PreUpdatables; // 0x38
		::System::Object* _PostUpdatables; // 0x40
		::UnityEngine::Playables::PlayableGraph _Graph; // 0x48
		::System::UInt64 _FrameID_k__BackingField; // 0x58
		::System::Single _Speed; // 0x60
		::System::Boolean _ApplyAnimatorIK; // 0x64
		::System::Boolean _ApplyFootIK; // 0x65
		::System::Boolean _KeepChildrenConnected; // 0x66
		::System::Boolean _SkipFirstFade; // 0x67
		::System::Boolean _IsGraphPlaying; // 0x68
		::System::Byte _padding0[0x7];
		::UnityEngine::Playables::Playable _LayerMixer; // 0x70
		::UnityEngine::Playables::Playable _RootPlayable; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE__CCTOR_OFFSET))();
		}

		static ::Animancer::AnimancerPlayable* Create(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5)
		{
			return ((::Animancer::AnimancerPlayable*(*)(::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_CREATE_OFFSET))(B9480CA17D5C4EE5);
		}

		static ::System::Boolean IsRunningPostUpdate(::Animancer::AnimancerPlayable* AC6A9A98B835CDC8)
		{
			return ((::System::Boolean(*)(::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_ISRUNNINGPOSTUPDATE_OFFSET))(AC6A9A98B835CDC8);
		}

		::System::Int32 get_CommandCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GET_COMMANDCOUNT_OFFSET))(this);
		}

		::Animancer::AnimancerState* Play(::Animancer::ITransition* ED6FD90CF2D69CD1)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::ITransition*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_PLAY_OFFSET))(this, ED6FD90CF2D69CD1);
		}

		::System::Void GatherAnimationClips(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GATHERANIMATIONCLIPS_OFFSET))(this, B300C5D496760898);
		}

		::System::Void DisposeAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_DISPOSEALL_OFFSET))(this);
		}

		::System::Boolean IsPlaying(::System::Object* A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_ISPLAYING_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Boolean IsPlaying_1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_ISPLAYING_1_OFFSET))(this);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_ONPLAYABLEDESTROY_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::Animancer::AnimancerState* Play_1(::Animancer::AnimancerState* E4A1E691C4AF0F81, ::System::Single BDCE6A047C56C564, ::Animancer::FadeMode AD0883B4E44D676B)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::AnimancerState*, ::System::Single, ::Animancer::FadeMode))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_PLAY_1_OFFSET))(this, E4A1E691C4AF0F81, BDCE6A047C56C564, AD0883B4E44D676B);
		}

		::System::Boolean IsPlayingClip(::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_ISPLAYINGCLIP_OFFSET))(this, EB780E04E31A524D);
		}

		::System::Void set_UpdateMode(::UnityEngine::Playables::DirectorUpdateMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::DirectorUpdateMode))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_SET_UPDATEMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Component(::Animancer::IAnimancerComponent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::IAnimancerComponent*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_SET_COMPONENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_ApplyAnimatorIK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GET_APPLYANIMATORIK_OFFSET))(this);
		}

		::System::Single Animancer_IPlayableWrapper_get_Weight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_ANIMANCER_IPLAYABLEWRAPPER_GET_WEIGHT_OFFSET))(this);
		}

		static ::Animancer::AnimancerPlayable* get_Current()
		{
			return ((::Animancer::AnimancerPlayable*(*)())((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GET_CURRENT_OFFSET))();
		}

		::Animancer::AnimancerState* TryPlay(::System::Object* A4976DFCF4542F84)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_TRYPLAY_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_FINALIZE_OFFSET))(this);
		}

		::Animancer::AnimancerLayer* GetLocalLayer(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::Animancer::AnimancerLayer*(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GETLOCALLAYER_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::Animancer::AnimancerState* Play_2(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_PLAY_2_OFFSET))(this, E4A1E691C4AF0F81);
		}

		static ::System::Void AppendAll(::System::Text::StringBuilder* A2844BA7B3ADC246, ::System::String* E3A0D52D9DC5D647, ::System::String* BA25D91B53A70564, ::System::Collections::ICollection* B904F4E04F1C3620, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::String*, ::System::String*, ::System::Collections::ICollection*, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_APPENDALL_OFFSET))(A2844BA7B3ADC246, E3A0D52D9DC5D647, BA25D91B53A70564, B904F4E04F1C3620, E72BDBB74FF9E4A2);
		}

		::System::Void Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_EVALUATE_OFFSET))(this);
		}

		static ::System::Single get_DefaultFadeDuration()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GET_DEFAULTFADEDURATION_OFFSET))();
		}

		::Animancer::IUpdatable* GetPreUpdatable(::System::Int32 A49D34EC4D431153)
		{
			return ((::Animancer::IUpdatable*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GETPREUPDATABLE_OFFSET))(this, A49D34EC4D431153);
		}

		::Animancer::AnimancerState* Stop(::Animancer::IHasKey* E1961BE851C84D96)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::IHasKey*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STOP_OFFSET))(this, E1961BE851C84D96);
		}

		::System::Boolean TryGetOutput(::UnityEngine::Playables::PlayableOutput& F846B53F2831829D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Playables::PlayableOutput&))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_TRYGETOUTPUT_OFFSET))(this, F846B53F2831829D);
		}

		::Animancer::IAnimancerComponent* get_Component()
		{
			return ((::Animancer::IAnimancerComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GET_COMPONENT_OFFSET))(this);
		}

		::System::Void InsertOutputPlayable(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_INSERTOUTPUTPLAYABLE_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Void CancelPreUpdate(::Animancer::IUpdatable* E90830C911204BDD)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::IUpdatable*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_CANCELPREUPDATE_OFFSET))(this, E90830C911204BDD);
		}

		::System::Void set_ApplyFootIK(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_SET_APPLYFOOTIK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void PauseGraph()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_PAUSEGRAPH_OFFSET))(this);
		}

		::Animancer::AnimancerState* Play_3(::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_PLAY_3_OFFSET))(this, EB780E04E31A524D);
		}

		::System::Void set_Speed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_SET_SPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AppendInternalDetails(::System::Text::StringBuilder* A2844BA7B3ADC246, ::System::String* E3A0D52D9DC5D647, ::System::String* BA25D91B53A70564)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_APPENDINTERNALDETAILS_OFFSET))(this, A2844BA7B3ADC246, E3A0D52D9DC5D647, BA25D91B53A70564);
		}

		static ::System::Void set_DefaultFadeDuration(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_SET_DEFAULTFADEDURATION_OFFSET))(E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::IDisposable*>* get_Disposables()
		{
			return ((::System::Collections::Generic::List_1<::System::IDisposable*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GET_DISPOSABLES_OFFSET))(this);
		}

		::Animancer::IPlayableWrapper* Animancer_IPlayableWrapper_get_Parent()
		{
			return ((::Animancer::IPlayableWrapper*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_ANIMANCER_IPLAYABLEWRAPPER_GET_PARENT_OFFSET))(this);
		}

		::Animancer::AnimancerPlayable_LayerList* get_Layers()
		{
			return ((::Animancer::AnimancerPlayable_LayerList*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GET_LAYERS_OFFSET))(this);
		}

		::System::Void DestroyGraph()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_DESTROYGRAPH_OFFSET))(this);
		}

		::System::Int32 get_PostUpdatableCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GET_POSTUPDATABLECOUNT_OFFSET))(this);
		}

		::Animancer::IUpdatable* GetPostUpdatable(::System::Int32 A49D34EC4D431153)
		{
			return ((::Animancer::IUpdatable*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GETPOSTUPDATABLE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnPlayableCreate(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_ONPLAYABLECREATE_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void AppendDescription(::System::Text::StringBuilder* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_APPENDDESCRIPTION_OFFSET))(this, A2844BA7B3ADC246);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GET_ISVALID_OFFSET))(this);
		}

		::System::Void Stop_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STOP_1_OFFSET))(this);
		}

		::System::Void set_States(::Animancer::AnimancerPlayable_StateDictionary* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerPlayable_StateDictionary*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_SET_STATES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CancelUpdate(::System::Object* EAB6163BAAEF3DDD, ::Animancer::IUpdatable* E90830C911204BDD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Animancer::IUpdatable*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_CANCELUPDATE_OFFSET))(this, EAB6163BAAEF3DDD, E90830C911204BDD);
		}

		::System::UInt64 get_FrameID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GET_FRAMEID_OFFSET))(this);
		}

		::System::Void UpdateAll(::System::Object* EAB6163BAAEF3DDD, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_UPDATEALL_OFFSET))(this, EAB6163BAAEF3DDD, E137857F053F828C);
		}

		::Animancer::AnimancerState* TryPlay_1(::System::Object* A4976DFCF4542F84, ::System::Single BDCE6A047C56C564, ::Animancer::FadeMode AD0883B4E44D676B)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::System::Object*, ::System::Single, ::Animancer::FadeMode))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_TRYPLAY_1_OFFSET))(this, A4976DFCF4542F84, BDCE6A047C56C564, AD0883B4E44D676B);
		}

		::System::Boolean System_Collections_IEnumerator_MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Void PrepareFrame(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_PREPAREFRAME_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Void RequirePreUpdate(::Animancer::IUpdatable* E90830C911204BDD)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::IUpdatable*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_REQUIREPREUPDATE_OFFSET))(this, E90830C911204BDD);
		}

		::System::Void CreateOutput(::UnityEngine::Animator* A8C06055CE674334, ::Animancer::IAnimancerComponent* AC6A9A98B835CDC8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::Animancer::IAnimancerComponent*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_CREATEOUTPUT_OFFSET))(this, A8C06055CE674334, AC6A9A98B835CDC8);
		}

		::System::Void Evaluate_1(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_EVALUATE_1_OFFSET))(this, E137857F053F828C);
		}

		::System::Boolean DestroyOutput()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_DESTROYOUTPUT_OFFSET))(this);
		}

		static ::System::Void set_DeltaTime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_SET_DELTATIME_OFFSET))(E195662459BB85EA);
		}

		::System::Boolean get_ApplyFootIK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GET_APPLYFOOTIK_OFFSET))(this);
		}

		::UnityEngine::Playables::DirectorUpdateMode get_UpdateMode()
		{
			return ((::UnityEngine::Playables::DirectorUpdateMode(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GET_UPDATEMODE_OFFSET))(this);
		}

		::System::Boolean get_IsGraphPlaying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GET_ISGRAPHPLAYING_OFFSET))(this);
		}

		::System::Void set_Layers(::Animancer::AnimancerPlayable_LayerList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerPlayable_LayerList*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_SET_LAYERS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Playables::Playable Animancer_IPlayableWrapper_get_Playable()
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_ANIMANCER_IPLAYABLEWRAPPER_GET_PLAYABLE_OFFSET))(this);
		}

		::System::Void CreateOutput_1(::Animancer::IAnimancerComponent* AC6A9A98B835CDC8)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::IAnimancerComponent*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_CREATEOUTPUT_1_OFFSET))(this, AC6A9A98B835CDC8);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Void set_KeepChildrenConnected(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_SET_KEEPCHILDRENCONNECTED_OFFSET))(this, E195662459BB85EA);
		}

		::Animancer::AnimancerPlayable_StateDictionary* get_States()
		{
			return ((::Animancer::AnimancerPlayable_StateDictionary*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GET_STATES_OFFSET))(this);
		}

		static ::System::Single get_DeltaTime()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GET_DELTATIME_OFFSET))();
		}

		::System::Void set_SkipFirstFade(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_SET_SKIPFIRSTFADE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsGraphPlaying(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_SET_ISGRAPHPLAYING_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void set_Current(::Animancer::AnimancerPlayable* E195662459BB85EA)
		{
			return ((::System::Void(*)(::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_SET_CURRENT_OFFSET))(E195662459BB85EA);
		}

		::Animancer::AnimancerState* Play_4(::Animancer::ITransition* ED6FD90CF2D69CD1, ::System::Single BDCE6A047C56C564, ::Animancer::FadeMode AD0883B4E44D676B)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::ITransition*, ::System::Single, ::Animancer::FadeMode))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_PLAY_4_OFFSET))(this, ED6FD90CF2D69CD1, BDCE6A047C56C564, AD0883B4E44D676B);
		}

		::System::Void CancelPostUpdate(::Animancer::IUpdatable* E90830C911204BDD)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::IUpdatable*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_CANCELPOSTUPDATE_OFFSET))(this, E90830C911204BDD);
		}

		::System::Int32 Animancer_IPlayableWrapper_get_ChildCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_ANIMANCER_IPLAYABLEWRAPPER_GET_CHILDCOUNT_OFFSET))(this);
		}

		::System::Boolean IsPlaying_2(::Animancer::IHasKey* E1961BE851C84D96)
		{
			return ((::System::Boolean(*)(::PVOID, ::Animancer::IHasKey*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_ISPLAYING_2_OFFSET))(this, E1961BE851C84D96);
		}

		::UnityEngine::Playables::PlayableGraph get_Graph()
		{
			return ((::UnityEngine::Playables::PlayableGraph(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GET_GRAPH_OFFSET))(this);
		}

		::System::Void RequirePostUpdate(::Animancer::IUpdatable* E90830C911204BDD)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::IUpdatable*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_REQUIREPOSTUPDATE_OFFSET))(this, E90830C911204BDD);
		}

		::System::Void set_ApplyAnimatorIK(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_SET_APPLYANIMATORIK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_PreUpdatableCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GET_PREUPDATABLECOUNT_OFFSET))(this);
		}

		::Animancer::AnimancerState* Stop_2(::System::Object* A4976DFCF4542F84)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_STOP_2_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Object* GetKey(::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::System::Object*(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GETKEY_OFFSET))(this, EB780E04E31A524D);
		}

		static ::Animancer::AnimancerPlayable* Create_2()
		{
			return ((::Animancer::AnimancerPlayable*(*)())((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_CREATE_2_OFFSET))();
		}

		::System::Boolean get_SkipFirstFade()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GET_SKIPFIRSTFADE_OFFSET))(this);
		}

		::System::Boolean get_KeepChildrenConnected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GET_KEEPCHILDRENCONNECTED_OFFSET))(this);
		}

		::System::Single get_Speed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GET_SPEED_OFFSET))(this);
		}

		::Animancer::AnimancerNode* Animancer_IPlayableWrapper_GetChild(::System::Int32 A49D34EC4D431153)
		{
			return ((::Animancer::AnimancerNode*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_ANIMANCER_IPLAYABLEWRAPPER_GETCHILD_OFFSET))(this, A49D34EC4D431153);
		}

		static ::System::Void SetNextGraphName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_SETNEXTGRAPHNAME_OFFSET))(E72BDBB74FF9E4A2);
		}

		::Animancer::AnimancerState* Play_5(::UnityEngine::AnimationClip* EB780E04E31A524D, ::System::Single BDCE6A047C56C564, ::Animancer::FadeMode AD0883B4E44D676B)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::UnityEngine::AnimationClip*, ::System::Single, ::Animancer::FadeMode))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_PLAY_5_OFFSET))(this, EB780E04E31A524D, BDCE6A047C56C564, AD0883B4E44D676B);
		}

		::System::Void UnpauseGraph()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_UNPAUSEGRAPH_OFFSET))(this);
		}

		::System::Void set_FrameID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_SET_FRAMEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* GetDescription()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GETDESCRIPTION_OFFSET))(this);
		}

		::System::Single GetTotalWeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_GETTOTALWEIGHT_OFFSET))(this);
		}
	};
}
