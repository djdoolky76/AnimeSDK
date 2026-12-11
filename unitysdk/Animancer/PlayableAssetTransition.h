#pragma once
#include "unitysdk/unitysdk.h"

namespace Animancer { class AnimancerState; }
namespace Animancer { class PlayableAssetState; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Object; }
namespace UnityEngine::Playables { class PlayableAsset; }

#define ANIMANCER_PLAYABLEASSETTRANSITION_ANIMANCER_IANIMATIONCLIPCOLLECTION_GATHERANIMATIONCLIPS_OFFSET UNITYSDK_OFFSET(0x61B1AC0)
#define ANIMANCER_PLAYABLEASSETTRANSITION_APPLY_OFFSET UNITYSDK_OFFSET(0x61B1BF0)
#define ANIMANCER_PLAYABLEASSETTRANSITION_COPYFROM_OFFSET UNITYSDK_OFFSET(0x61B1AD0)
#define ANIMANCER_PLAYABLEASSETTRANSITION_CREATESTATE_OFFSET UNITYSDK_OFFSET(0x61B1890)
#define ANIMANCER_PLAYABLEASSETTRANSITION_GET_ASSET_OFFSET UNITYSDK_OFFSET(0x61B1C60)
#define ANIMANCER_PLAYABLEASSETTRANSITION_GET_BINDINGS_OFFSET UNITYSDK_OFFSET(0x61B1AB0)
#define ANIMANCER_PLAYABLEASSETTRANSITION_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x61B1790)
#define ANIMANCER_PLAYABLEASSETTRANSITION_GET_KEY_OFFSET UNITYSDK_OFFSET(0x61B1BD0)
#define ANIMANCER_PLAYABLEASSETTRANSITION_GET_MAINOBJECT_OFFSET UNITYSDK_OFFSET(0x61B1C70)
#define ANIMANCER_PLAYABLEASSETTRANSITION_GET_MAXIMUMDURATION_OFFSET UNITYSDK_OFFSET(0x61B17F0)
#define ANIMANCER_PLAYABLEASSETTRANSITION_GET_NORMALIZEDSTARTTIME_OFFSET UNITYSDK_OFFSET(0x61B1780)
#define ANIMANCER_PLAYABLEASSETTRANSITION_GET_SPEED_OFFSET UNITYSDK_OFFSET(0x61B1AA0)
#define ANIMANCER_PLAYABLEASSETTRANSITION_SET_NORMALIZEDSTARTTIME_OFFSET UNITYSDK_OFFSET(0x61B1C50)
#define ANIMANCER_PLAYABLEASSETTRANSITION_SET_SPEED_OFFSET UNITYSDK_OFFSET(0x61B1BE0)
#define ANIMANCER_PLAYABLEASSETTRANSITION__CTOR_OFFSET UNITYSDK_OFFSET(0x61B1C80)

namespace Animancer
{
	inline static constexpr unsigned int PlayableAssetTransition_TypeDefinitionIndex = 58039;

	class PlayableAssetTransition
	{
	public:
		::UnityEngine::Playables::PlayableAsset* _Asset; // 0x38
		::System::Single _Speed; // 0x40
		::System::Single _NormalizedStartTime; // 0x44
		::Il2CppArray<::UnityEngine::Object*>* _Bindings; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETTRANSITION__CTOR_OFFSET))(this);
		}

		::System::Single get_NormalizedStartTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETTRANSITION_GET_NORMALIZEDSTARTTIME_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETTRANSITION_GET_ISVALID_OFFSET))(this);
		}

		::System::Single get_MaximumDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETTRANSITION_GET_MAXIMUMDURATION_OFFSET))(this);
		}

		::Animancer::PlayableAssetState* CreateState()
		{
			return ((::Animancer::PlayableAssetState*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETTRANSITION_CREATESTATE_OFFSET))(this);
		}

		::System::Single get_Speed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETTRANSITION_GET_SPEED_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Object*>*& get_Bindings()
		{
			return ((::Il2CppArray<::UnityEngine::Object*>*&(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETTRANSITION_GET_BINDINGS_OFFSET))(this);
		}

		::System::Void Animancer_IAnimationClipCollection_GatherAnimationClips(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETTRANSITION_ANIMANCER_IANIMATIONCLIPCOLLECTION_GATHERANIMATIONCLIPS_OFFSET))(this, B300C5D496760898);
		}

		::System::Void CopyFrom(::Animancer::PlayableAssetTransition* B1D856404709FF2D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::PlayableAssetTransition*))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETTRANSITION_COPYFROM_OFFSET))(this, B1D856404709FF2D);
		}

		::System::Object* get_Key()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETTRANSITION_GET_KEY_OFFSET))(this);
		}

		::System::Void set_Speed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETTRANSITION_SET_SPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Apply(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETTRANSITION_APPLY_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void set_NormalizedStartTime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETTRANSITION_SET_NORMALIZEDSTARTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Playables::PlayableAsset*& get_Asset()
		{
			return ((::UnityEngine::Playables::PlayableAsset*&(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETTRANSITION_GET_ASSET_OFFSET))(this);
		}

		::UnityEngine::Object* get_MainObject()
		{
			return ((::UnityEngine::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETTRANSITION_GET_MAINOBJECT_OFFSET))(this);
		}
	};
}
