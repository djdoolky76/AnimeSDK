#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Core/ABSAnimationComponent.h"
#include "unitysdk/DG/Tweening/Plugins/Options/OrientType.h"
#include "unitysdk/DG/Tweening/AxisConstraint.h"
#include "unitysdk/DG/Tweening/DOTweenInspectorMode.h"
#include "unitysdk/DG/Tweening/Ease.h"
#include "unitysdk/DG/Tweening/HandlesDrawMode.h"
#include "unitysdk/DG/Tweening/HandlesType.h"
#include "unitysdk/DG/Tweening/LoopType.h"
#include "unitysdk/DG/Tweening/PathMode.h"
#include "unitysdk/DG/Tweening/PathType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening { class Tween; }
namespace DG::Tweening::Plugins::Core::PathCore { class Path; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Reflection { class MethodInfo; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Transform; }

#define DG_TWEENING_DOTWEENPATH_ADD_ONRESET_OFFSET UNITYSDK_OFFSET(0xD9895F0)
#define DG_TWEENING_DOTWEENPATH_AWAKE_OFFSET UNITYSDK_OFFSET(0xD9882F0)
#define DG_TWEENING_DOTWEENPATH_DISPATCH_ONRESET_OFFSET UNITYSDK_OFFSET(0xD987F60)
#define DG_TWEENING_DOTWEENPATH_DOCOMPLETE_OFFSET UNITYSDK_OFFSET(0xD989A80)
#define DG_TWEENING_DOTWEENPATH_DOGOTOANDPAUSE_OFFSET UNITYSDK_OFFSET(0xD989660)
#define DG_TWEENING_DOTWEENPATH_DOGOTOANDPLAY_OFFSET UNITYSDK_OFFSET(0xD989A20)
#define DG_TWEENING_DOTWEENPATH_DOGOTO_OFFSET UNITYSDK_OFFSET(0xD988250)
#define DG_TWEENING_DOTWEENPATH_DOKILLALLBYID_OFFSET UNITYSDK_OFFSET(0xD989EF0)
#define DG_TWEENING_DOTWEENPATH_DOKILL_OFFSET UNITYSDK_OFFSET(0xD9895E0)
#define DG_TWEENING_DOTWEENPATH_DOPAUSE_OFFSET UNITYSDK_OFFSET(0xD989BF0)
#define DG_TWEENING_DOTWEENPATH_DOPLAYALLBYID_OFFSET UNITYSDK_OFFSET(0xD987EF0)
#define DG_TWEENING_DOTWEENPATH_DOPLAYBACKWARDS_OFFSET UNITYSDK_OFFSET(0xD989A10)
#define DG_TWEENING_DOTWEENPATH_DOPLAYBYID_OFFSET UNITYSDK_OFFSET(0xD989A90)
#define DG_TWEENING_DOTWEENPATH_DOPLAYFORWARD_OFFSET UNITYSDK_OFFSET(0xD9895D0)
#define DG_TWEENING_DOTWEENPATH_DOPLAY_OFFSET UNITYSDK_OFFSET(0xD9882B0)
#define DG_TWEENING_DOTWEENPATH_DORESTART_1_OFFSET UNITYSDK_OFFSET(0xD989B20)
#define DG_TWEENING_DOTWEENPATH_DORESTART_OFFSET UNITYSDK_OFFSET(0xD9882D0)
#define DG_TWEENING_DOTWEENPATH_DOREWIND_OFFSET UNITYSDK_OFFSET(0xD989C00)
#define DG_TWEENING_DOTWEENPATH_DOTOGGLEPAUSE_OFFSET UNITYSDK_OFFSET(0xD9882C0)
#define DG_TWEENING_DOTWEENPATH_GETDRAWPOINTS_OFFSET UNITYSDK_OFFSET(0xD989E40)
#define DG_TWEENING_DOTWEENPATH_GETFULLWPS_OFFSET UNITYSDK_OFFSET(0xD989750)
#define DG_TWEENING_DOTWEENPATH_GETTWEEN_OFFSET UNITYSDK_OFFSET(0xD9896C0)
#define DG_TWEENING_DOTWEENPATH_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD989BB0)
#define DG_TWEENING_DOTWEENPATH_REEVALUATERELATIVETWEEN_OFFSET UNITYSDK_OFFSET(0xD987F80)
#define DG_TWEENING_DOTWEENPATH_REMOVE_ONRESET_OFFSET UNITYSDK_OFFSET(0xD987E80)
#define DG_TWEENING_DOTWEENPATH_RESET_OFFSET UNITYSDK_OFFSET(0xD9898E0)
#define DG_TWEENING_DOTWEENPATH__AWAKE_B__44_0_OFFSET UNITYSDK_OFFSET(0xD989C10)
#define DG_TWEENING_DOTWEENPATH__CTOR_OFFSET UNITYSDK_OFFSET(0xD989C20)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenPath_TypeDefinitionIndex = 61496;

