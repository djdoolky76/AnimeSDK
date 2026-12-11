#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class E0696D06EECE21EA;
class E142CF54109E5039;
namespace Animancer { class AnimancerComponent; }
namespace Animancer { class AnimancerState; }
namespace Animancer { class LinearMixerTransitionAsset; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Object; }
namespace miHoYo::HYG { class DOActionClipConfigBase; }
namespace miHoYo::HYG::DOAnimation { class DOAnimationTrack; }
namespace miHoYo::HYG::DOAnimation { class MultiDynamicMaskEntry; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_DISMISSASSET_OFFSET UNITYSDK_OFFSET(0x8A41A40)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_ENSURESUPPRESSROOTMOTION_OFFSET UNITYSDK_OFFSET(0x8A42F10)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_EVALUATEPOSITION_OFFSET UNITYSDK_OFFSET(0x8A3FBF0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_EVALUATEROTATION_OFFSET UNITYSDK_OFFSET(0x8A41BD0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_EVALUATEVRMPREVIEW_OFFSET UNITYSDK_OFFSET(0x8A43D90)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_EVALUATEVRM_OFFSET UNITYSDK_OFFSET(0x8A3FD60)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_EVALUATE_OFFSET UNITYSDK_OFFSET(0x8A46EA0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_GETTOTALDELTAPOS_OFFSET UNITYSDK_OFFSET(0x8A451E0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_GETTOTALDETALROTY_OFFSET UNITYSDK_OFFSET(0x8A45330)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_GET_ANIMANCERSTATE_OFFSET UNITYSDK_OFFSET(0x8A44570)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_GET_ANIMANCER_OFFSET UNITYSDK_OFFSET(0x8A42B20)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_GET_ANIMTRACK_OFFSET UNITYSDK_OFFSET(0x8A437A0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_GET_DELTAPOS_OFFSET UNITYSDK_OFFSET(0x8A47610)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_GET_DELTAROT_OFFSET UNITYSDK_OFFSET(0x8A3F9F0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_GET_MAGIC_OFFSET UNITYSDK_OFFSET(0x8A47600)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_GET_REMAININGDELTAROT_OFFSET UNITYSDK_OFFSET(0x8A43130)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_INITVRMPREVIEW_OFFSET UNITYSDK_OFFSET(0x8A43A20)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_INITVRM_OFFSET UNITYSDK_OFFSET(0x8A42B30)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_INIT_OFFSET UNITYSDK_OFFSET(0x8A44620)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_LINK_OFFSET UNITYSDK_OFFSET(0x8A44580)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_LOADCLIP_OFFSET UNITYSDK_OFFSET(0x8A45500)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_LOADCLOTHANIMCLIP_OFFSET UNITYSDK_OFFSET(0x8A41E90)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_LOADMIXER_OFFSET UNITYSDK_OFFSET(0x8A458B0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_LOGDATA_OFFSET UNITYSDK_OFFSET(0x8A41780)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x8A3FA10)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_ONSTATEPAUSED_OFFSET UNITYSDK_OFFSET(0x8A47410)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_ONSTATERESUMED_OFFSET UNITYSDK_OFFSET(0x8A44C40)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_PAUSEANIMANCERSTATE_OFFSET UNITYSDK_OFFSET(0x8A45D80)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_PAUSECLOTHANIMANCERSTATES_OFFSET UNITYSDK_OFFSET(0x8A43140)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_PLAYALLCLOTHANIMSTATE_OFFSET UNITYSDK_OFFSET(0x8A41890)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_PLAYCLOTHANIMSTATE_OFFSET UNITYSDK_OFFSET(0x8A3F680)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_PLAYSTATE_OFFSET UNITYSDK_OFFSET(0x8A45ED0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_PUSHDATA_OFFSET UNITYSDK_OFFSET(0x8A416E0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_RESETCLOTHSTATE_OFFSET UNITYSDK_OFFSET(0x8A437C0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_RESETSTATE_OFFSET UNITYSDK_OFFSET(0x8A42240)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_RESET_OFFSET UNITYSDK_OFFSET(0x8A42530)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_SETCLOTHANIMSPEED_OFFSET UNITYSDK_OFFSET(0x8A46D20)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_TRYCREATEDATA_OFFSET UNITYSDK_OFFSET(0x8A42990)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_TRYGETROOTMOTIONSAMPLE_OFFSET UNITYSDK_OFFSET(0x8A41D30)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_UNLINK_OFFSET UNITYSDK_OFFSET(0x8A42190)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_UPDATECLOTHSTATE_OFFSET UNITYSDK_OFFSET(0x8A434F0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0x8A3FFF0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_UPDATEDELTA_OFFSET UNITYSDK_OFFSET(0x8A40260)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_UPDATEREMAINGROT_OFFSET UNITYSDK_OFFSET(0x8A40CD0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_UPDATESTATE_OFFSET UNITYSDK_OFFSET(0x8A43320)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_UPDATEWITHROOT_OFFSET UNITYSDK_OFFSET(0x8A40F70)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_VALIDATE_OFFSET UNITYSDK_OFFSET(0x8A43C00)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP__CCTOR_OFFSET UNITYSDK_OFFSET(0x8A45150)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8A46BD0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x8A45C60)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP___IFIXBASEPROXY_EVALUATE_OFFSET UNITYSDK_OFFSET(0x8A46BC0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP___IFIXBASEPROXY_LINK_OFFSET UNITYSDK_OFFSET(0x8A47400)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x8A3FA00)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP___IFIXBASEPROXY_ONSTATEPAUSED_OFFSET UNITYSDK_OFFSET(0x8A47630)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP___IFIXBASEPROXY_ONSTATERESUMED_OFFSET UNITYSDK_OFFSET(0x8A43A10)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP___IFIXBASEPROXY_UNLINK_OFFSET UNITYSDK_OFFSET(0x8A47640)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAnimationClip_TypeDefinitionIndex = 20248;

	class DOAnimationClip
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::AnimationClip*>** StaticGet__debugClips()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::AnimationClip*>**)Il2CppClass::FromTypeDefinitionIndex(DOAnimationClip_TypeDefinitionIndex)->GetStaticField(0x6E88, 2);
		}
		::Animancer::LinearMixerTransitionAsset* _mixer; // 0x30
		::miHoYo::HYG::DataSharing::ConfigVarContext* _configVarContext; // 0x38
		::Animancer::AnimancerComponent* _animancer; // 0x40
		::miHoYo::HYG::DOAnimation::MultiDynamicMaskEntry* _matchedMultiDynamicMaskEntry; // 0x48
		::Animancer::AnimancerState* _animancerState; // 0x50
		::E0696D06EECE21EA* _animancerCtrl; // 0x58
		::UnityEngine::AnimationClip* _clip; // 0x60
		::E142CF54109E5039* _frameData; // 0x68
		::System::Collections::Generic::List_1<::Animancer::AnimancerState*>* _clothAnimStates; // 0x70
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AnimationClip*>* _clothAnimClips; // 0x78
		::UnityEngine::Quaternion _previewStartRot; // 0x80
		::System::UInt32 _animancerBindingVersion; // 0x90
		::UnityEngine::Vector3 _deltaPos; // 0x94
		::UnityEngine::Vector3 _curveStartPos; // 0xA0
		::System::UInt32 _lastAnimSyncVersion; // 0xAC
		::UnityEngine::Quaternion _curveStartRot; // 0xB0
		::UnityEngine::Quaternion _endRot; // 0xC0
		::UnityEngine::Quaternion _remainingDeltaRot; // 0xD0
		::System::Boolean _hasInit; // 0xE0
		::System::Boolean _hasShowndebugInvlideClip; // 0xE1
		::System::Boolean _isHoldingRes; // 0xE2
		::System::Boolean _hasPlayedState; // 0xE3
		::System::Boolean _isFirstFrame; // 0xE4
		::System::Boolean _invalidResource; // 0xE5
		::System::Byte _padding0[0x2];
		::System::Int32 _layerIndex; // 0xE8
		::UnityEngine::Vector3 _originDeltaPos; // 0xEC
		::UnityEngine::Quaternion _deltaRot; // 0xF8
		::UnityEngine::Vector3 _previewStartPos; // 0x108
		::System::Single _magic; // 0x114

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::DOActionClipConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void PlayClothAnimState(::UnityEngine::AnimationClip* EB780E04E31A524D, ::System::String* A59F367524F2C7A3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_PLAYCLOTHANIMSTATE_OFFSET))(this, EB780E04E31A524D, A59F367524F2C7A3);
		}

		::UnityEngine::Quaternion get_DeltaRot()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_GET_DELTAROT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET))(this);
		}

		::UnityEngine::Vector3 EvaluatePosition(::System::Single E593720934ACDA9A)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_EVALUATEPOSITION_OFFSET))(this, E593720934ACDA9A);
		}

