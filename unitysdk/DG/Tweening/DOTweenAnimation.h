#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Core/ABSAnimationComponent.h"
#include "unitysdk/DG/Tweening/DOTweenAnimation_AnimationType.h"
#include "unitysdk/DG/Tweening/DOTweenAnimation_TargetType.h"
#include "unitysdk/DG/Tweening/Ease.h"
#include "unitysdk/DG/Tweening/LoopType.h"
#include "unitysdk/DG/Tweening/RotateMode.h"
#include "unitysdk/DG/Tweening/ScrambleMode.h"
#include "unitysdk/DG/Tweening/ShakeRandomnessMode.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening { class Tween; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Component; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define DG_TWEENING_DOTWEENANIMATION_ADD_ONRESET_OFFSET UNITYSDK_OFFSET(0x83D26A0)
#define DG_TWEENING_DOTWEENANIMATION_AWAKE_OFFSET UNITYSDK_OFFSET(0x83D3DD0)
#define DG_TWEENING_DOTWEENANIMATION_CREATEEDITORPREVIEW_OFFSET UNITYSDK_OFFSET(0x83D2F40)
#define DG_TWEENING_DOTWEENANIMATION_CREATETWEEN_OFFSET UNITYSDK_OFFSET(0x83D07B0)
#define DG_TWEENING_DOTWEENANIMATION_DISPATCH_ONRESET_OFFSET UNITYSDK_OFFSET(0x83D4150)
#define DG_TWEENING_DOTWEENANIMATION_DOCOMPLETE_OFFSET UNITYSDK_OFFSET(0x83D4450)
#define DG_TWEENING_DOTWEENANIMATION_DOGOTOANDPAUSE_OFFSET UNITYSDK_OFFSET(0x83D4980)
#define DG_TWEENING_DOTWEENANIMATION_DOGOTOANDPLAY_OFFSET UNITYSDK_OFFSET(0x83D42B0)
#define DG_TWEENING_DOTWEENANIMATION_DOGOTO_OFFSET UNITYSDK_OFFSET(0x83D2A90)
#define DG_TWEENING_DOTWEENANIMATION_DOKILLALLBYID_OFFSET UNITYSDK_OFFSET(0x83D3D60)
#define DG_TWEENING_DOTWEENANIMATION_DOKILLBYID_OFFSET UNITYSDK_OFFSET(0x83D2D50)
#define DG_TWEENING_DOTWEENANIMATION_DOKILL_OFFSET UNITYSDK_OFFSET(0x83D31C0)
#define DG_TWEENING_DOTWEENANIMATION_DOPAUSEALLBYID_OFFSET UNITYSDK_OFFSET(0x83D4350)
#define DG_TWEENING_DOTWEENANIMATION_DOPAUSE_OFFSET UNITYSDK_OFFSET(0x83D3CB0)
#define DG_TWEENING_DOTWEENANIMATION_DOPLAYALLBYID_OFFSET UNITYSDK_OFFSET(0x83D2630)
#define DG_TWEENING_DOTWEENANIMATION_DOPLAYBACKWARDSALLBYID_OFFSET UNITYSDK_OFFSET(0x83D4520)
#define DG_TWEENING_DOTWEENANIMATION_DOPLAYBACKWARDSBYID_OFFSET UNITYSDK_OFFSET(0x83D4170)
#define DG_TWEENING_DOTWEENANIMATION_DOPLAYBACKWARDS_OFFSET UNITYSDK_OFFSET(0x83D4210)
#define DG_TWEENING_DOTWEENANIMATION_DOPLAYBYID_OFFSET UNITYSDK_OFFSET(0x83D3C10)
#define DG_TWEENING_DOTWEENANIMATION_DOPLAYFORWARDALLBYID_OFFSET UNITYSDK_OFFSET(0x83D4800)
#define DG_TWEENING_DOTWEENANIMATION_DOPLAYFORWARDBYID_OFFSET UNITYSDK_OFFSET(0x83D4590)
#define DG_TWEENING_DOTWEENANIMATION_DOPLAYFORWARD_OFFSET UNITYSDK_OFFSET(0x83D43C0)
#define DG_TWEENING_DOTWEENANIMATION_DOPLAYNEXT_OFFSET UNITYSDK_OFFSET(0x83D3030)
#define DG_TWEENING_DOTWEENANIMATION_DOPLAY_OFFSET UNITYSDK_OFFSET(0x83D2E60)
#define DG_TWEENING_DOTWEENANIMATION_DORESTARTALLBYID_OFFSET UNITYSDK_OFFSET(0x83D2A20)
#define DG_TWEENING_DOTWEENANIMATION_DORESTARTBYID_OFFSET UNITYSDK_OFFSET(0x83D4750)
#define DG_TWEENING_DOTWEENANIMATION_DORESTART_1_OFFSET UNITYSDK_OFFSET(0x83D4890)
#define DG_TWEENING_DOTWEENANIMATION_DORESTART_OFFSET UNITYSDK_OFFSET(0x83D2610)
#define DG_TWEENING_DOTWEENANIMATION_DOREWINDALLBYID_OFFSET UNITYSDK_OFFSET(0x83D2DF0)
#define DG_TWEENING_DOTWEENANIMATION_DOREWINDANDPLAYNEXT_OFFSET UNITYSDK_OFFSET(0x83D2F90)
#define DG_TWEENING_DOTWEENANIMATION_DOREWIND_OFFSET UNITYSDK_OFFSET(0x83D4670)
#define DG_TWEENING_DOTWEENANIMATION_DOTOGGLEPAUSE_OFFSET UNITYSDK_OFFSET(0x83D3E20)
#define DG_TWEENING_DOTWEENANIMATION_GETTWEENGO_OFFSET UNITYSDK_OFFSET(0x83D29C0)
#define DG_TWEENING_DOTWEENANIMATION_GETTWEENS_OFFSET UNITYSDK_OFFSET(0x83D3AA0)
#define DG_TWEENING_DOTWEENANIMATION_GETTWEENTARGET_OFFSET UNITYSDK_OFFSET(0x83D2C80)
#define DG_TWEENING_DOTWEENANIMATION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x83D4630)
#define DG_TWEENING_DOTWEENANIMATION_ONPLAY_OFFSET UNITYSDK_OFFSET(0x83D3130)
#define DG_TWEENING_DOTWEENANIMATION_ONSTOP_OFFSET UNITYSDK_OFFSET(0x83D3D40)
#define DG_TWEENING_DOTWEENANIMATION_RECREATETWEENANDPLAY_OFFSET UNITYSDK_OFFSET(0x83D2EF0)
#define DG_TWEENING_DOTWEENANIMATION_RECREATETWEEN_OFFSET UNITYSDK_OFFSET(0x83D07A0)
#define DG_TWEENING_DOTWEENANIMATION_REEVALUATERELATIVETWEEN_OFFSET UNITYSDK_OFFSET(0x83D2710)
#define DG_TWEENING_DOTWEENANIMATION_REGISTERPLAYCALLBACK_OFFSET UNITYSDK_OFFSET(0x83D3EB0)
#define DG_TWEENING_DOTWEENANIMATION_REGISTERSTOPCALLBACK_OFFSET UNITYSDK_OFFSET(0x83D3440)
#define DG_TWEENING_DOTWEENANIMATION_REMOVE_ONRESET_OFFSET UNITYSDK_OFFSET(0x83D3150)
#define DG_TWEENING_DOTWEENANIMATION_RESET_OFFSET UNITYSDK_OFFSET(0x83D4870)
#define DG_TWEENING_DOTWEENANIMATION_REWINDTHENRECREATETWEENANDPLAY_OFFSET UNITYSDK_OFFSET(0x83D44E0)
#define DG_TWEENING_DOTWEENANIMATION_REWINDTHENRECREATETWEEN_OFFSET UNITYSDK_OFFSET(0x83D2F00)
#define DG_TWEENING_DOTWEENANIMATION_SETANIMATIONTARGET_OFFSET UNITYSDK_OFFSET(0x83D2CA0)
#define DG_TWEENING_DOTWEENANIMATION_START_OFFSET UNITYSDK_OFFSET(0x83D29E0)
#define DG_TWEENING_DOTWEENANIMATION_TYPETODOTARGETTYPE_OFFSET UNITYSDK_OFFSET(0x83D2270)
#define DG_TWEENING_DOTWEENANIMATION_UNREGISTERPLAYCALLBACK_OFFSET UNITYSDK_OFFSET(0x83D3A10)
#define DG_TWEENING_DOTWEENANIMATION_UNREGISTERSTOPCALLBACK_OFFSET UNITYSDK_OFFSET(0x83D42C0)
#define DG_TWEENING_DOTWEENANIMATION__CREATETWEEN_B__63_0_OFFSET UNITYSDK_OFFSET(0x83D42A0)
#define DG_TWEENING_DOTWEENANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0x83D3260)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenAnimation_TypeDefinitionIndex = 46177;

	class DOTweenAnimation : public ::DG::Tweening::Core::ABSAnimationComponent
	{
	public:
		static ::System::Action_1<::DG::Tweening::DOTweenAnimation*>** StaticGet_OnReset()
		{
			return (::System::Action_1<::DG::Tweening::DOTweenAnimation*>**)Il2CppClass::FromTypeDefinitionIndex(DOTweenAnimation_TypeDefinitionIndex)->GetStaticField(0x4528, 2);
		}
		::System::Boolean targetIsSelf; // 0x70
		::System::Byte _padding0[0x7];
		::UnityEngine::GameObject* targetGO; // 0x78
		::System::Boolean tweenTargetIsTargetGO; // 0x80
		::System::Byte _padding1[0x3];
		::System::Single delay; // 0x84
		::System::Single duration; // 0x88
		::DG::Tweening::Ease easeType; // 0x8C
		::UnityEngine::AnimationCurve* easeCurve; // 0x90
		::DG::Tweening::LoopType loopType; // 0x98
		::System::Int32 loops; // 0x9C
		::System::String* id; // 0xA0
		::System::Boolean isRelative; // 0xA8
		::System::Boolean isFrom; // 0xA9
		::System::Boolean isIndependentUpdate; // 0xAA
		::System::Boolean autoKill; // 0xAB
		::System::Boolean autoGenerate; // 0xAC
		::System::Boolean isActive; // 0xAD
		::System::Boolean isValid; // 0xAE
		::System::Byte _padding2[0x1];
		::UnityEngine::Component* target; // 0xB0
		::DG::Tweening::DOTweenAnimation_AnimationType animationType; // 0xB8
		::DG::Tweening::DOTweenAnimation_TargetType targetType; // 0xBC
		::DG::Tweening::DOTweenAnimation_TargetType forcedTargetType; // 0xC0
		::System::Boolean autoPlay; // 0xC4
		::System::Boolean useTargetAsV3; // 0xC5
		::System::Byte _padding3[0x2];
		::System::Single endValueFloat; // 0xC8
		::UnityEngine::Vector3 endValueV3; // 0xCC
		::UnityEngine::Vector2 endValueV2; // 0xD8
		::UnityEngine::Color endValueColor; // 0xE0
		::System::String* endValueString; // 0xF0
		::UnityEngine::Rect endValueRect; // 0xF8
		::UnityEngine::Transform* endValueTransform; // 0x108
		::System::Boolean optionalBool0; // 0x110
		::System::Boolean optionalBool1; // 0x111
		::System::Byte _padding4[0x2];
		::System::Single optionalFloat0; // 0x114
		::System::Int32 optionalInt0; // 0x118
		::DG::Tweening::RotateMode optionalRotationMode; // 0x11C
		::DG::Tweening::ScrambleMode optionalScrambleMode; // 0x120
		::DG::Tweening::ShakeRandomnessMode optionalShakeRandomnessMode; // 0x124
		::System::String* optionalString; // 0x128
		::System::Boolean _tweenAutoGenerationCalled; // 0x130
		::System::Byte _padding5[0x3];
		::System::Int32 _playCount; // 0x134
		::System::Collections::Generic::List_1<::DG::Tweening::Tween*>* _tmpTweens; // 0x138
		::System::Action_1<::DG::Tweening::DOTweenAnimation*>* _playCallback; // 0x140
		::System::Action_1<::DG::Tweening::DOTweenAnimation*>* _stopCallback; // 0x148

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION__CTOR_OFFSET))(this);
		}

		::System::Void RecreateTween()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_RECREATETWEEN_OFFSET))(this);
		}

		static ::DG::Tweening::DOTweenAnimation_TargetType TypeToDOTargetType(::System::Type* E3528DD04464D710)
		{
			return ((::DG::Tweening::DOTweenAnimation_TargetType(*)(::System::Type*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_TYPETODOTARGETTYPE_OFFSET))(E3528DD04464D710);
		}

		::System::Void DORestart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DORESTART_OFFSET))(this);
		}

		::System::Void DOPlayAllById(::System::String* F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DOPLAYALLBYID_OFFSET))(this, F91819856C862CCF);
		}

		static ::System::Void add_OnReset(::System::Action_1<::DG::Tweening::DOTweenAnimation*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_1<::DG::Tweening::DOTweenAnimation*>*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_ADD_ONRESET_OFFSET))(E195662459BB85EA);
		}

		::System::Void ReEvaluateRelativeTween()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_REEVALUATERELATIVETWEEN_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_START_OFFSET))(this);
		}

		::System::Void DORestartAllById(::System::String* F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DORESTARTALLBYID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void DOGoto(::System::Single E593720934ACDA9A, ::System::Boolean E1447BC698B8D392)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DOGOTO_OFFSET))(this, E593720934ACDA9A, E1447BC698B8D392);
		}

		::System::Void SetAnimationTarget(::UnityEngine::Component* F8EF7E1237C887EE, ::System::Boolean F11ECBF8D6E5C251)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_SETANIMATIONTARGET_OFFSET))(this, F8EF7E1237C887EE, F11ECBF8D6E5C251);
		}

		::System::Void DOKillById(::System::String* F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DOKILLBYID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void DORewindAllById(::System::String* F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DOREWINDALLBYID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void CreateTween(::System::Boolean E628BB88C13B0CA3, ::System::Boolean E1447BC698B8D392)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_CREATETWEEN_OFFSET))(this, E628BB88C13B0CA3, E1447BC698B8D392);
		}

		::System::Void DOPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DOPLAY_OFFSET))(this);
		}

		::System::Void RecreateTweenAndPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_RECREATETWEENANDPLAY_OFFSET))(this);
		}

		::System::Void RewindThenRecreateTween()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_REWINDTHENRECREATETWEEN_OFFSET))(this);
		}

		::DG::Tweening::Tween* CreateEditorPreview()
		{
			return ((::DG::Tweening::Tween*(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_CREATEEDITORPREVIEW_OFFSET))(this);
		}

		::System::Void DORewindAndPlayNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DOREWINDANDPLAYNEXT_OFFSET))(this);
		}

		::System::Void OnPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_ONPLAY_OFFSET))(this);
		}

		::UnityEngine::GameObject* GetTweenTarget()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_GETTWEENTARGET_OFFSET))(this);
		}

		static ::System::Void remove_OnReset(::System::Action_1<::DG::Tweening::DOTweenAnimation*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_1<::DG::Tweening::DOTweenAnimation*>*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_REMOVE_ONRESET_OFFSET))(E195662459BB85EA);
		}

		::System::Void DOKill()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DOKILL_OFFSET))(this);
		}

		::System::Void RegisterStopCallback(::System::Action_1<::DG::Tweening::DOTweenAnimation*>* A3D27A6AE83BC51D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::DG::Tweening::DOTweenAnimation*>*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_REGISTERSTOPCALLBACK_OFFSET))(this, A3D27A6AE83BC51D);
		}

		::System::Void UnregisterPlayCallback(::System::Action_1<::DG::Tweening::DOTweenAnimation*>* B28F808640525FE7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::DG::Tweening::DOTweenAnimation*>*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_UNREGISTERPLAYCALLBACK_OFFSET))(this, B28F808640525FE7);
		}

		::System::Collections::Generic::List_1<::DG::Tweening::Tween*>* GetTweens()
		{
			return ((::System::Collections::Generic::List_1<::DG::Tweening::Tween*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_GETTWEENS_OFFSET))(this);
		}

		::System::Void DOPlayById(::System::String* F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DOPLAYBYID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void DOPause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DOPAUSE_OFFSET))(this);
		}

		::System::Void OnStop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_ONSTOP_OFFSET))(this);
		}

		::System::Void DOKillAllById(::System::String* F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DOKILLALLBYID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_AWAKE_OFFSET))(this);
		}

		::System::Void DOTogglePause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DOTOGGLEPAUSE_OFFSET))(this);
		}

		::System::Void RegisterPlayCallback(::System::Action_1<::DG::Tweening::DOTweenAnimation*>* B28F808640525FE7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::DG::Tweening::DOTweenAnimation*>*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_REGISTERPLAYCALLBACK_OFFSET))(this, B28F808640525FE7);
		}

		static ::System::Void Dispatch_OnReset(::DG::Tweening::DOTweenAnimation* B0788FC8616C33A7)
		{
			return ((::System::Void(*)(::DG::Tweening::DOTweenAnimation*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DISPATCH_ONRESET_OFFSET))(B0788FC8616C33A7);
		}

		::System::Void DOPlayBackwardsById(::System::String* F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DOPLAYBACKWARDSBYID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void DOPlayBackwards()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DOPLAYBACKWARDS_OFFSET))(this);
		}

		::System::Void _CreateTween_b__63_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION__CREATETWEEN_B__63_0_OFFSET))(this);
		}

		::System::Void DOGotoAndPlay(::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DOGOTOANDPLAY_OFFSET))(this, E593720934ACDA9A);
		}

		::System::Void UnregisterStopCallback(::System::Action_1<::DG::Tweening::DOTweenAnimation*>* A3D27A6AE83BC51D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::DG::Tweening::DOTweenAnimation*>*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_UNREGISTERSTOPCALLBACK_OFFSET))(this, A3D27A6AE83BC51D);
		}

		::System::Void DOPlayNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DOPLAYNEXT_OFFSET))(this);
		}

		::System::Void DOPauseAllById(::System::String* F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DOPAUSEALLBYID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void DOPlayForward()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DOPLAYFORWARD_OFFSET))(this);
		}

		::System::Void DOComplete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DOCOMPLETE_OFFSET))(this);
		}

		::System::Void RewindThenRecreateTweenAndPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_REWINDTHENRECREATETWEENANDPLAY_OFFSET))(this);
		}

		::System::Void DOPlayBackwardsAllById(::System::String* F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DOPLAYBACKWARDSALLBYID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void DOPlayForwardById(::System::String* F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DOPLAYFORWARDBYID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_ONDESTROY_OFFSET))(this);
		}

		::System::Void DORewind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DOREWIND_OFFSET))(this);
		}

		::UnityEngine::GameObject* GetTweenGO()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_GETTWEENGO_OFFSET))(this);
		}

		::System::Void DORestartById(::System::String* F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DORESTARTBYID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void DOPlayForwardAllById(::System::String* F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DOPLAYFORWARDALLBYID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_RESET_OFFSET))(this);
		}

		::System::Void DORestart_1(::System::Boolean B5A8DC55205FD860)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DORESTART_1_OFFSET))(this, B5A8DC55205FD860);
		}

		::System::Void DOGotoAndPause(::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENANIMATION_DOGOTOANDPAUSE_OFFSET))(this, E593720934ACDA9A);
		}
	};
}