	class DOTweenPath : public ::DG::Tweening::Core::ABSAnimationComponent
	{
	public:
		static ::System::Action_1<::DG::Tweening::DOTweenPath*>** StaticGet_OnReset()
		{
			return (::System::Action_1<::DG::Tweening::DOTweenPath*>**)Il2CppClass::FromTypeDefinitionIndex(DOTweenPath_TypeDefinitionIndex)->GetStaticField(0x218B8, 2);
		}
		static ::System::Reflection::MethodInfo** StaticGet__miCreateTween()
		{
			return (::System::Reflection::MethodInfo**)Il2CppClass::FromTypeDefinitionIndex(DOTweenPath_TypeDefinitionIndex)->GetStaticField(0x218C0, 2);
		}
		::System::Single delay; // 0x70
		::System::Single duration; // 0x74
		::DG::Tweening::Ease easeType; // 0x78
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* easeCurve; // 0x80
		::System::Int32 loops; // 0x88
		::System::Byte _padding1[0x4];
		::System::String* id; // 0x90
		::DG::Tweening::LoopType loopType; // 0x98
		::DG::Tweening::Plugins::Options::OrientType orientType; // 0x9C
		::UnityEngine::Transform* lookAtTransform; // 0xA0
		::UnityEngine::Vector3 lookAtPosition; // 0xA8
		::System::Single lookAhead; // 0xB4
		::System::Boolean autoPlay; // 0xB8
		::System::Boolean autoKill; // 0xB9
		::System::Boolean relative; // 0xBA
		::System::Boolean isLocal; // 0xBB
		::System::Boolean isClosedPath; // 0xBC
		::System::Byte _padding2[0x3];
		::System::Int32 pathResolution; // 0xC0
		::DG::Tweening::PathMode pathMode; // 0xC4
		::DG::Tweening::AxisConstraint lockRotation; // 0xC8
		::System::Boolean assignForwardAndUp; // 0xCC
		::System::Byte _padding3[0x3];
		::UnityEngine::Vector3 forwardDirection; // 0xD0
		::UnityEngine::Vector3 upDirection; // 0xDC
		::System::Boolean tweenRigidbody; // 0xE8
		::System::Byte _padding4[0x7];
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* wps; // 0xF0
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* fullWps; // 0xF8
		::DG::Tweening::Plugins::Core::PathCore::Path* path; // 0x100
		::DG::Tweening::DOTweenInspectorMode inspectorMode; // 0x108
		::DG::Tweening::PathType pathType; // 0x10C
		::DG::Tweening::HandlesType handlesType; // 0x110
		::System::Boolean livePreview; // 0x114
		::System::Byte _padding5[0x3];
		::DG::Tweening::HandlesDrawMode handlesDrawMode; // 0x118
		::System::Single perspectiveHandleSize; // 0x11C
		::System::Boolean showIndexes; // 0x120
		::System::Boolean showWpLength; // 0x121
		::System::Byte _padding6[0x2];
		::UnityEngine::Color pathColor; // 0x124
		::UnityEngine::Vector3 lastSrcPosition; // 0x134
		::UnityEngine::Quaternion lastSrcRotation; // 0x140
		::System::Boolean wpsDropdown; // 0x150
		::System::Byte _padding7[0x3];
		::System::Single dropToFloorOffset; // 0x154

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH__CTOR_OFFSET))(this);
		}

		static ::System::Void remove_OnReset(::System::Action_1<::DG::Tweening::DOTweenPath*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_1<::DG::Tweening::DOTweenPath*>*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_REMOVE_ONRESET_OFFSET))(E195662459BB85EA);
		}

		::System::Void DOPlayAllById(::System::String* F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_DOPLAYALLBYID_OFFSET))(this, F91819856C862CCF);
		}

		static ::System::Void Dispatch_OnReset(::DG::Tweening::DOTweenPath* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::DG::Tweening::DOTweenPath*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_DISPATCH_ONRESET_OFFSET))(F3750C4E81B54C2E);
		}

		::System::Void ReEvaluateRelativeTween()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_REEVALUATERELATIVETWEEN_OFFSET))(this);
		}

		::System::Void DOGoto(::System::Single E593720934ACDA9A, ::System::Boolean E1447BC698B8D392)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_DOGOTO_OFFSET))(this, E593720934ACDA9A, E1447BC698B8D392);
		}

		::System::Void DOPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_DOPLAY_OFFSET))(this);
		}

		::System::Void DOTogglePause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_DOTOGGLEPAUSE_OFFSET))(this);
		}

		::System::Void DORestart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_DORESTART_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_AWAKE_OFFSET))(this);
		}

		::System::Void DOPlayForward()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_DOPLAYFORWARD_OFFSET))(this);
		}

		::System::Void DOKill()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_DOKILL_OFFSET))(this);
		}

		static ::System::Void add_OnReset(::System::Action_1<::DG::Tweening::DOTweenPath*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_1<::DG::Tweening::DOTweenPath*>*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_ADD_ONRESET_OFFSET))(E195662459BB85EA);
		}

		::System::Void DOGotoAndPause(::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_DOGOTOANDPAUSE_OFFSET))(this, E593720934ACDA9A);
		}

		::DG::Tweening::Tween* GetTween()
		{
			return ((::DG::Tweening::Tween*(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_GETTWEEN_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Vector3>* GetFullWps()
		{
			return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_GETFULLWPS_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_RESET_OFFSET))(this);
		}

		::System::Void DOPlayBackwards()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_DOPLAYBACKWARDS_OFFSET))(this);
		}

		::System::Void DOGotoAndPlay(::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_DOGOTOANDPLAY_OFFSET))(this, E593720934ACDA9A);
		}

		::System::Void DOComplete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_DOCOMPLETE_OFFSET))(this);
		}

		::System::Void DOPlayById(::System::String* F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_DOPLAYBYID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void DORestart_1(::System::Boolean B5A8DC55205FD860)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_DORESTART_1_OFFSET))(this, B5A8DC55205FD860);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_ONDESTROY_OFFSET))(this);
		}

		::System::Void DOPause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_DOPAUSE_OFFSET))(this);
		}

		::System::Void DORewind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_DOREWIND_OFFSET))(this);
		}

		::System::Void _Awake_b__44_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH__AWAKE_B__44_0_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Vector3>* GetDrawPoints()
		{
			return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_GETDRAWPOINTS_OFFSET))(this);
		}

		::System::Void DOKillAllById(::System::String* F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPATH_DOKILLALLBYID_OFFSET))(this, F91819856C862CCF);
		}
	};
}
