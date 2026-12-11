#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/AnimancerState.h"
#include "unitysdk/UnityEngine/Animations/AnimatorControllerPlayable.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/AnimatorClipInfo.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"
#include "unitysdk/UnityEngine/AnimatorTransitionInfo.h"

namespace Animancer { class AnimancerNode; }
namespace Animancer { class AnimancerPlayable; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class AnimatorControllerParameter; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class RuntimeAnimatorController; }

#define ANIMANCER_CONTROLLERSTATE_ANIMANCER_ICOPYABLE_ANIMANCER_CONTROLLERSTATE__COPYFROM_OFFSET UNITYSDK_OFFSET(0x61C4E10)
#define ANIMANCER_CONTROLLERSTATE_APPLYACTIONSONSTOP_OFFSET UNITYSDK_OFFSET(0x61C5430)
#define ANIMANCER_CONTROLLERSTATE_ASSERTPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x61C2340)
#define ANIMANCER_CONTROLLERSTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x61C4CE0)
#define ANIMANCER_CONTROLLERSTATE_COPYIKFLAGS_OFFSET UNITYSDK_OFFSET(0x61C2330)
#define ANIMANCER_CONTROLLERSTATE_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x61C5940)
#define ANIMANCER_CONTROLLERSTATE_CROSSFADEINFIXEDTIME_1_OFFSET UNITYSDK_OFFSET(0x61C48F0)
#define ANIMANCER_CONTROLLERSTATE_CROSSFADEINFIXEDTIME_OFFSET UNITYSDK_OFFSET(0x61C1FF0)
#define ANIMANCER_CONTROLLERSTATE_CROSSFADE_1_OFFSET UNITYSDK_OFFSET(0x61C2940)
#define ANIMANCER_CONTROLLERSTATE_CROSSFADE_OFFSET UNITYSDK_OFFSET(0x61C1E90)
#define ANIMANCER_CONTROLLERSTATE_DESTROY_OFFSET UNITYSDK_OFFSET(0x61C4B80)
#define ANIMANCER_CONTROLLERSTATE_GATHERANIMATIONCLIPS_OFFSET UNITYSDK_OFFSET(0x61C3970)
#define ANIMANCER_CONTROLLERSTATE_GATHERDEFAULTSTATES_OFFSET UNITYSDK_OFFSET(0x61C4680)
#define ANIMANCER_CONTROLLERSTATE_GETANIMATORTRANSITIONINFO_OFFSET UNITYSDK_OFFSET(0x61C2150)
#define ANIMANCER_CONTROLLERSTATE_GETBOOL_1_OFFSET UNITYSDK_OFFSET(0x61C2700)
#define ANIMANCER_CONTROLLERSTATE_GETBOOL_OFFSET UNITYSDK_OFFSET(0x61C2410)
#define ANIMANCER_CONTROLLERSTATE_GETCURRENTANIMATORCLIPINFOCOUNT_OFFSET UNITYSDK_OFFSET(0x61C3160)
#define ANIMANCER_CONTROLLERSTATE_GETCURRENTANIMATORCLIPINFO_1_OFFSET UNITYSDK_OFFSET(0x61C2C90)
#define ANIMANCER_CONTROLLERSTATE_GETCURRENTANIMATORCLIPINFO_OFFSET UNITYSDK_OFFSET(0x61C23A0)
#define ANIMANCER_CONTROLLERSTATE_GETCURRENTANIMATORSTATEINFO_OFFSET UNITYSDK_OFFSET(0x61C43A0)
#define ANIMANCER_CONTROLLERSTATE_GETFADEDURATION_OFFSET UNITYSDK_OFFSET(0x61C1FB0)
#define ANIMANCER_CONTROLLERSTATE_GETFLOAT_1_OFFSET UNITYSDK_OFFSET(0x61C4050)
#define ANIMANCER_CONTROLLERSTATE_GETFLOAT_OFFSET UNITYSDK_OFFSET(0x61C36F0)
#define ANIMANCER_CONTROLLERSTATE_GETINTEGER_1_OFFSET UNITYSDK_OFFSET(0x61C3240)
#define ANIMANCER_CONTROLLERSTATE_GETINTEGER_OFFSET UNITYSDK_OFFSET(0x61C2FE0)
#define ANIMANCER_CONTROLLERSTATE_GETLAYERCOUNT_OFFSET UNITYSDK_OFFSET(0x61C1B00)
#define ANIMANCER_CONTROLLERSTATE_GETLAYERINDEX_OFFSET UNITYSDK_OFFSET(0x61C57F0)
#define ANIMANCER_CONTROLLERSTATE_GETLAYERNAME_OFFSET UNITYSDK_OFFSET(0x61C2850)
#define ANIMANCER_CONTROLLERSTATE_GETLAYERWEIGHT_OFFSET UNITYSDK_OFFSET(0x61C3A20)
#define ANIMANCER_CONTROLLERSTATE_GETNEXTANIMATORCLIPINFOCOUNT_OFFSET UNITYSDK_OFFSET(0x61C1A60)
#define ANIMANCER_CONTROLLERSTATE_GETNEXTANIMATORCLIPINFO_1_OFFSET UNITYSDK_OFFSET(0x61C4300)
#define ANIMANCER_CONTROLLERSTATE_GETNEXTANIMATORCLIPINFO_OFFSET UNITYSDK_OFFSET(0x61C1D00)
#define ANIMANCER_CONTROLLERSTATE_GETNEXTANIMATORSTATEINFO_OFFSET UNITYSDK_OFFSET(0x61C56C0)
#define ANIMANCER_CONTROLLERSTATE_GETPARAMETERCOUNT_OFFSET UNITYSDK_OFFSET(0x61C2C00)
#define ANIMANCER_CONTROLLERSTATE_GETPARAMETERHASH_OFFSET UNITYSDK_OFFSET(0x61C2AA0)
#define ANIMANCER_CONTROLLERSTATE_GETPARAMETER_OFFSET UNITYSDK_OFFSET(0x61C2AD0)
#define ANIMANCER_CONTROLLERSTATE_GETSTATEINFO_OFFSET UNITYSDK_OFFSET(0x61C24C0)
#define ANIMANCER_CONTROLLERSTATE_GET_ACTIONSONSTOP_OFFSET UNITYSDK_OFFSET(0x61C28F0)
#define ANIMANCER_CONTROLLERSTATE_GET_APPLYANIMATORIK_OFFSET UNITYSDK_OFFSET(0x61C38A0)
#define ANIMANCER_CONTROLLERSTATE_GET_APPLYFOOTIK_OFFSET UNITYSDK_OFFSET(0x61C3890)
#define ANIMANCER_CONTROLLERSTATE_GET_CONTROLLER_OFFSET UNITYSDK_OFFSET(0x61C5260)
#define ANIMANCER_CONTROLLERSTATE_GET_DEFAULTSTATEHASHES_OFFSET UNITYSDK_OFFSET(0x61C36E0)
#define ANIMANCER_CONTROLLERSTATE_GET_ISLOOPING_OFFSET UNITYSDK_OFFSET(0x61C4DD0)
#define ANIMANCER_CONTROLLERSTATE_GET_LAYERCOUNT_OFFSET UNITYSDK_OFFSET(0x61C4AE0)
#define ANIMANCER_CONTROLLERSTATE_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x61C2900)
#define ANIMANCER_CONTROLLERSTATE_GET_MAINOBJECT_OFFSET UNITYSDK_OFFSET(0x61C27A0)
#define ANIMANCER_CONTROLLERSTATE_GET_PARAMETERCOUNT_OFFSET UNITYSDK_OFFSET(0x61C2DF0)
#define ANIMANCER_CONTROLLERSTATE_GET_PARAMETERCOUNT_OFFSET UNITYSDK_OFFSET(0x61C4B70)
#define ANIMANCER_CONTROLLERSTATE_GET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0x61C3AE0)
#define ANIMANCER_CONTROLLERSTATE_GET_PLAYABLE_OFFSET UNITYSDK_OFFSET(0x61C3AD0)
#define ANIMANCER_CONTROLLERSTATE_GET_RAWTIME_OFFSET UNITYSDK_OFFSET(0x61C3200)
#define ANIMANCER_CONTROLLERSTATE_HASSTATE_OFFSET UNITYSDK_OFFSET(0x61C2D30)
#define ANIMANCER_CONTROLLERSTATE_ISINTRANSITION_OFFSET UNITYSDK_OFFSET(0x61C4850)
#define ANIMANCER_CONTROLLERSTATE_ISPARAMETERCONTROLLEDBYCURVE_1_OFFSET UNITYSDK_OFFSET(0x61C40F0)
#define ANIMANCER_CONTROLLERSTATE_ISPARAMETERCONTROLLEDBYCURVE_OFFSET UNITYSDK_OFFSET(0x61C27B0)
#define ANIMANCER_CONTROLLERSTATE_PLAYINFIXEDTIME_1_OFFSET UNITYSDK_OFFSET(0x61C37B0)
#define ANIMANCER_CONTROLLERSTATE_PLAYINFIXEDTIME_OFFSET UNITYSDK_OFFSET(0x61C2F30)
#define ANIMANCER_CONTROLLERSTATE_PLAY_1_OFFSET UNITYSDK_OFFSET(0x61C41B0)
#define ANIMANCER_CONTROLLERSTATE_PLAY_OFFSET UNITYSDK_OFFSET(0x61C3080)
#define ANIMANCER_CONTROLLERSTATE_RECREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x61C32F0)
#define ANIMANCER_CONTROLLERSTATE_RESETTRIGGER_1_OFFSET UNITYSDK_OFFSET(0x61C5A10)
#define ANIMANCER_CONTROLLERSTATE_RESETTRIGGER_OFFSET UNITYSDK_OFFSET(0x61C2E80)
#define ANIMANCER_CONTROLLERSTATE_SETBOOL_1_OFFSET UNITYSDK_OFFSET(0x61C4A10)
#define ANIMANCER_CONTROLLERSTATE_SETBOOL_OFFSET UNITYSDK_OFFSET(0x61C2B40)
#define ANIMANCER_CONTROLLERSTATE_SETFLOAT_1_OFFSET UNITYSDK_OFFSET(0x61C38B0)
#define ANIMANCER_CONTROLLERSTATE_SETFLOAT_2_OFFSET UNITYSDK_OFFSET(0x61C3CB0)
#define ANIMANCER_CONTROLLERSTATE_SETFLOAT_3_OFFSET UNITYSDK_OFFSET(0x61C44D0)
#define ANIMANCER_CONTROLLERSTATE_SETFLOAT_OFFSET UNITYSDK_OFFSET(0x61C2260)
#define ANIMANCER_CONTROLLERSTATE_SETINTEGER_1_OFFSET UNITYSDK_OFFSET(0x61C51A0)
#define ANIMANCER_CONTROLLERSTATE_SETINTEGER_OFFSET UNITYSDK_OFFSET(0x61C1D70)
#define ANIMANCER_CONTROLLERSTATE_SETLAYERWEIGHT_OFFSET UNITYSDK_OFFSET(0x61C5AB0)
#define ANIMANCER_CONTROLLERSTATE_SETTRIGGER_1_OFFSET UNITYSDK_OFFSET(0x61C4B90)
#define ANIMANCER_CONTROLLERSTATE_SETTRIGGER_OFFSET UNITYSDK_OFFSET(0x61C4260)
#define ANIMANCER_CONTROLLERSTATE_SET_ACTIONSONSTOP_OFFSET UNITYSDK_OFFSET(0x61C58A0)
#define ANIMANCER_CONTROLLERSTATE_SET_APPLYANIMATORIK_OFFSET UNITYSDK_OFFSET(0x61C37A0)
#define ANIMANCER_CONTROLLERSTATE_SET_APPLYFOOTIK_OFFSET UNITYSDK_OFFSET(0x61C3AC0)
#define ANIMANCER_CONTROLLERSTATE_SET_CONTROLLER_OFFSET UNITYSDK_OFFSET(0x61C1E40)
#define ANIMANCER_CONTROLLERSTATE_SET_DEFAULTSTATEHASHES_OFFSET UNITYSDK_OFFSET(0x61C41A0)
#define ANIMANCER_CONTROLLERSTATE_SET_MAINOBJECT_OFFSET UNITYSDK_OFFSET(0x61C4C40)
#define ANIMANCER_CONTROLLERSTATE_SET_RAWTIME_OFFSET UNITYSDK_OFFSET(0x61C4510)
#define ANIMANCER_CONTROLLERSTATE_STOP_OFFSET UNITYSDK_OFFSET(0x61C5270)
#define ANIMANCER_CONTROLLERSTATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x619BCE0)
#define ANIMANCER_CONTROLLERSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x61C1B90)