		::System::Void EvaluateVRM(::System::Single FD9688540EE13DA6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_EVALUATEVRM_OFFSET))(this, FD9688540EE13DA6);
		}

		::System::Void PlayAllClothAnimState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_PLAYALLCLOTHANIMSTATE_OFFSET))(this);
		}

		::System::Void DismissAsset(::UnityEngine::Object* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_DISMISSASSET_OFFSET))(this, F01894C7D94557FD);
		}

		::System::Void UpdateDelta()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_UPDATEDELTA_OFFSET))(this);
		}

		::System::Boolean TryGetRootMotionSample(::UnityEngine::Vector3& AC542728A7934CA2, ::UnityEngine::Quaternion& E7EA5E35CB14F546, ::System::Single& A2A95502302F04FD, ::System::Single& FD9688540EE13DA6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_TRYGETROOTMOTIONSAMPLE_OFFSET))(this, AC542728A7934CA2, E7EA5E35CB14F546, A2A95502302F04FD, FD9688540EE13DA6);
		}

		::System::Void LoadClothAnimClip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_LOADCLOTHANIMCLIP_OFFSET))(this);
		}

		::System::Void Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_UNLINK_OFFSET))(this);
		}

		::System::Void UpdateRemaingRot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_UPDATEREMAINGROT_OFFSET))(this);
		}

		::System::Void TryCreateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_TRYCREATEDATA_OFFSET))(this);
		}

		::Animancer::AnimancerComponent* get_Animancer()
		{
			return ((::Animancer::AnimancerComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_GET_ANIMANCER_OFFSET))(this);
		}

		::System::Void InitVRM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_INITVRM_OFFSET))(this);
		}

		::UnityEngine::Quaternion get_RemainingDeltaRot()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_GET_REMAININGDELTAROT_OFFSET))(this);
		}

		::System::Void PauseClothAnimancerStates()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_PAUSECLOTHANIMANCERSTATES_OFFSET))(this);
		}

		::System::Void UpdateState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_UPDATESTATE_OFFSET))(this);
		}

		::System::Void ResetState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_RESETSTATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateResumed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP___IFIXBASEPROXY_ONSTATERESUMED_OFFSET))(this);
		}

		::System::Void InitVRMPreview()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_INITVRMPREVIEW_OFFSET))(this);
		}

		::System::Boolean Validate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_VALIDATE_OFFSET))(this);
		}

		::System::Void EvaluateVRMPreview(::System::Single FD9688540EE13DA6, ::System::Boolean BDACA85BFF74AC06)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_EVALUATEVRMPREVIEW_OFFSET))(this, FD9688540EE13DA6, BDACA85BFF74AC06);
		}

		::Animancer::AnimancerState* get_AnimancerState()
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_GET_ANIMANCERSTATE_OFFSET))(this);
		}

		::System::Void ResetClothState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_RESETCLOTHSTATE_OFFSET))(this);
		}

		::System::Void PushData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_PUSHDATA_OFFSET))(this);
		}

		::System::Void Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_LINK_OFFSET))(this);
		}

		::System::Void OnStateResumed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_ONSTATERESUMED_OFFSET))(this);
		}

		::miHoYo::HYG::DOAnimation::DOAnimationTrack* get_animTrack()
		{
			return ((::miHoYo::HYG::DOAnimation::DOAnimationTrack*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_GET_ANIMTRACK_OFFSET))(this);
		}

		::System::Void UpdateData(::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_UPDATEDATA_OFFSET))(this, E593720934ACDA9A);
		}

		::UnityEngine::Vector3 GetTotalDeltaPos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_GETTOTALDELTAPOS_OFFSET))(this);
		}

		::System::Single GetTotalDetalRotY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_GETTOTALDETALROTY_OFFSET))(this);
		}

		::UnityEngine::Quaternion EvaluateRotation(::System::Single E593720934ACDA9A)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_EVALUATEROTATION_OFFSET))(this, E593720934ACDA9A);
		}

		::System::Boolean LoadClip()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_LOADCLIP_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_INIT_OFFSET))(this);
		}

		::System::Void PauseAnimancerState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_PAUSEANIMANCERSTATE_OFFSET))(this);
		}

		::System::Void PlayState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_PLAYSTATE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_RESET_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP___IFIXBASEPROXY_EVALUATE_OFFSET))(this);
		}

		::System::Void UpdateClothState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_UPDATECLOTHSTATE_OFFSET))(this);
		}

		::System::Void SetClothAnimSpeed(::System::Single F117D6EABE60D695)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_SETCLOTHANIMSPEED_OFFSET))(this, F117D6EABE60D695);
		}

		::System::Void Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_EVALUATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP___IFIXBASEPROXY_LINK_OFFSET))(this);
		}

		::System::Void OnStatePaused()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_ONSTATEPAUSED_OFFSET))(this);
		}

		::System::Single get_Magic()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_GET_MAGIC_OFFSET))(this);
		}

		::System::Boolean LoadMixer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_LOADMIXER_OFFSET))(this);
		}

		::System::Void UpdateWithRoot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_UPDATEWITHROOT_OFFSET))(this);
		}

		::System::Void EnsureSuppressRootMotion()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_ENSURESUPPRESSROOTMOTION_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_DeltaPos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_GET_DELTAPOS_OFFSET))(this);
		}

		::System::Void LogData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_LOGDATA_OFFSET))(this);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP_ONRECYCLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStatePaused()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP___IFIXBASEPROXY_ONSTATEPAUSED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCLIP___IFIXBASEPROXY_UNLINK_OFFSET))(this);
		}
	};
}
