#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/MaskOption.h"

class EC70D69B52733874;
namespace Animancer { class AnimancerComponent; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::DOAnimation { class MeshSpaceLayerSetup; }

#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERDEMO_CLEANUPALL_OFFSET UNITYSDK_OFFSET(0xB9A7D70)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERDEMO_CLEANUP_OFFSET UNITYSDK_OFFSET(0xB9A74E0)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERDEMO_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB9A7E40)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERDEMO_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB9A85C0)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERDEMO_PLAYCLIPONLAYER_OFFSET UNITYSDK_OFFSET(0xB9A7670)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERDEMO_PLAYONLAYER_OFFSET UNITYSDK_OFFSET(0xB9A7B60)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERDEMO_STOPLAYER_OFFSET UNITYSDK_OFFSET(0xB9A7990)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERDEMO_UPDATE_OFFSET UNITYSDK_OFFSET(0xB9A8410)
#define MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERDEMO__CTOR_OFFSET UNITYSDK_OFFSET(0xB9A83F0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int MeshSpaceLayerMixerDemo_TypeDefinitionIndex = 1013;

	class MeshSpaceLayerMixerDemo : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::GameObject* _characterPrefab; // 0x20
		::System::Boolean _useMeshSpaceLayerMixer; // 0x28
		::System::Byte _padding0[0x7];
		::Il2CppArray<::miHoYo::HYG::DOAnimation::MeshSpaceLayerSetup*>* _layers; // 0x30
		::UnityEngine::GameObject* _spawnedInstance; // 0x38
		::Animancer::AnimancerComponent* _animancer; // 0x40
		::EC70D69B52733874* _meshSpaceLayerList; // 0x48
		::Il2CppArray<::UnityEngine::AnimationClip*>* _activeClips; // 0x50
		::System::Boolean _initialized; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERDEMO__CTOR_OFFSET))(this);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERDEMO_CLEANUP_OFFSET))(this);
		}

		::System::Void PlayClipOnLayer(::System::Int32 A36488E77C18A162, ::UnityEngine::AnimationClip* EB780E04E31A524D, ::miHoYo::HYG::MaskOption EBBA69AD7497DDF0, ::System::Single FA66E9B34EE3D92E, ::System::Single BDCE6A047C56C564, ::System::Boolean E27FA1B73BA88461, ::System::Boolean FA28B889F39536CB, ::System::Boolean B0F88D561EDAF22E, ::System::Boolean F7C73FCEA8F44C5E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::AnimationClip*, ::miHoYo::HYG::MaskOption, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERDEMO_PLAYCLIPONLAYER_OFFSET))(this, A36488E77C18A162, EB780E04E31A524D, EBBA69AD7497DDF0, FA66E9B34EE3D92E, BDCE6A047C56C564, E27FA1B73BA88461, FA28B889F39536CB, B0F88D561EDAF22E, F7C73FCEA8F44C5E);
		}

		::System::Void StopLayer(::System::Int32 A36488E77C18A162)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERDEMO_STOPLAYER_OFFSET))(this, A36488E77C18A162);
		}

		::System::Void PlayOnLayer(::System::Int32 A36488E77C18A162, ::UnityEngine::AnimationClip* EB780E04E31A524D, ::miHoYo::HYG::MaskOption EBBA69AD7497DDF0, ::System::Single FA66E9B34EE3D92E, ::System::Single BDCE6A047C56C564, ::System::Boolean E27FA1B73BA88461, ::System::Boolean FA28B889F39536CB, ::System::Boolean B0F88D561EDAF22E, ::System::Boolean F7C73FCEA8F44C5E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::AnimationClip*, ::miHoYo::HYG::MaskOption, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERDEMO_PLAYONLAYER_OFFSET))(this, A36488E77C18A162, EB780E04E31A524D, EBBA69AD7497DDF0, FA66E9B34EE3D92E, BDCE6A047C56C564, E27FA1B73BA88461, FA28B889F39536CB, B0F88D561EDAF22E, F7C73FCEA8F44C5E);
		}

		::System::Void CleanupAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERDEMO_CLEANUPALL_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERDEMO_INITIALIZE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERDEMO_UPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACELAYERMIXERDEMO_ONDESTROY_OFFSET))(this);
		}
	};
}