namespace Animancer
{
	inline static constexpr unsigned int ControllerState_TypeDefinitionIndex = 58103;

	class ControllerState : public ::Animancer::AnimancerState
	{
	public:
		// static const ::System::Single DefaultFadeDuration; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* _SmoothingVelocities; // 0x78
		::Il2CppArray<::UnityEngine::AnimatorControllerParameter*>* _Parameters; // 0x80
		::Il2CppArray<::System::Object*>* _ActionsOnStop; // 0x88
		::Il2CppArray<::System::Int32>* _DefaultStateHashes_k__BackingField; // 0x90
		::UnityEngine::RuntimeAnimatorController* _Controller; // 0x98
		::UnityEngine::Animations::AnimatorControllerPlayable _Playable; // 0xA0

		::System::Void _ctor(::UnityEngine::RuntimeAnimatorController* ED4E809822FDAED2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RuntimeAnimatorController*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE__CTOR_OFFSET))(this, ED4E809822FDAED2);
		}

		::System::Void _ctor_1(::UnityEngine::RuntimeAnimatorController* ED4E809822FDAED2, ::Il2CppArray<::System::Object*>* E8FCAC02829655C5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RuntimeAnimatorController*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE__CTOR_1_OFFSET))(this, ED4E809822FDAED2, E8FCAC02829655C5);
		}

		::System::Int32 GetNextAnimatorClipInfoCount(::System::Int32 A36488E77C18A162)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GETNEXTANIMATORCLIPINFOCOUNT_OFFSET))(this, A36488E77C18A162);
		}

		::System::Int32 GetLayerCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GETLAYERCOUNT_OFFSET))(this);
		}

		::System::Void GetNextAnimatorClipInfo(::System::Int32 A36488E77C18A162, ::System::Collections::Generic::List_1<::UnityEngine::AnimatorClipInfo>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::AnimatorClipInfo>*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GETNEXTANIMATORCLIPINFO_OFFSET))(this, A36488E77C18A162, B300C5D496760898);
		}

		::System::Void SetInteger(::System::String* E72BDBB74FF9E4A2, ::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_SETINTEGER_OFFSET))(this, E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		::System::Void set_Controller(::UnityEngine::RuntimeAnimatorController* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RuntimeAnimatorController*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_SET_CONTROLLER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CrossFade(::System::String* BA7EF53EE123E02B, ::System::Single BDCE6A047C56C564, ::System::Int32 B85D74BA09C7BCB4, ::System::Single FD9688540EE13DA6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_CROSSFADE_OFFSET))(this, BA7EF53EE123E02B, BDCE6A047C56C564, B85D74BA09C7BCB4, FD9688540EE13DA6);
		}

		::System::Void CrossFadeInFixedTime(::System::Int32 A3096DCA38BEEB75, ::System::Single BDCE6A047C56C564, ::System::Int32 B85D74BA09C7BCB4, ::System::Single F4EC502A651CD9E3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_CROSSFADEINFIXEDTIME_OFFSET))(this, A3096DCA38BEEB75, BDCE6A047C56C564, B85D74BA09C7BCB4, F4EC502A651CD9E3);
		}

		::UnityEngine::AnimatorTransitionInfo GetAnimatorTransitionInfo(::System::Int32 A36488E77C18A162)
		{
			return ((::UnityEngine::AnimatorTransitionInfo(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GETANIMATORTRANSITIONINFO_OFFSET))(this, A36488E77C18A162);
		}

		::System::Void SetFloat(::System::String* E72BDBB74FF9E4A2, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_SETFLOAT_OFFSET))(this, E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		::System::Void CopyIKFlags(::Animancer::AnimancerNode* B1D856404709FF2D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerNode*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_COPYIKFLAGS_OFFSET))(this, B1D856404709FF2D);
		}

		::System::Void AssertParameterValue(::System::Single E195662459BB85EA, ::System::String* FCBF7C20B6338A31)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_ASSERTPARAMETERVALUE_OFFSET))(this, E195662459BB85EA, FCBF7C20B6338A31);
		}

		::System::Void GetCurrentAnimatorClipInfo(::System::Int32 A36488E77C18A162, ::System::Collections::Generic::List_1<::UnityEngine::AnimatorClipInfo>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::AnimatorClipInfo>*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GETCURRENTANIMATORCLIPINFO_OFFSET))(this, A36488E77C18A162, B300C5D496760898);
		}

		::System::Boolean GetBool(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GETBOOL_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::UnityEngine::AnimatorStateInfo GetStateInfo(::System::Int32 A36488E77C18A162)
		{
			return ((::UnityEngine::AnimatorStateInfo(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GETSTATEINFO_OFFSET))(this, A36488E77C18A162);
		}

		::System::Boolean GetBool_1(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GETBOOL_1_OFFSET))(this, F91819856C862CCF);
		}

		::UnityEngine::Object* get_MainObject()
		{
			return ((::UnityEngine::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GET_MAINOBJECT_OFFSET))(this);
		}

		::System::Boolean IsParameterControlledByCurve(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_ISPARAMETERCONTROLLEDBYCURVE_OFFSET))(this, F91819856C862CCF);
		}

		::System::String* GetLayerName(::System::Int32 A36488E77C18A162)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GETLAYERNAME_OFFSET))(this, A36488E77C18A162);
		}

		::Il2CppArray<::System::Object*>* get_ActionsOnStop()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GET_ACTIONSONSTOP_OFFSET))(this);
		}

		::System::Single get_Length()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GET_LENGTH_OFFSET))(this);
		}

		::System::Void CrossFade_1(::System::Int32 A3096DCA38BEEB75, ::System::Single BDCE6A047C56C564, ::System::Int32 B85D74BA09C7BCB4, ::System::Single FD9688540EE13DA6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_CROSSFADE_1_OFFSET))(this, A3096DCA38BEEB75, BDCE6A047C56C564, B85D74BA09C7BCB4, FD9688540EE13DA6);
		}

		::System::Int32 GetParameterHash(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GETPARAMETERHASH_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::AnimatorControllerParameter* GetParameter(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::AnimatorControllerParameter*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GETPARAMETER_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void SetBool(::System::Int32 F91819856C862CCF, ::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_SETBOOL_OFFSET))(this, F91819856C862CCF, E195662459BB85EA);
		}

		::System::Int32 GetParameterCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GETPARAMETERCOUNT_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::AnimatorClipInfo>* GetCurrentAnimatorClipInfo_1(::System::Int32 A36488E77C18A162)
		{
			return ((::Il2CppArray<::UnityEngine::AnimatorClipInfo>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GETCURRENTANIMATORCLIPINFO_1_OFFSET))(this, A36488E77C18A162);
		}

		::System::Boolean HasState(::System::Int32 A36488E77C18A162, ::System::Int32 F8CC59093660B870)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_HASSTATE_OFFSET))(this, A36488E77C18A162, F8CC59093660B870);
		}

		::System::Int32 get_parameterCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GET_PARAMETERCOUNT_OFFSET))(this);
		}

		::System::Void ResetTrigger(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_RESETTRIGGER_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void PlayInFixedTime(::System::String* BA7EF53EE123E02B, ::System::Int32 B85D74BA09C7BCB4, ::System::Single F4EC502A651CD9E3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_PLAYINFIXEDTIME_OFFSET))(this, BA7EF53EE123E02B, B85D74BA09C7BCB4, F4EC502A651CD9E3);
		}

		::System::Int32 GetInteger(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GETINTEGER_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void Play(::System::Int32 A3096DCA38BEEB75, ::System::Int32 B85D74BA09C7BCB4, ::System::Single FD9688540EE13DA6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_PLAY_OFFSET))(this, A3096DCA38BEEB75, B85D74BA09C7BCB4, FD9688540EE13DA6);
		}

		::System::Int32 GetCurrentAnimatorClipInfoCount(::System::Int32 A36488E77C18A162)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GETCURRENTANIMATORCLIPINFOCOUNT_OFFSET))(this, A36488E77C18A162);
		}

		::System::Double get_RawTime()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GET_RAWTIME_OFFSET))(this);
		}

		::System::Int32 GetInteger_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GETINTEGER_1_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void RecreatePlayable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_RECREATEPLAYABLE_OFFSET))(this);
		}

		::Il2CppArray<::System::Int32>* get_DefaultStateHashes()
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GET_DEFAULTSTATEHASHES_OFFSET))(this);
		}

		::System::Single GetFloat(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Single(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GETFLOAT_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void set_ApplyAnimatorIK(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_SET_APPLYANIMATORIK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void PlayInFixedTime_1(::System::Int32 A3096DCA38BEEB75, ::System::Int32 B85D74BA09C7BCB4, ::System::Single F4EC502A651CD9E3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_PLAYINFIXEDTIME_1_OFFSET))(this, A3096DCA38BEEB75, B85D74BA09C7BCB4, F4EC502A651CD9E3);
		}

		::System::Boolean get_ApplyFootIK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GET_APPLYFOOTIK_OFFSET))(this);
		}

		::System::Boolean get_ApplyAnimatorIK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GET_APPLYANIMATORIK_OFFSET))(this);
		}

		::System::Void SetFloat_1(::System::Int32 F91819856C862CCF, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_SETFLOAT_1_OFFSET))(this, F91819856C862CCF, E195662459BB85EA);
		}

		::System::Void GatherAnimationClips(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GATHERANIMATIONCLIPS_OFFSET))(this, B300C5D496760898);
		}

		::System::Single GetLayerWeight(::System::Int32 A36488E77C18A162)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GETLAYERWEIGHT_OFFSET))(this, A36488E77C18A162);
		}

		::System::Void set_ApplyFootIK(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_SET_APPLYFOOTIK_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Animations::AnimatorControllerPlayable get_Playable()
		{
			return ((::UnityEngine::Animations::AnimatorControllerPlayable(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GET_PLAYABLE_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::AnimatorControllerParameter*>* get_parameters()
		{
			return ((::Il2CppArray<::UnityEngine::AnimatorControllerParameter*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GET_PARAMETERS_OFFSET))(this);
		}

		::System::Single SetFloat_2(::System::Int32 F91819856C862CCF, ::System::Single E195662459BB85EA, ::System::Single EEE8B68D5B3A39AA, ::System::Single E137857F053F828C, ::System::Single B41E24263719792E)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_SETFLOAT_2_OFFSET))(this, F91819856C862CCF, E195662459BB85EA, EEE8B68D5B3A39AA, E137857F053F828C, B41E24263719792E);
		}

		::System::Boolean IsParameterControlledByCurve_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_ISPARAMETERCONTROLLEDBYCURVE_1_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void set_DefaultStateHashes(::Il2CppArray<::System::Int32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_SET_DEFAULTSTATEHASHES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Play_1(::System::String* BA7EF53EE123E02B, ::System::Int32 B85D74BA09C7BCB4, ::System::Single FD9688540EE13DA6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_PLAY_1_OFFSET))(this, BA7EF53EE123E02B, B85D74BA09C7BCB4, FD9688540EE13DA6);
		}

		::System::Void SetTrigger(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_SETTRIGGER_OFFSET))(this, F91819856C862CCF);
		}

		::Il2CppArray<::UnityEngine::AnimatorClipInfo>* GetNextAnimatorClipInfo_1(::System::Int32 A36488E77C18A162)
		{
			return ((::Il2CppArray<::UnityEngine::AnimatorClipInfo>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GETNEXTANIMATORCLIPINFO_1_OFFSET))(this, A36488E77C18A162);
		}

		::UnityEngine::AnimatorStateInfo GetCurrentAnimatorStateInfo(::System::Int32 A36488E77C18A162)
		{
			return ((::UnityEngine::AnimatorStateInfo(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GETCURRENTANIMATORSTATEINFO_OFFSET))(this, A36488E77C18A162);
		}

		::System::Single SetFloat_3(::System::String* E72BDBB74FF9E4A2, ::System::Single E195662459BB85EA, ::System::Single EEE8B68D5B3A39AA, ::System::Single E137857F053F828C, ::System::Single B41E24263719792E)
		{
			return ((::System::Single(*)(::PVOID, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_SETFLOAT_3_OFFSET))(this, E72BDBB74FF9E4A2, E195662459BB85EA, EEE8B68D5B3A39AA, E137857F053F828C, B41E24263719792E);
		}

		::System::Void set_RawTime(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_SET_RAWTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Single GetFadeDuration(::System::Single BDCE6A047C56C564)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GETFADEDURATION_OFFSET))(BDCE6A047C56C564);
		}

		::System::Void GatherDefaultStates()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GATHERDEFAULTSTATES_OFFSET))(this);
		}

		::System::Boolean IsInTransition(::System::Int32 A36488E77C18A162)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_ISINTRANSITION_OFFSET))(this, A36488E77C18A162);
		}

		::System::Void CrossFadeInFixedTime_1(::System::String* BA7EF53EE123E02B, ::System::Single BDCE6A047C56C564, ::System::Int32 B85D74BA09C7BCB4, ::System::Single F4EC502A651CD9E3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_CROSSFADEINFIXEDTIME_1_OFFSET))(this, BA7EF53EE123E02B, BDCE6A047C56C564, B85D74BA09C7BCB4, F4EC502A651CD9E3);
		}

		::System::Void SetBool_1(::System::String* E72BDBB74FF9E4A2, ::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_SETBOOL_1_OFFSET))(this, E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		::System::Single GetFloat_1(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GETFLOAT_1_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get_layerCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GET_LAYERCOUNT_OFFSET))(this);
		}

		::System::Int32 get_ParameterCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GET_PARAMETERCOUNT_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_DESTROY_OFFSET))(this);
		}

		::System::Void SetTrigger_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_SETTRIGGER_1_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void set_MainObject(::UnityEngine::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_SET_MAINOBJECT_OFFSET))(this, E195662459BB85EA);
		}

		::Animancer::AnimancerState* Clone(::Animancer::AnimancerPlayable* BC540AF61DCC47B7)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_CLONE_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Boolean get_IsLooping()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GET_ISLOOPING_OFFSET))(this);
		}

		::System::Void Animancer_ICopyable_Animancer_ControllerState__CopyFrom(::Animancer::ControllerState* B1D856404709FF2D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::ControllerState*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_ANIMANCER_ICOPYABLE_ANIMANCER_CONTROLLERSTATE__COPYFROM_OFFSET))(this, B1D856404709FF2D);
		}

		::System::Void SetInteger_1(::System::Int32 F91819856C862CCF, ::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_SETINTEGER_1_OFFSET))(this, F91819856C862CCF, E195662459BB85EA);
		}

		::UnityEngine::RuntimeAnimatorController* get_Controller()
		{
			return ((::UnityEngine::RuntimeAnimatorController*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GET_CONTROLLER_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_STOP_OFFSET))(this);
		}

		::System::Void ApplyActionsOnStop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_APPLYACTIONSONSTOP_OFFSET))(this);
		}

		::UnityEngine::AnimatorStateInfo GetNextAnimatorStateInfo(::System::Int32 A36488E77C18A162)
		{
			return ((::UnityEngine::AnimatorStateInfo(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GETNEXTANIMATORSTATEINFO_OFFSET))(this, A36488E77C18A162);
		}

		::System::Int32 GetLayerIndex(::System::String* A59F367524F2C7A3)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_GETLAYERINDEX_OFFSET))(this, A59F367524F2C7A3);
		}

		::System::Void set_ActionsOnStop(::Il2CppArray<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_SET_ACTIONSONSTOP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CreatePlayable(::UnityEngine::Playables::Playable& E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable&))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_CREATEPLAYABLE_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void ResetTrigger_1(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_RESETTRIGGER_1_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void SetLayerWeight(::System::Int32 A36488E77C18A162, ::System::Single FA66E9B34EE3D92E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERSTATE_SETLAYERWEIGHT_OFFSET))(this, A36488E77C18A162, FA66E9B34EE3D92E);
		}
	};
}
