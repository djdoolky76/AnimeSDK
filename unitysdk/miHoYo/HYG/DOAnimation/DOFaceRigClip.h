#pragma once
#include "unitysdk/unitysdk.h"

class E0696D06EECE21EA;
namespace Animancer { class AnimancerComponent; }
namespace Animancer { class AnimancerState; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Object; }
namespace miHoYo::HYG { class DOActionClipConfigBase; }
namespace miHoYo::HYG::DOAnimation { class DOFaceRigTrack; }

#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_DISMISSASSET_OFFSET UNITYSDK_OFFSET(0xA755200)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_EVALUATEDISABLEDCLIP_OFFSET UNITYSDK_OFFSET(0xA7565B0)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_EVALUATE_OFFSET UNITYSDK_OFFSET(0xA756160)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_GET_ANIMANCERSTATE_OFFSET UNITYSDK_OFFSET(0xA7550A0)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_GET_ANIMANCER_OFFSET UNITYSDK_OFFSET(0xA755AC0)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_GET_FACERIGTRACK_OFFSET UNITYSDK_OFFSET(0xA7549A0)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_INIT_OFFSET UNITYSDK_OFFSET(0xA7549C0)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_LINK_OFFSET UNITYSDK_OFFSET(0xA755680)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_LOADCLIP_OFFSET UNITYSDK_OFFSET(0xA754D40)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xA7555C0)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_ONSTATEPAUSED_OFFSET UNITYSDK_OFFSET(0xA755960)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_ONSTATERESUMED_OFFSET UNITYSDK_OFFSET(0xA755350)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_PLAYSTATE_OFFSET UNITYSDK_OFFSET(0xA754420)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_PREPAREOUTBLEND_OFFSET UNITYSDK_OFFSET(0xA755B90)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_RESETSTATE_OFFSET UNITYSDK_OFFSET(0xA756780)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_RESET_OFFSET UNITYSDK_OFFSET(0xA7550C0)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_SHOULDDISABLECLIP_OFFSET UNITYSDK_OFFSET(0xA755740)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_TRYINITBLENDCONTEXT_OFFSET UNITYSDK_OFFSET(0xA754A90)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_UNLINK_OFFSET UNITYSDK_OFFSET(0xA7568E0)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_UPDATESTATEPREVIEW_OFFSET UNITYSDK_OFFSET(0xA755E40)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_VALIDATE_OFFSET UNITYSDK_OFFSET(0xA756690)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA756870)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xA756860)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP___IFIXBASEPROXY_EVALUATE_OFFSET UNITYSDK_OFFSET(0xA755090)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP___IFIXBASEPROXY_LINK_OFFSET UNITYSDK_OFFSET(0xA7568C0)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xA755AD0)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP___IFIXBASEPROXY_ONSTATEPAUSED_OFFSET UNITYSDK_OFFSET(0xA7568B0)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP___IFIXBASEPROXY_ONSTATERESUMED_OFFSET UNITYSDK_OFFSET(0xA7550B0)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP___IFIXBASEPROXY_UNLINK_OFFSET UNITYSDK_OFFSET(0xA7568D0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOFaceRigClip_TypeDefinitionIndex = 2889;

	class DOFaceRigClip
	{
	public:
		::Animancer::AnimancerState* _animancerState; // 0x30
		::Animancer::AnimancerComponent* _animancer; // 0x38
		::UnityEngine::AnimationClip* _clip; // 0x40
		::E0696D06EECE21EA* _animancerCtrl; // 0x48
		::System::UInt32 _lastAnimSyncVersion; // 0x50
		::System::Boolean _invalidResource; // 0x54
		::System::Boolean _hasPlayedState; // 0x55
		::System::Boolean _isHoldingRes; // 0x56
		::System::Boolean _hasInit; // 0x57
		::System::Boolean _disableClip; // 0x58
		::System::Boolean _hasPreparedDisabledBlendOut; // 0x59
		::System::Byte _padding0[0x2];
		::System::Int32 _layerIndex; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::DOActionClipConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void PlayState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_PLAYSTATE_OFFSET))(this);
		}

		::miHoYo::HYG::DOAnimation::DOFaceRigTrack* get_faceRigTrack()
		{
			return ((::miHoYo::HYG::DOAnimation::DOFaceRigTrack*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_GET_FACERIGTRACK_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_INIT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP___IFIXBASEPROXY_EVALUATE_OFFSET))(this);
		}

		::Animancer::AnimancerState* get_AnimancerState()
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_GET_ANIMANCERSTATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateResumed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP___IFIXBASEPROXY_ONSTATERESUMED_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_RESET_OFFSET))(this);
		}

		::System::Boolean LoadClip()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_LOADCLIP_OFFSET))(this);
		}

		::System::Void OnStateResumed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_ONSTATERESUMED_OFFSET))(this);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_ONRECYCLE_OFFSET))(this);
		}

		::System::Void Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_LINK_OFFSET))(this);
		}

		::System::Void OnStatePaused()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_ONSTATEPAUSED_OFFSET))(this);
		}

		::Animancer::AnimancerComponent* get_Animancer()
		{
			return ((::Animancer::AnimancerComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_GET_ANIMANCER_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET))(this);
		}

		::System::Void PrepareOutBlend()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_PREPAREOUTBLEND_OFFSET))(this);
		}

		::System::Void UpdateStatePreview()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_UPDATESTATEPREVIEW_OFFSET))(this);
		}

		::System::Boolean ShouldDisableClip()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_SHOULDDISABLECLIP_OFFSET))(this);
		}

		::System::Boolean TryInitBlendContext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_TRYINITBLENDCONTEXT_OFFSET))(this);
		}

		::System::Void Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_EVALUATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStatePaused()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP___IFIXBASEPROXY_ONSTATEPAUSED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP___IFIXBASEPROXY_LINK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP___IFIXBASEPROXY_UNLINK_OFFSET))(this);
		}

		::System::Void EvaluateDisabledClip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_EVALUATEDISABLEDCLIP_OFFSET))(this);
		}

		::System::Void ResetState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_RESETSTATE_OFFSET))(this);
		}

		::System::Void DismissAsset(::UnityEngine::Object* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_DISMISSASSET_OFFSET))(this, F01894C7D94557FD);
		}

		::System::Void Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_UNLINK_OFFSET))(this);
		}

		::System::Boolean Validate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGCLIP_VALIDATE_OFFSET))(this);
		}
	};
}
