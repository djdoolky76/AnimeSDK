#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/AnimancerState.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableBinding.h"

namespace Animancer { class AnimancerNode; }
namespace Animancer { class AnimancerPlayable; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class Object; }
namespace UnityEngine::Playables { class PlayableAsset; }

#define ANIMANCER_PLAYABLEASSETSTATE_ANIMANCER_ICOPYABLE_ANIMANCER_PLAYABLEASSETSTATE__COPYFROM_OFFSET UNITYSDK_OFFSET(0x61D5EC0)
#define ANIMANCER_PLAYABLEASSETSTATE_APPENDDETAILS_OFFSET UNITYSDK_OFFSET(0x61D72E0)
#define ANIMANCER_PLAYABLEASSETSTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x61D5DD0)
#define ANIMANCER_PLAYABLEASSETSTATE_COPYIKFLAGS_OFFSET UNITYSDK_OFFSET(0x61D6000)
#define ANIMANCER_PLAYABLEASSETSTATE_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x61D6F10)
#define ANIMANCER_PLAYABLEASSETSTATE_DESTROY_OFFSET UNITYSDK_OFFSET(0x61D7180)
#define ANIMANCER_PLAYABLEASSETSTATE_GETBINDINGDETAILS_OFFSET UNITYSDK_OFFSET(0x61D7190)
#define ANIMANCER_PLAYABLEASSETSTATE_GET_APPLYANIMATORIK_OFFSET UNITYSDK_OFFSET(0x61D5FF0)
#define ANIMANCER_PLAYABLEASSETSTATE_GET_APPLYFOOTIK_OFFSET UNITYSDK_OFFSET(0x61D72D0)
#define ANIMANCER_PLAYABLEASSETSTATE_GET_ASSET_OFFSET UNITYSDK_OFFSET(0x61D7170)
#define ANIMANCER_PLAYABLEASSETSTATE_GET_BINDINGS_OFFSET UNITYSDK_OFFSET(0x61D72C0)
#define ANIMANCER_PLAYABLEASSETSTATE_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x61D7160)
#define ANIMANCER_PLAYABLEASSETSTATE_GET_MAINOBJECT_OFFSET UNITYSDK_OFFSET(0x61D75A0)
#define ANIMANCER_PLAYABLEASSETSTATE_INITIALIZEBINDINGS_OFFSET UNITYSDK_OFFSET(0x61D6010)
#define ANIMANCER_PLAYABLEASSETSTATE_ONSETISPLAYING_OFFSET UNITYSDK_OFFSET(0x61D75B0)
#define ANIMANCER_PLAYABLEASSETSTATE_SETBINDINGS_OFFSET UNITYSDK_OFFSET(0x61B1A90)
#define ANIMANCER_PLAYABLEASSETSTATE_SET_APPLYANIMATORIK_OFFSET UNITYSDK_OFFSET(0x61D5F90)
#define ANIMANCER_PLAYABLEASSETSTATE_SET_APPLYFOOTIK_OFFSET UNITYSDK_OFFSET(0x61D70B0)
#define ANIMANCER_PLAYABLEASSETSTATE_SET_ASSET_OFFSET UNITYSDK_OFFSET(0x61D5FA0)
#define ANIMANCER_PLAYABLEASSETSTATE_SET_BINDINGS_OFFSET UNITYSDK_OFFSET(0x61D5F80)
#define ANIMANCER_PLAYABLEASSETSTATE_SET_MAINOBJECT_OFFSET UNITYSDK_OFFSET(0x61D70C0)
#define ANIMANCER_PLAYABLEASSETSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x61B1920)

namespace Animancer
{
	inline static constexpr unsigned int PlayableAssetState_TypeDefinitionIndex = 58154;

	class PlayableAssetState : public ::Animancer::AnimancerState
	{
	public:
		::System::Collections::Generic::IList_1<::UnityEngine::Object*>* _Bindings; // 0x78
		::UnityEngine::Playables::PlayableAsset* _Asset; // 0x80
		::System::Single _Length; // 0x88
		::System::Boolean _HasInitializedBindings; // 0x8C

