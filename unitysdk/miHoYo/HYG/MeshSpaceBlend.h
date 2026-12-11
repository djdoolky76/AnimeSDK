#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCB268C027042577.h"
#include "unitysdk/UnityEngine/Animations/AnimationLayerMixerPlayable.h"
#include "unitysdk/UnityEngine/Animations/AnimationPlayableOutput.h"
#include "unitysdk/UnityEngine/Animations/AnimationScriptPlayable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class AvatarMask; }

#define MIHOYO_HYG_MESHSPACEBLEND_AWAKE_OFFSET UNITYSDK_OFFSET(0x8827830)
#define MIHOYO_HYG_MESHSPACEBLEND_INITIALIZEPLAYABLEGRAPH_OFFSET UNITYSDK_OFFSET(0x8827AC0)
#define MIHOYO_HYG_MESHSPACEBLEND_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x8827980)
#define MIHOYO_HYG_MESHSPACEBLEND_SETBLENDWEIGHTS_OFFSET UNITYSDK_OFFSET(0x88284A0)
#define MIHOYO_HYG_MESHSPACEBLEND_START_OFFSET UNITYSDK_OFFSET(0x88283E0)
#define MIHOYO_HYG_MESHSPACEBLEND__CTOR_OFFSET UNITYSDK_OFFSET(0x8828480)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MeshSpaceBlend_TypeDefinitionIndex = 19330;

	class MeshSpaceBlend : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Animator* _animator; // 0x20
		::Il2CppArray<::UnityEngine::AnimationClip*>* _animationClips; // 0x28
		::UnityEngine::AnimationClip* _blendClip; // 0x30
		::Il2CppArray<::UnityEngine::AvatarMask*>* _avatarMasks; // 0x38
		::Il2CppArray<::System::String*>* _blendBoneNames; // 0x40
		::Il2CppArray<::System::Single>* _blendWeights; // 0x48
		::System::Boolean _isTesting; // 0x50
		::System::Byte _padding0[0x7];
		::UnityEngine::Playables::PlayableGraph _playableGraph; // 0x58
		::UnityEngine::Animations::AnimationPlayableOutput _output; // 0x68
		::UnityEngine::Animations::AnimationScriptPlayable _jobPlayable; // 0x78
		::UnityEngine::Animations::AnimationLayerMixerPlayable _layerMixerPlayable; // 0x88
		::BCB268C027042577 _jobData; // 0x98
		::System::Boolean _isInitialized; // 0xC0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHSPACEBLEND__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHSPACEBLEND_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHSPACEBLEND_ONDESTROY_OFFSET))(this);
		}

		::System::Void InitializePlayableGraph()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHSPACEBLEND_INITIALIZEPLAYABLEGRAPH_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHSPACEBLEND_START_OFFSET))(this);
		}

		::System::Void SetBlendWeights()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHSPACEBLEND_SETBLENDWEIGHTS_OFFSET))(this);
		}
	};
}
