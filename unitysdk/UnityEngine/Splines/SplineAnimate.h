#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Splines/SplineAnimate_AlignmentMode.h"
#include "unitysdk/UnityEngine/Splines/SplineAnimate_EasingMode.h"
#include "unitysdk/UnityEngine/Splines/SplineAnimate_LoopMode.h"
#include "unitysdk/UnityEngine/Splines/SplineAnimate_Method.h"
#include "unitysdk/UnityEngine/Splines/SplineComponent.h"
#include "unitysdk/UnityEngine/Splines/SplineComponent_AlignAxis.h"
#include "unitysdk/UnityEngine/Splines/SplineModification.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine::Splines { class Spline; }
namespace UnityEngine::Splines { class SplineContainer; }
namespace UnityEngine::Splines { template <typename T> class SplinePath_1; }

#define UNITYENGINE_SPLINES_SPLINEANIMATE_ADD_ONUPDATED_OFFSET UNITYSDK_OFFSET(0x14F20070)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_ADD_UPDATED_OFFSET UNITYSDK_OFFSET(0x14F1E140)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_CALCULATEDURATION_OFFSET UNITYSDK_OFFSET(0x14F1E870)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_CALCULATEMAXSPEED_OFFSET UNITYSDK_OFFSET(0x14F1E790)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_CALCULATENORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0x14F1EC30)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_EASEINOUTQUADRATIC_OFFSET UNITYSDK_OFFSET(0x14F1EE80)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_EASEINQUADRATIC_OFFSET UNITYSDK_OFFSET(0x14F1EE50)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_EASEOUTQUADRATIC_OFFSET UNITYSDK_OFFSET(0x14F1EE60)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_EVALUATEPOSITIONANDROTATION_OFFSET UNITYSDK_OFFSET(0x14F1F8B0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GETLOOPINTERPOLATION_OFFSET UNITYSDK_OFFSET(0x14F1F840)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_ALIGNMENTMODE_OFFSET UNITYSDK_OFFSET(0x14F203C0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_ALIGNMENT_OFFSET UNITYSDK_OFFSET(0x14F1F770)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_ANIMATIONMETHOD_OFFSET UNITYSDK_OFFSET(0x14F202E0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_CONTAINER_OFFSET UNITYSDK_OFFSET(0x14F1F6B0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x14F1E1D0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x14F1F760)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_EASINGMODE_OFFSET UNITYSDK_OFFSET(0x14F1F2F0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_EASING_OFFSET UNITYSDK_OFFSET(0x14F1EEE0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_ELAPSEDTIME_OFFSET UNITYSDK_OFFSET(0x14F1EEC0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_ELAPSEDTIME_OFFSET UNITYSDK_OFFSET(0x14F1F6F0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0x14F202C0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0x14F20350)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_LOOPMODE_OFFSET UNITYSDK_OFFSET(0x14F1F6D0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_LOOP_OFFSET UNITYSDK_OFFSET(0x14F1EED0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_MAXSPEED_OFFSET UNITYSDK_OFFSET(0x14F1F6E0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_MAXSPEED_OFFSET UNITYSDK_OFFSET(0x14F202D0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_METHOD_OFFSET UNITYSDK_OFFSET(0x14F20360)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_NORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0x14F1EBA0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_NORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0x14F1EEF0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_OBJECTFORWARDAXIS_OFFSET UNITYSDK_OFFSET(0x14F1F8A0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_OBJECTFORWARDAXIS_OFFSET UNITYSDK_OFFSET(0x14F20100)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_OBJECTUPAXIS_OFFSET UNITYSDK_OFFSET(0x14F1F260)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_OBJECTUPAXIS_OFFSET UNITYSDK_OFFSET(0x14F1F890)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_PLAYONAWAKE_OFFSET UNITYSDK_OFFSET(0x14F1EF90)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_PLAYONAWAKE_OFFSET UNITYSDK_OFFSET(0x14F1F230)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_SPLINECONTAINER_OFFSET UNITYSDK_OFFSET(0x14F1F2E0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_STARTOFFSETT_OFFSET UNITYSDK_OFFSET(0x14F1F290)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_GET_STARTOFFSET_OFFSET UNITYSDK_OFFSET(0x14F1F280)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_ISNULLOREMPTYCONTAINER_OFFSET UNITYSDK_OFFSET(0x14F1E5A0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14F203D0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14F1E1F0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_ONSPLINECHANGE_OFFSET UNITYSDK_OFFSET(0x14F1F2D0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x14F1F210)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_PAUSE_OFFSET UNITYSDK_OFFSET(0x14F1F2C0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_PLAY_OFFSET UNITYSDK_OFFSET(0x14F1EB80)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_REBUILDSPLINEPATH_OFFSET UNITYSDK_OFFSET(0x14F1F090)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_RECALCULATEANIMATIONPARAMETERS_OFFSET UNITYSDK_OFFSET(0x14F1E2F0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_REMOVE_ONUPDATED_OFFSET UNITYSDK_OFFSET(0x14F1F7B0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_REMOVE_UPDATED_OFFSET UNITYSDK_OFFSET(0x14F1EF00)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_RESTART_OFFSET UNITYSDK_OFFSET(0x14F1E3B0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_SETOBJECTALIGNAXIS_OFFSET UNITYSDK_OFFSET(0x14F1F310)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_SET_ALIGNMENT_OFFSET UNITYSDK_OFFSET(0x14F1F6C0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_SET_ANIMATIONMETHOD_OFFSET UNITYSDK_OFFSET(0x14F1E1E0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_SET_CONTAINER_OFFSET UNITYSDK_OFFSET(0x14F1F370)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_SET_DURATION_OFFSET UNITYSDK_OFFSET(0x14F1F2A0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_SET_EASING_OFFSET UNITYSDK_OFFSET(0x14F1F270)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_SET_ELAPSEDTIME_OFFSET UNITYSDK_OFFSET(0x14F1F780)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_SET_LOOP_OFFSET UNITYSDK_OFFSET(0x14F1F240)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_SET_MAXSPEED_OFFSET UNITYSDK_OFFSET(0x14F1EC10)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_SET_NORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0x14F1E740)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_SET_OBJECTFORWARDAXIS_OFFSET UNITYSDK_OFFSET(0x14F1F700)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_SET_OBJECTUPAXIS_OFFSET UNITYSDK_OFFSET(0x14F202F0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_SET_PLAYONAWAKE_OFFSET UNITYSDK_OFFSET(0x14F1F250)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_SET_STARTOFFSET_OFFSET UNITYSDK_OFFSET(0x14F1EFA0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_START_OFFSET UNITYSDK_OFFSET(0x14F1F300)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_UPDATESTARTOFFSETT_OFFSET UNITYSDK_OFFSET(0x14F1EAD0)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_UPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0x14F1E950)
#define UNITYENGINE_SPLINES_SPLINEANIMATE_UPDATE_OFFSET UNITYSDK_OFFSET(0x14F20370)
#define UNITYENGINE_SPLINES_SPLINEANIMATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14F20110)

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int SplineAnimate_TypeDefinitionIndex = 60463;

	class SplineAnimate : public ::UnityEngine::Splines::SplineComponent
	{
	public:
		::UnityEngine::Splines::SplineContainer* m_Target; // 0x28
		::System::Boolean m_PlayOnAwake; // 0x30
		::System::Byte _padding0[0x3];
		::UnityEngine::Splines::SplineAnimate_LoopMode m_LoopMode; // 0x34
		::UnityEngine::Splines::SplineAnimate_Method m_Method; // 0x38
		::System::Single m_Duration; // 0x3C
		::System::Single m_MaxSpeed; // 0x40
		::UnityEngine::Splines::SplineAnimate_EasingMode m_EasingMode; // 0x44
		::UnityEngine::Splines::SplineAnimate_AlignmentMode m_AlignmentMode; // 0x48
		::UnityEngine::Splines::SplineComponent_AlignAxis m_ObjectForwardAxis; // 0x4C
		::UnityEngine::Splines::SplineComponent_AlignAxis m_ObjectUpAxis; // 0x50
		::System::Single m_StartOffset; // 0x54
		::System::Single m_StartOffsetT; // 0x58
		::System::Single m_SplineLength; // 0x5C
		::System::Boolean m_Playing; // 0x60
		::System::Byte _padding1[0x3];
		::System::Single m_NormalizedTime; // 0x64
		::System::Single m_ElapsedTime; // 0x68
		::System::Byte _padding2[0x4];
		::UnityEngine::Splines::SplinePath_1<::UnityEngine::Splines::Spline*>* m_SplinePath; // 0x70
		::System::Action_2<::UnityEngine::Vector3, ::UnityEngine::Quaternion>* onUpdated; // 0x78
		::System::Action_2<::UnityEngine::Vector3, ::UnityEngine::Quaternion>* Updated; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE__CTOR_OFFSET))(this);
		}

		::System::Void add_Updated(::System::Action_2<::UnityEngine::Vector3, ::UnityEngine::Quaternion>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::Vector3, ::UnityEngine::Quaternion>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_ADD_UPDATED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_DURATION_OFFSET))(this);
		}

		::System::Void set_AnimationMethod(::UnityEngine::Splines::SplineAnimate_Method E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::SplineAnimate_Method))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_SET_ANIMATIONMETHOD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_ONENABLE_OFFSET))(this);
		}

		::System::Void Restart(::System::Boolean F04B7559148561F3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_RESTART_OFFSET))(this, F04B7559148561F3);
		}

		::System::Single get_normalizedTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_NORMALIZEDTIME_OFFSET))(this);
		}

		::System::Boolean IsNullOrEmptyContainer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_ISNULLOREMPTYCONTAINER_OFFSET))(this);
		}

		::System::Void set_MaxSpeed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_SET_MAXSPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CalculateNormalizedTime(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_CALCULATENORMALIZEDTIME_OFFSET))(this, E137857F053F828C);
		}

		::System::Single get_ElapsedTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_ELAPSEDTIME_OFFSET))(this);
		}

		::UnityEngine::Splines::SplineAnimate_LoopMode get_Loop()
		{
			return ((::UnityEngine::Splines::SplineAnimate_LoopMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_LOOP_OFFSET))(this);
		}

		::UnityEngine::Splines::SplineAnimate_EasingMode get_Easing()
		{
			return ((::UnityEngine::Splines::SplineAnimate_EasingMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_EASING_OFFSET))(this);
		}

		::System::Single get_NormalizedTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_NORMALIZEDTIME_OFFSET))(this);
		}

		::System::Void remove_Updated(::System::Action_2<::UnityEngine::Vector3, ::UnityEngine::Quaternion>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::Vector3, ::UnityEngine::Quaternion>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_REMOVE_UPDATED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_playOnAwake()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_PLAYONAWAKE_OFFSET))(this);
		}

		::System::Void set_StartOffset(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_SET_STARTOFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_ONVALIDATE_OFFSET))(this);
		}

		::System::Boolean get_PlayOnAwake()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_PLAYONAWAKE_OFFSET))(this);
		}

		::System::Void set_Loop(::UnityEngine::Splines::SplineAnimate_LoopMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::SplineAnimate_LoopMode))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_SET_LOOP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PlayOnAwake(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_SET_PLAYONAWAKE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Splines::SplineComponent_AlignAxis get_ObjectUpAxis()
		{
			return ((::UnityEngine::Splines::SplineComponent_AlignAxis(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_OBJECTUPAXIS_OFFSET))(this);
		}

		::System::Void CalculateMaxSpeed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_CALCULATEMAXSPEED_OFFSET))(this);
		}

		::System::Void set_Easing(::UnityEngine::Splines::SplineAnimate_EasingMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::SplineAnimate_EasingMode))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_SET_EASING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_StartOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_STARTOFFSET_OFFSET))(this);
		}

		::System::Single get_StartOffsetT()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_STARTOFFSETT_OFFSET))(this);
		}

		::System::Void set_Duration(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_SET_DURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_PAUSE_OFFSET))(this);
		}

		::System::Void OnSplineChange(::UnityEngine::Splines::Spline* F9BABE32FF859ED8, ::System::Int32 B7AD691BE0EF9F16, ::UnityEngine::Splines::SplineModification B05B3971CFD0BAC8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::Spline*, ::System::Int32, ::UnityEngine::Splines::SplineModification))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_ONSPLINECHANGE_OFFSET))(this, F9BABE32FF859ED8, B7AD691BE0EF9F16, B05B3971CFD0BAC8);
		}

		::UnityEngine::Splines::SplineContainer* get_splineContainer()
		{
			return ((::UnityEngine::Splines::SplineContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_SPLINECONTAINER_OFFSET))(this);
		}

		::UnityEngine::Splines::SplineAnimate_EasingMode get_easingMode()
		{
			return ((::UnityEngine::Splines::SplineAnimate_EasingMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_EASINGMODE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_START_OFFSET))(this);
		}

		::UnityEngine::Splines::SplineComponent_AlignAxis SetObjectAlignAxis(::UnityEngine::Splines::SplineComponent_AlignAxis ECDDFC3D05167075, ::UnityEngine::Splines::SplineComponent_AlignAxis& FA38347433DF5603, ::UnityEngine::Splines::SplineComponent_AlignAxis B0256E0D8679E030)
		{
			return ((::UnityEngine::Splines::SplineComponent_AlignAxis(*)(::PVOID, ::UnityEngine::Splines::SplineComponent_AlignAxis, ::UnityEngine::Splines::SplineComponent_AlignAxis&, ::UnityEngine::Splines::SplineComponent_AlignAxis))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_SETOBJECTALIGNAXIS_OFFSET))(this, ECDDFC3D05167075, FA38347433DF5603, B0256E0D8679E030);
		}

		::System::Void set_Container(::UnityEngine::Splines::SplineContainer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::SplineContainer*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_SET_CONTAINER_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Splines::SplineContainer* get_Container()
		{
			return ((::UnityEngine::Splines::SplineContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_CONTAINER_OFFSET))(this);
		}

		::System::Void set_Alignment(::UnityEngine::Splines::SplineAnimate_AlignmentMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::SplineAnimate_AlignmentMode))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_SET_ALIGNMENT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Splines::SplineAnimate_LoopMode get_loopMode()
		{
			return ((::UnityEngine::Splines::SplineAnimate_LoopMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_LOOPMODE_OFFSET))(this);
		}

		::System::Single get_MaxSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_MAXSPEED_OFFSET))(this);
		}

		::System::Void set_NormalizedTime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_SET_NORMALIZEDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_elapsedTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_ELAPSEDTIME_OFFSET))(this);
		}

		::System::Void set_ObjectForwardAxis(::UnityEngine::Splines::SplineComponent_AlignAxis E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::SplineComponent_AlignAxis))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_SET_OBJECTFORWARDAXIS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_DURATION_OFFSET))(this);
		}

		::UnityEngine::Splines::SplineAnimate_AlignmentMode get_Alignment()
		{
			return ((::UnityEngine::Splines::SplineAnimate_AlignmentMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_ALIGNMENT_OFFSET))(this);
		}

		::System::Void RecalculateAnimationParameters()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_RECALCULATEANIMATIONPARAMETERS_OFFSET))(this);
		}

		::System::Void set_ElapsedTime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_SET_ELAPSEDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Play()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_PLAY_OFFSET))(this);
		}

		::System::Void UpdateStartOffsetT()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_UPDATESTARTOFFSETT_OFFSET))(this);
		}

		::System::Void RebuildSplinePath()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_REBUILDSPLINEPATH_OFFSET))(this);
		}

		::System::Void remove_onUpdated(::System::Action_2<::UnityEngine::Vector3, ::UnityEngine::Quaternion>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::Vector3, ::UnityEngine::Quaternion>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_REMOVE_ONUPDATED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single GetLoopInterpolation(::System::Boolean A9B543FB0CE9D405)
		{
			return ((::System::Single(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GETLOOPINTERPOLATION_OFFSET))(this, A9B543FB0CE9D405);
		}

		::UnityEngine::Splines::SplineComponent_AlignAxis get_objectUpAxis()
		{
			return ((::UnityEngine::Splines::SplineComponent_AlignAxis(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_OBJECTUPAXIS_OFFSET))(this);
		}

		::UnityEngine::Splines::SplineComponent_AlignAxis get_ObjectForwardAxis()
		{
			return ((::UnityEngine::Splines::SplineComponent_AlignAxis(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_OBJECTFORWARDAXIS_OFFSET))(this);
		}

		::System::Void EvaluatePositionAndRotation(::UnityEngine::Vector3& E9B0D312D0999C8E, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_EVALUATEPOSITIONANDROTATION_OFFSET))(this, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
		}

		::System::Void add_onUpdated(::System::Action_2<::UnityEngine::Vector3, ::UnityEngine::Quaternion>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::Vector3, ::UnityEngine::Quaternion>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_ADD_ONUPDATED_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Splines::SplineComponent_AlignAxis get_objectForwardAxis()
		{
			return ((::UnityEngine::Splines::SplineComponent_AlignAxis(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_OBJECTFORWARDAXIS_OFFSET))(this);
		}

		::System::Single EaseInQuadratic(::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_EASEINQUADRATIC_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void CalculateDuration()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_CALCULATEDURATION_OFFSET))(this);
		}

		::System::Boolean get_isPlaying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_ISPLAYING_OFFSET))(this);
		}

		::System::Single get_maxSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_MAXSPEED_OFFSET))(this);
		}

		::UnityEngine::Splines::SplineAnimate_Method get_AnimationMethod()
		{
			return ((::UnityEngine::Splines::SplineAnimate_Method(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_ANIMATIONMETHOD_OFFSET))(this);
		}

		::System::Void set_ObjectUpAxis(::UnityEngine::Splines::SplineComponent_AlignAxis E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::SplineComponent_AlignAxis))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_SET_OBJECTUPAXIS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsPlaying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_ISPLAYING_OFFSET))(this);
		}

		::UnityEngine::Splines::SplineAnimate_Method get_method()
		{
			return ((::UnityEngine::Splines::SplineAnimate_Method(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_METHOD_OFFSET))(this);
		}

		::System::Single EaseInOutQuadratic(::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_EASEINOUTQUADRATIC_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_UPDATE_OFFSET))(this);
		}

		::UnityEngine::Splines::SplineAnimate_AlignmentMode get_alignmentMode()
		{
			return ((::UnityEngine::Splines::SplineAnimate_AlignmentMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_GET_ALIGNMENTMODE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_ONDISABLE_OFFSET))(this);
		}

		::System::Single EaseOutQuadratic(::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_EASEOUTQUADRATIC_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void UpdateTransform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEANIMATE_UPDATETRANSFORM_OFFSET))(this);
		}
	};
}
