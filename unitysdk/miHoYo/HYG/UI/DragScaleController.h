#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/InputSystem/EnhancedTouch/Touch.h"

namespace System { class Action; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ADDPOSITIONDELTA_OFFSET UNITYSDK_OFFSET(0x89328D0)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ADDSCALEDELTAATMOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x8933AC0)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ADDSCALEDELTA_OFFSET UNITYSDK_OFFSET(0x8931F50)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ANIMATETOCENTER_OFFSET UNITYSDK_OFFSET(0x8933B90)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ANIMATETOPOSITION_1_OFFSET UNITYSDK_OFFSET(0x8933DE0)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ANIMATETOPOSITION_OFFSET UNITYSDK_OFFSET(0x892E480)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ANIMATETORESET_OFFSET UNITYSDK_OFFSET(0x8933FD0)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ANIMATETOSCALE_OFFSET UNITYSDK_OFFSET(0x8932AE0)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ANIMATETOTARGET_1_OFFSET UNITYSDK_OFFSET(0x8933220)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ANIMATETOTARGET_OFFSET UNITYSDK_OFFSET(0x892E640)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ANIMATIONCOROUTINE_OFFSET UNITYSDK_OFFSET(0x892F2D0)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_APPLYBOUNDARYCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x89340E0)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_CALCBOUNDARYCENTER_OFFSET UNITYSDK_OFFSET(0x892F480)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_CALCCENTERONCHILD_OFFSET UNITYSDK_OFFSET(0x8931260)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_CALCFITSCALE_OFFSET UNITYSDK_OFFSET(0x8932790)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_CENTERONCHILD_OFFSET UNITYSDK_OFFSET(0x8932210)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_CLAMPPOSITIONTOBOUNDS_OFFSET UNITYSDK_OFFSET(0x892EDB0)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ENDTOUCHSCALING_OFFSET UNITYSDK_OFFSET(0x892E280)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_FITSCALETOBOUNDS_OFFSET UNITYSDK_OFFSET(0x8932580)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_GETACTUALPARENTRECT_OFFSET UNITYSDK_OFFSET(0x8930F60)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_GETBOUNDARYCENTEROFFSET_OFFSET UNITYSDK_OFFSET(0x892F650)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_GETBOUNDARYRECT_OFFSET UNITYSDK_OFFSET(0x8931C80)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_GETCURRENTMOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x8932E10)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_GETCURRENTTOUCHCENTER_OFFSET UNITYSDK_OFFSET(0x8932F90)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_GETEFFECTIVEMAXSCALE_OFFSET UNITYSDK_OFFSET(0x892FB50)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_GETFITSCALEFORRECT_OFFSET UNITYSDK_OFFSET(0x8933380)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_GETTARGETOBJECTSIZE_OFFSET UNITYSDK_OFFSET(0x8931D90)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_HANDLETOUCHINPUT_OFFSET UNITYSDK_OFFSET(0x892FC90)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_HANDLETWOFINGERGESTURE_OFFSET UNITYSDK_OFFSET(0x8930360)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_HASUSERINPUT_OFFSET UNITYSDK_OFFSET(0x892F930)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ISANIMATING_OFFSET UNITYSDK_OFFSET(0x8933D40)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ISBOUNDARYCONSTRAINTENABLED_OFFSET UNITYSDK_OFFSET(0x892E330)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ISDRAGRESPONSEENABLED_OFFSET UNITYSDK_OFFSET(0x8932060)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ISOUTOFBOUNDS_OFFSET UNITYSDK_OFFSET(0x89317C0)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ISSCALEENABLED_OFFSET UNITYSDK_OFFSET(0x89324E0)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ISTOUCHSCALING_OFFSET UNITYSDK_OFFSET(0x8934460)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0x8934500)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x892DF90)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ONDRAG_OFFSET UNITYSDK_OFFSET(0x8933690)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x8932CA0)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0x89335E0)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0x892DEB0)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETBOUNDARYCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x89310A0)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETBOUNDARYRECT_OFFSET UNITYSDK_OFFSET(0x8931710)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETCAMERA_OFFSET UNITYSDK_OFFSET(0x892E3D0)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETDRAGCALLBACK_OFFSET UNITYSDK_OFFSET(0x892FAA0)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETDRAGRESPONSEENABLED_OFFSET UNITYSDK_OFFSET(0x8933040)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETOVERRIDEPARENTRECT_OFFSET UNITYSDK_OFFSET(0x89330E0)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETPOSITION_OFFSET UNITYSDK_OFFSET(0x8930040)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETSCALEATMOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x8932D40)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETSCALEENABLED_OFFSET UNITYSDK_OFFSET(0x892F3E0)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETSCALERANGE_OFFSET UNITYSDK_OFFSET(0x8934290)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETSCALEWITHCENTER_OFFSET UNITYSDK_OFFSET(0x8930A20)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETSCALE_OFFSET UNITYSDK_OFFSET(0x892EA60)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETTOUCHSENSITIVITY_OFFSET UNITYSDK_OFFSET(0x8933F10)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETTOUCHTHRESHOLDS_OFFSET UNITYSDK_OFFSET(0x89329F0)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_STARTTOUCHSCALING_OFFSET UNITYSDK_OFFSET(0x8930950)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_START_OFFSET UNITYSDK_OFFSET(0x8932100)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_STOPANIMATION_OFFSET UNITYSDK_OFFSET(0x892E160)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x892FBF0)
#define MIHOYO_HYG_UI_DRAGSCALECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x8931690)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int DragScaleController_TypeDefinitionIndex = 19776;

	class DragScaleController : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::RectTransform* targetObject; // 0x20
		::System::Boolean enableBoundaryConstraint; // 0x28
		::System::Boolean enableDragResponse; // 0x29
		::System::Boolean enableScale; // 0x2A
		::System::Byte _padding0[0x1];
		::System::Single minScale; // 0x2C
		::System::Single maxScale; // 0x30
		::System::Single scaleDistanceThreshold; // 0x34
		::System::Single dragDistanceThreshold; // 0x38
		::System::Single scalesensitivity; // 0x3C
		::System::Single defaultAnimationDuration; // 0x40
		::System::Byte _padding1[0x4];
		::UnityEngine::AnimationCurve* animationCurve; // 0x48
		::System::Boolean ignoreInputDuringAnimation; // 0x50
		::System::Byte _padding2[0x7];
		::System::Action* onClick; // 0x58
		::UnityEngine::Camera* uiCamera; // 0x60
		::UnityEngine::RectTransform* boundaryRect; // 0x68
		::System::Boolean isDragging; // 0x70
		::System::Boolean isTouchScaling; // 0x71
		::System::Byte _padding3[0x2];
		::UnityEngine::Vector2 lastTouchCenter; // 0x74
		::System::Single lastTouchDistance; // 0x7C
		::System::Boolean isAnimating; // 0x80
		::System::Byte _padding4[0x7];
		::UnityEngine::Coroutine* animationCoroutine; // 0x88
		::UnityEngine::Vector3 animationStartPosition; // 0x90
		::System::Single animationStartScale; // 0x9C
		::UnityEngine::Vector3 animationTargetPosition; // 0xA0
		::System::Single animationTargetScale; // 0xAC
		::System::Int32 animationStartTouchCount; // 0xB0
		::System::Boolean animationInterruptible; // 0xB4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ONPOINTERCLICK_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ONDISABLE_OFFSET))(this);
		}

		::System::Void EndTouchScaling()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ENDTOUCHSCALING_OFFSET))(this);
		}

		::System::Boolean IsBoundaryConstraintEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ISBOUNDARYCONSTRAINTENABLED_OFFSET))(this);
		}

		::System::Void SetCamera(::UnityEngine::Camera* E3170D7702425DFD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETCAMERA_OFFSET))(this, E3170D7702425DFD);
		}

		::System::Void AnimateToPosition(::UnityEngine::Vector3 ED9FD92D0FB4EAA0, ::System::Single AFD5C6E23FE127FA, ::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ANIMATETOPOSITION_OFFSET))(this, ED9FD92D0FB4EAA0, AFD5C6E23FE127FA, AC076349D84DE1D2);
		}

		::System::Void SetScale(::System::Single BE6B880A8A179B1B, ::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETSCALE_OFFSET))(this, BE6B880A8A179B1B, AA42E5E4C6D1A694);
		}

		::System::Void AnimateToTarget(::System::Single E4FF34F365D8CBA7, ::UnityEngine::Vector3 F99A9D4B18BA3424, ::System::Single AFD5C6E23FE127FA, ::System::Action* AC076349D84DE1D2, ::System::Boolean EA1DFDB4B1A52E8A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ANIMATETOTARGET_OFFSET))(this, E4FF34F365D8CBA7, F99A9D4B18BA3424, AFD5C6E23FE127FA, AC076349D84DE1D2, EA1DFDB4B1A52E8A);
		}

		::System::Void SetScaleEnabled(::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETSCALEENABLED_OFFSET))(this, A22745965382A559);
		}

		::UnityEngine::Vector3 CalcBoundaryCenter()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_CALCBOUNDARYCENTER_OFFSET))(this);
		}

		::System::Boolean HasUserInput()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_HASUSERINPUT_OFFSET))(this);
		}

		::System::Void SetDragCallback(::System::Action* FAB65F6CDEBC3357)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETDRAGCALLBACK_OFFSET))(this, FAB65F6CDEBC3357);
		}

		::System::Single GetEffectiveMaxScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_GETEFFECTIVEMAXSCALE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void SetPosition(::UnityEngine::Vector2 E31D7B77C2E4D63C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETPOSITION_OFFSET))(this, E31D7B77C2E4D63C);
		}

		::System::Void HandleTwoFingerGesture(::UnityEngine::InputSystem::EnhancedTouch::Touch B9714A26743C87C6, ::UnityEngine::InputSystem::EnhancedTouch::Touch E3F8EB937A9390C2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::EnhancedTouch::Touch, ::UnityEngine::InputSystem::EnhancedTouch::Touch))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_HANDLETWOFINGERGESTURE_OFFSET))(this, B9714A26743C87C6, E3F8EB937A9390C2);
		}

		::System::Void SetBoundaryConstraint(::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETBOUNDARYCONSTRAINT_OFFSET))(this, A22745965382A559);
		}

		::UnityEngine::Vector3 CalcCenterOnChild(::UnityEngine::RectTransform* BDA9CC5717445EF2, ::System::Single E4FF34F365D8CBA7)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_CALCCENTERONCHILD_OFFSET))(this, BDA9CC5717445EF2, E4FF34F365D8CBA7);
		}

		::System::Void SetBoundaryRect(::UnityEngine::RectTransform* E06BE1C1951878ED)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETBOUNDARYRECT_OFFSET))(this, E06BE1C1951878ED);
		}

		::System::Boolean IsOutOfBounds()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ISOUTOFBOUNDS_OFFSET))(this);
		}

		::System::Void AddScaleDelta(::System::Single E31D7B77C2E4D63C, ::UnityEngine::Vector2 E824F269EEDAE6F3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ADDSCALEDELTA_OFFSET))(this, E31D7B77C2E4D63C, E824F269EEDAE6F3);
		}

		::System::Boolean IsDragResponseEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ISDRAGRESPONSEENABLED_OFFSET))(this);
		}

		::System::Void SetScaleWithCenter(::System::Single BE6B880A8A179B1B, ::UnityEngine::Vector2 E824F269EEDAE6F3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETSCALEWITHCENTER_OFFSET))(this, BE6B880A8A179B1B, E824F269EEDAE6F3);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_START_OFFSET))(this);
		}

		::System::Void CenterOnChild(::UnityEngine::RectTransform* BDA9CC5717445EF2, ::System::Single E4FF34F365D8CBA7, ::System::Single AFD5C6E23FE127FA, ::System::Action* AC076349D84DE1D2, ::System::Boolean EA1DFDB4B1A52E8A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_CENTERONCHILD_OFFSET))(this, BDA9CC5717445EF2, E4FF34F365D8CBA7, AFD5C6E23FE127FA, AC076349D84DE1D2, EA1DFDB4B1A52E8A);
		}

		::System::Boolean IsScaleEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ISSCALEENABLED_OFFSET))(this);
		}

		::UnityEngine::RectTransform* GetActualParentRect()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_GETACTUALPARENTRECT_OFFSET))(this);
		}

		::System::Void HandleTouchInput()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_HANDLETOUCHINPUT_OFFSET))(this);
		}

		::System::Void FitScaleToBounds(::System::Single AFD5C6E23FE127FA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_FITSCALETOBOUNDS_OFFSET))(this, AFD5C6E23FE127FA);
		}

		::System::Void AddPositionDelta(::UnityEngine::Vector2 E31D7B77C2E4D63C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ADDPOSITIONDELTA_OFFSET))(this, E31D7B77C2E4D63C);
		}

		::System::Void SetTouchThresholds(::System::Single E56E7D1314C8423B, ::System::Single AD069E28D6D0E3EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETTOUCHTHRESHOLDS_OFFSET))(this, E56E7D1314C8423B, AD069E28D6D0E3EA);
		}

		::System::Void AnimateToScale(::System::Single E4FF34F365D8CBA7, ::System::Single AFD5C6E23FE127FA, ::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ANIMATETOSCALE_OFFSET))(this, E4FF34F365D8CBA7, AFD5C6E23FE127FA, AC076349D84DE1D2);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ONENABLE_OFFSET))(this);
		}

		::System::Void SetScaleAtMousePosition(::System::Single BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETSCALEATMOUSEPOSITION_OFFSET))(this, BE6B880A8A179B1B);
		}

		::System::Collections::IEnumerator* AnimationCoroutine(::System::Single AFD5C6E23FE127FA, ::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ANIMATIONCOROUTINE_OFFSET))(this, AFD5C6E23FE127FA, AC076349D84DE1D2);
		}

		::UnityEngine::Vector2 GetCurrentTouchCenter()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_GETCURRENTTOUCHCENTER_OFFSET))(this);
		}

		::System::Void SetDragResponseEnabled(::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETDRAGRESPONSEENABLED_OFFSET))(this, A22745965382A559);
		}

		::System::Void SetOverrideParentRect(::UnityEngine::RectTransform* E06BE1C1951878ED)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETOVERRIDEPARENTRECT_OFFSET))(this, E06BE1C1951878ED);
		}

		::System::Void AnimateToTarget_1(::System::Single E4FF34F365D8CBA7, ::UnityEngine::Vector2 F99A9D4B18BA3424, ::System::Single AFD5C6E23FE127FA, ::System::Action* AC076349D84DE1D2, ::System::Boolean EA1DFDB4B1A52E8A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector2, ::System::Single, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ANIMATETOTARGET_1_OFFSET))(this, E4FF34F365D8CBA7, F99A9D4B18BA3424, AFD5C6E23FE127FA, AC076349D84DE1D2, EA1DFDB4B1A52E8A);
		}

		::System::Single CalcFitScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_CALCFITSCALE_OFFSET))(this);
		}

		::System::Single GetFitScaleForRect(::UnityEngine::RectTransform* E06BE1C1951878ED)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_GETFITSCALEFORRECT_OFFSET))(this, E06BE1C1951878ED);
		}

		::UnityEngine::Vector2 GetBoundaryCenterOffset()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_GETBOUNDARYCENTEROFFSET_OFFSET))(this);
		}

		::UnityEngine::RectTransform* GetBoundaryRect()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_GETBOUNDARYRECT_OFFSET))(this);
		}

		::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ONENDDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::UnityEngine::Vector2 GetTargetObjectSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_GETTARGETOBJECTSIZE_OFFSET))(this);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ONDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void AddScaleDeltaAtMousePosition(::System::Single E31D7B77C2E4D63C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ADDSCALEDELTAATMOUSEPOSITION_OFFSET))(this, E31D7B77C2E4D63C);
		}

		::System::Void StopAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_STOPANIMATION_OFFSET))(this);
		}

		::System::Void AnimateToCenter(::System::Single AFD5C6E23FE127FA, ::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ANIMATETOCENTER_OFFSET))(this, AFD5C6E23FE127FA, AC076349D84DE1D2);
		}

		::System::Boolean IsAnimating()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ISANIMATING_OFFSET))(this);
		}

		::System::Void AnimateToPosition_1(::UnityEngine::Vector2 ED9FD92D0FB4EAA0, ::System::Single AFD5C6E23FE127FA, ::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ANIMATETOPOSITION_1_OFFSET))(this, ED9FD92D0FB4EAA0, AFD5C6E23FE127FA, AC076349D84DE1D2);
		}

		::System::Void SetTouchSensitivity(::System::Single B0CCA60D3BDF919E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETTOUCHSENSITIVITY_OFFSET))(this, B0CCA60D3BDF919E);
		}

		::System::Void StartTouchScaling(::UnityEngine::Vector2 EDB59817F8B42060, ::System::Single F6E06AD10C661E80)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_STARTTOUCHSCALING_OFFSET))(this, EDB59817F8B42060, F6E06AD10C661E80);
		}

		::System::Void AnimateToReset(::System::Single AFD5C6E23FE127FA, ::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ANIMATETORESET_OFFSET))(this, AFD5C6E23FE127FA, AC076349D84DE1D2);
		}

		::System::Void ApplyBoundaryConstraint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_APPLYBOUNDARYCONSTRAINT_OFFSET))(this);
		}

		::System::Void SetScaleRange(::System::Single B04B9FAB8C0083C9, ::System::Single BE5CF0C79E86B7E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_SETSCALERANGE_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		::System::Boolean IsTouchScaling()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ISTOUCHSCALING_OFFSET))(this);
		}

		::UnityEngine::Vector2 GetCurrentMousePosition()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_GETCURRENTMOUSEPOSITION_OFFSET))(this);
		}

		::UnityEngine::Vector3 ClampPositionToBounds(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single BBB2AE9DF406C9C1)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_CLAMPPOSITIONTOBOUNDS_OFFSET))(this, E9B0D312D0999C8E, BBB2AE9DF406C9C1);
		}

		::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGSCALECONTROLLER_ONBEGINDRAG_OFFSET))(this, F292D0538C50B485);
		}
	};
}