		::System::Void _ctor(::UnityEngine::Playables::PlayableAsset* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableAsset*))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETSTATE__CTOR_OFFSET))(this, F01894C7D94557FD);
		}

		::Animancer::AnimancerState* Clone(::Animancer::AnimancerPlayable* BC540AF61DCC47B7)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETSTATE_CLONE_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Void Animancer_ICopyable_Animancer_PlayableAssetState__CopyFrom(::Animancer::PlayableAssetState* B1D856404709FF2D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::PlayableAssetState*))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETSTATE_ANIMANCER_ICOPYABLE_ANIMANCER_PLAYABLEASSETSTATE__COPYFROM_OFFSET))(this, B1D856404709FF2D);
		}

		::System::Void SetBindings(::Il2CppArray<::UnityEngine::Object*>* B7242121A7446A8B)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Object*>*))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETSTATE_SETBINDINGS_OFFSET))(this, B7242121A7446A8B);
		}

		::System::Void set_ApplyAnimatorIK(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETSTATE_SET_APPLYANIMATORIK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Asset(::UnityEngine::Playables::PlayableAsset* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableAsset*))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETSTATE_SET_ASSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_ApplyAnimatorIK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETSTATE_GET_APPLYANIMATORIK_OFFSET))(this);
		}

		::System::Void CopyIKFlags(::Animancer::AnimancerNode* B1D856404709FF2D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerNode*))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETSTATE_COPYIKFLAGS_OFFSET))(this, B1D856404709FF2D);
		}

		::System::Void set_Bindings(::System::Collections::Generic::IList_1<::UnityEngine::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::UnityEngine::Object*>*))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETSTATE_SET_BINDINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CreatePlayable(::UnityEngine::Playables::Playable& E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable&))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETSTATE_CREATEPLAYABLE_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void set_ApplyFootIK(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETSTATE_SET_APPLYFOOTIK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MainObject(::UnityEngine::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETSTATE_SET_MAINOBJECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Length()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETSTATE_GET_LENGTH_OFFSET))(this);
		}

		::UnityEngine::Playables::PlayableAsset* get_Asset()
		{
			return ((::UnityEngine::Playables::PlayableAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETSTATE_GET_ASSET_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETSTATE_DESTROY_OFFSET))(this);
		}

		::System::Void InitializeBindings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETSTATE_INITIALIZEBINDINGS_OFFSET))(this);
		}

		::System::Collections::Generic::IList_1<::UnityEngine::Object*>* get_Bindings()
		{
			return ((::System::Collections::Generic::IList_1<::UnityEngine::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETSTATE_GET_BINDINGS_OFFSET))(this);
		}

		::System::Boolean get_ApplyFootIK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETSTATE_GET_APPLYFOOTIK_OFFSET))(this);
		}

		::System::Void AppendDetails(::System::Text::StringBuilder* A2844BA7B3ADC246, ::System::String* E4ED45A279B62AB2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETSTATE_APPENDDETAILS_OFFSET))(this, A2844BA7B3ADC246, E4ED45A279B62AB2);
		}

		::UnityEngine::Object* get_MainObject()
		{
			return ((::UnityEngine::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETSTATE_GET_MAINOBJECT_OFFSET))(this);
		}

		::System::Void OnSetIsPlaying()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETSTATE_ONSETISPLAYING_OFFSET))(this);
		}

		static ::System::Void GetBindingDetails(::UnityEngine::Playables::PlayableBinding F50ADAA8F2C8B162, ::System::String*& E72BDBB74FF9E4A2, ::System::Type*& F001312809ED3B48, ::System::Boolean& FEF66C0B7228FC4A)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::PlayableBinding, ::System::String*&, ::System::Type*&, ::System::Boolean&))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETSTATE_GETBINDINGDETAILS_OFFSET))(F50ADAA8F2C8B162, E72BDBB74FF9E4A2, F001312809ED3B48, FEF66C0B7228FC4A);
		}
	};
}
