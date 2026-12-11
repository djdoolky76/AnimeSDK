#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Core/Enums/NestedTweenFailureBehaviour.h"
#include "unitysdk/DG/Tweening/Core/Enums/RewindCallbackMode.h"
#include "unitysdk/DG/Tweening/Core/Enums/SafeModeLogBehaviour.h"
#include "unitysdk/DG/Tweening/Core/SafeModeReport.h"
#include "unitysdk/DG/Tweening/AutoPlay.h"
#include "unitysdk/DG/Tweening/AxisConstraint.h"
#include "unitysdk/DG/Tweening/Ease.h"
#include "unitysdk/DG/Tweening/LogBehaviour.h"
#include "unitysdk/DG/Tweening/LoopType.h"
#include "unitysdk/DG/Tweening/ShakeRandomnessMode.h"
#include "unitysdk/DG/Tweening/UpdateType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LogType.h"
#include "unitysdk/DG/Tweening/Plugins/Options/ColorOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/FloatOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/NoOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/QuaternionOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/RectOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/StringOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/UintOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/Vector3ArrayOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/VectorOptions.h"
#include "unitysdk/DG/Tweening/Color2.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace DG::Tweening { class IDOTweenInit; }
namespace DG::Tweening { class Sequence; }
namespace DG::Tweening { class Tween; }
namespace DG::Tweening { class TweenCallback; }
namespace DG::Tweening { class Tweener; }
namespace DG::Tweening::Core { class DOTweenComponent; }
namespace DG::Tweening::Core { class DOTweenSettings; }
namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace DG::Tweening::Core { template <typename T> class DOGetter_1; }
namespace DG::Tweening::Core { template <typename T> class DOSetter_1; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectOffset; }

#define DG_TWEENING_DOTWEEN_AUTOINIT_OFFSET UNITYSDK_OFFSET(0xD97C080)
#define DG_TWEENING_DOTWEEN_CLEARCACHEDTWEENS_OFFSET UNITYSDK_OFFSET(0xD97BEE0)
#define DG_TWEENING_DOTWEEN_CLEAR_1_OFFSET UNITYSDK_OFFSET(0xD96C020)
#define DG_TWEENING_DOTWEEN_CLEAR_OFFSET UNITYSDK_OFFSET(0xD97BE50)
#define DG_TWEENING_DOTWEEN_COMPLETEALL_OFFSET UNITYSDK_OFFSET(0xD97DC80)
#define DG_TWEENING_DOTWEEN_COMPLETEANDRETURNKILLEDTOTEXCEPTFOR_OFFSET UNITYSDK_OFFSET(0xD97D3E0)
#define DG_TWEENING_DOTWEEN_COMPLETEANDRETURNKILLEDTOT_1_OFFSET UNITYSDK_OFFSET(0xD97D610)
#define DG_TWEENING_DOTWEEN_COMPLETEANDRETURNKILLEDTOT_2_OFFSET UNITYSDK_OFFSET(0xD97D3A0)
#define DG_TWEENING_DOTWEEN_COMPLETEANDRETURNKILLEDTOT_OFFSET UNITYSDK_OFFSET(0xD97BDE0)
#define DG_TWEENING_DOTWEEN_COMPLETE_OFFSET UNITYSDK_OFFSET(0xD956060)
#define DG_TWEENING_DOTWEEN_FLIPALL_OFFSET UNITYSDK_OFFSET(0xD97C2E0)
#define DG_TWEENING_DOTWEEN_FLIP_OFFSET UNITYSDK_OFFSET(0xD952E40)
#define DG_TWEENING_DOTWEEN_GET_DEBUGSTORETARGETID_OFFSET UNITYSDK_OFFSET(0xD97DCE0)
#define DG_TWEENING_DOTWEEN_GET_ISQUITTING_OFFSET UNITYSDK_OFFSET(0xD97C1C0)
#define DG_TWEENING_DOTWEEN_GET_LOGBEHAVIOUR_OFFSET UNITYSDK_OFFSET(0xD97DB10)
#define DG_TWEENING_DOTWEEN_GOTOALL_OFFSET UNITYSDK_OFFSET(0xD97BE80)
#define DG_TWEENING_DOTWEEN_GOTO_OFFSET UNITYSDK_OFFSET(0xD953490)
#define DG_TWEENING_DOTWEEN_INITCHECK_OFFSET UNITYSDK_OFFSET(0xD97D4B0)
#define DG_TWEENING_DOTWEEN_INIT_1_OFFSET UNITYSDK_OFFSET(0xD97D6C0)
#define DG_TWEENING_DOTWEEN_INIT_OFFSET UNITYSDK_OFFSET(0xD97B6F0)
#define DG_TWEENING_DOTWEEN_ISTWEENING_OFFSET UNITYSDK_OFFSET(0xD97C720)
#define DG_TWEENING_DOTWEEN_KILLALL_1_OFFSET UNITYSDK_OFFSET(0xD97DD50)
#define DG_TWEENING_DOTWEEN_KILLALL_OFFSET UNITYSDK_OFFSET(0xD97D250)
#define DG_TWEENING_DOTWEEN_KILL_1_OFFSET UNITYSDK_OFFSET(0xD9543F0)
#define DG_TWEENING_DOTWEEN_KILL_OFFSET UNITYSDK_OFFSET(0xD97BCE0)
#define DG_TWEENING_DOTWEEN_MANUALUPDATE_OFFSET UNITYSDK_OFFSET(0xD97E210)
#define DG_TWEENING_DOTWEEN_PAUSEALL_OFFSET UNITYSDK_OFFSET(0xD97DF40)
#define DG_TWEENING_DOTWEEN_PAUSEDTWEENS_OFFSET UNITYSDK_OFFSET(0xD97BF80)
#define DG_TWEENING_DOTWEEN_PAUSE_OFFSET UNITYSDK_OFFSET(0xD959000)
#define DG_TWEENING_DOTWEEN_PLAYALL_OFFSET UNITYSDK_OFFSET(0xD97C6E0)
#define DG_TWEENING_DOTWEEN_PLAYBACKWARDSALL_OFFSET UNITYSDK_OFFSET(0xD97DE30)
#define DG_TWEENING_DOTWEEN_PLAYBACKWARDS_1_OFFSET UNITYSDK_OFFSET(0xD954210)
#define DG_TWEENING_DOTWEEN_PLAYBACKWARDS_OFFSET UNITYSDK_OFFSET(0xD97C670)
#define DG_TWEENING_DOTWEEN_PLAYFORWARDALL_OFFSET UNITYSDK_OFFSET(0xD97DAD0)
#define DG_TWEENING_DOTWEEN_PLAYFORWARD_1_OFFSET UNITYSDK_OFFSET(0xD9533C0)
#define DG_TWEENING_DOTWEEN_PLAYFORWARD_OFFSET UNITYSDK_OFFSET(0xD97C240)
#define DG_TWEENING_DOTWEEN_PLAYINGTWEENS_OFFSET UNITYSDK_OFFSET(0xD97D900)
#define DG_TWEENING_DOTWEEN_PLAY_1_OFFSET UNITYSDK_OFFSET(0xD9557A0)
#define DG_TWEENING_DOTWEEN_PLAY_OFFSET UNITYSDK_OFFSET(0xD97BF10)
#define DG_TWEENING_DOTWEEN_PUNCH_OFFSET UNITYSDK_OFFSET(0xD954A90)
#define DG_TWEENING_DOTWEEN_RESTARTALL_OFFSET UNITYSDK_OFFSET(0xD97C620)
#define DG_TWEENING_DOTWEEN_RESTART_1_OFFSET UNITYSDK_OFFSET(0xD954850)
#define DG_TWEENING_DOTWEEN_RESTART_OFFSET UNITYSDK_OFFSET(0xD97C770)
#define DG_TWEENING_DOTWEEN_REWINDALL_OFFSET UNITYSDK_OFFSET(0xD97D950)
#define DG_TWEENING_DOTWEEN_REWIND_OFFSET UNITYSDK_OFFSET(0xD954140)
#define DG_TWEENING_DOTWEEN_SEQUENCE_1_OFFSET UNITYSDK_OFFSET(0xD957290)
#define DG_TWEENING_DOTWEEN_SEQUENCE_OFFSET UNITYSDK_OFFSET(0xD97D870)
#define DG_TWEENING_DOTWEEN_SETTWEENSCAPACITY_OFFSET UNITYSDK_OFFSET(0xD97C2B0)
#define DG_TWEENING_DOTWEEN_SET_DEBUGSTORETARGETID_OFFSET UNITYSDK_OFFSET(0xD97C050)
#define DG_TWEENING_DOTWEEN_SET_ISQUITTING_OFFSET UNITYSDK_OFFSET(0xD96CBB0)
#define DG_TWEENING_DOTWEEN_SET_LOGBEHAVIOUR_OFFSET UNITYSDK_OFFSET(0xD97BC50)
#define DG_TWEENING_DOTWEEN_SHAKE_1_OFFSET UNITYSDK_OFFSET(0xD9553B0)
#define DG_TWEENING_DOTWEEN_SHAKE_2_OFFSET UNITYSDK_OFFSET(0xD97C8B0)
#define DG_TWEENING_DOTWEEN_SHAKE_OFFSET UNITYSDK_OFFSET(0xD954020)
#define DG_TWEENING_DOTWEEN_SMOOTHREWINDALL_OFFSET UNITYSDK_OFFSET(0xD97BCA0)
#define DG_TWEENING_DOTWEEN_SMOOTHREWIND_OFFSET UNITYSDK_OFFSET(0xD9589E0)
#define DG_TWEENING_DOTWEEN_TOALPHA_OFFSET UNITYSDK_OFFSET(0xD953D60)
#define DG_TWEENING_DOTWEEN_TOARRAY_OFFSET UNITYSDK_OFFSET(0xD97C330)
#define DG_TWEENING_DOTWEEN_TOAXIS_OFFSET UNITYSDK_OFFSET(0xD97E150)
#define DG_TWEENING_DOTWEEN_TOGGLEPAUSEALL_OFFSET UNITYSDK_OFFSET(0xD97DE70)
#define DG_TWEENING_DOTWEEN_TOGGLEPAUSE_OFFSET UNITYSDK_OFFSET(0xD956B90)
#define DG_TWEENING_DOTWEEN_TOTALACTIVESEQUENCES_OFFSET UNITYSDK_OFFSET(0xD97DF10)
#define DG_TWEENING_DOTWEEN_TOTALACTIVETWEENERS_OFFSET UNITYSDK_OFFSET(0xD97DEB0)
#define DG_TWEENING_DOTWEEN_TOTALACTIVETWEENS_OFFSET UNITYSDK_OFFSET(0xD97E1E0)
#define DG_TWEENING_DOTWEEN_TOTALPLAYINGTWEENS_OFFSET UNITYSDK_OFFSET(0xD97DEE0)
#define DG_TWEENING_DOTWEEN_TOTALTWEENSBYID_OFFSET UNITYSDK_OFFSET(0xD97D470)
#define DG_TWEENING_DOTWEEN_TO_10_OFFSET UNITYSDK_OFFSET(0xD97DB40)
#define DG_TWEENING_DOTWEEN_TO_11_OFFSET UNITYSDK_OFFSET(0xD97DBE0)
#define DG_TWEENING_DOTWEEN_TO_12_OFFSET UNITYSDK_OFFSET(0xD9585B0)
#define DG_TWEENING_DOTWEEN_TO_13_OFFSET UNITYSDK_OFFSET(0xD97DDD0)
#define DG_TWEENING_DOTWEEN_TO_14_OFFSET UNITYSDK_OFFSET(0xD952B50)
#define DG_TWEENING_DOTWEEN_TO_15_OFFSET UNITYSDK_OFFSET(0xD97DF80)
#define DG_TWEENING_DOTWEEN_TO_16_OFFSET UNITYSDK_OFFSET(0xD952D60)
#define DG_TWEENING_DOTWEEN_TO_1_OFFSET UNITYSDK_OFFSET(0xD9531A0)
#define DG_TWEENING_DOTWEEN_TO_2_OFFSET UNITYSDK_OFFSET(0xD97C7F0)
#define DG_TWEENING_DOTWEEN_TO_3_OFFSET UNITYSDK_OFFSET(0xD97C850)
#define DG_TWEENING_DOTWEEN_TO_4_OFFSET UNITYSDK_OFFSET(0xD952820)
#define DG_TWEENING_DOTWEEN_TO_5_OFFSET UNITYSDK_OFFSET(0xD953750)
#define DG_TWEENING_DOTWEEN_TO_6_OFFSET UNITYSDK_OFFSET(0xD97D5B0)
#define DG_TWEENING_DOTWEEN_TO_8_OFFSET UNITYSDK_OFFSET(0xD97D660)
#define DG_TWEENING_DOTWEEN_TO_9_OFFSET UNITYSDK_OFFSET(0xD953910)
#define DG_TWEENING_DOTWEEN_TO_OFFSET UNITYSDK_OFFSET(0xD953B80)
#define DG_TWEENING_DOTWEEN_TWEENSBYID_OFFSET UNITYSDK_OFFSET(0xD97C590)
#define DG_TWEENING_DOTWEEN_TWEENSBYTARGET_OFFSET UNITYSDK_OFFSET(0xD97BFD0)
#define DG_TWEENING_DOTWEEN_VALIDATE_OFFSET UNITYSDK_OFFSET(0xD97D440)
#define DG_TWEENING_DOTWEEN__CCTOR_OFFSET UNITYSDK_OFFSET(0xD97D9A0)
#define DG_TWEENING_DOTWEEN__CTOR_OFFSET UNITYSDK_OFFSET(0xD97C320)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTween_TypeDefinitionIndex = 58489;

	class DOTween : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_Version()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x4508, 2);
		}
		static ::System::Collections::Generic::List_1<::DG::Tweening::TweenCallback*>** StaticGet_GizmosDelegates()
		{
			return (::System::Collections::Generic::List_1<::DG::Tweening::TweenCallback*>**)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x4510, 2);
		}
		static ::DG::Tweening::Core::DOTweenComponent** StaticGet_instance()
		{
			return (::DG::Tweening::Core::DOTweenComponent**)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x4518, 2);
		}
		static ::System::Func_3<::UnityEngine::LogType, ::System::Object*, ::System::Boolean>** StaticGet_onWillLog()
		{
			return (::System::Func_3<::UnityEngine::LogType, ::System::Object*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x4520, 2);
		}
		static ::System::Boolean* StaticGet_defaultAutoKill()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x480, 1);
		}
		static ::System::Boolean* StaticGet_useSmoothDeltaTime()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x481, 1);
		}
		static ::System::Boolean* StaticGet_useSafeMode()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x482, 1);
		}
		static ::System::Boolean* StaticGet_defaultTimeScaleIndependent()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x483, 1);
		}
		static ::DG::Tweening::Core::Enums::RewindCallbackMode* StaticGet_rewindCallbackMode()
		{
			return (::DG::Tweening::Core::Enums::RewindCallbackMode*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x484, 1);
		}
		static ::DG::Tweening::UpdateType* StaticGet_defaultUpdateType()
		{
			return (::DG::Tweening::UpdateType*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x488, 1);
		}
		static ::System::Int32* StaticGet__isQuittingFrame()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x48C, 1);
		}
		static ::DG::Tweening::Core::SafeModeReport* StaticGet_safeModeReport()
		{
			return (::DG::Tweening::Core::SafeModeReport*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x490, 1);
		}
		static ::System::Single* StaticGet_defaultEaseOvershootOrAmplitude()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x4A0, 1);
		}
		static ::System::Boolean* StaticGet_defaultRecyclable()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x4A4, 1);
		}
		static ::System::Boolean* StaticGet_drawGizmos()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x4A5, 1);
		}
		static ::System::Boolean* StaticGet_debugMode()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x4A6, 1);
		}
		static ::System::Boolean* StaticGet_initialized()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x4A7, 1);
		}
		static ::DG::Tweening::LogBehaviour* StaticGet__logBehaviour()
		{
			return (::DG::Tweening::LogBehaviour*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x4A8, 1);
		}
		static ::DG::Tweening::LoopType* StaticGet_defaultLoopType()
		{
			return (::DG::Tweening::LoopType*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x4AC, 1);
		}
		static ::DG::Tweening::Ease* StaticGet_defaultEaseType()
		{
			return (::DG::Tweening::Ease*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x4B0, 1);
		}
		static ::System::Single* StaticGet_unscaledTimeScale()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x4B4, 1);
		}
		static ::System::Int32* StaticGet_maxActiveTweenersReached()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x4B8, 1);
		}
		static ::DG::Tweening::AutoPlay* StaticGet_defaultAutoPlay()
		{
			return (::DG::Tweening::AutoPlay*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x4BC, 1);
		}
		static ::DG::Tweening::Core::Enums::SafeModeLogBehaviour* StaticGet_safeModeLogBehaviour()
		{
			return (::DG::Tweening::Core::Enums::SafeModeLogBehaviour*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x4C0, 1);
		}
		static ::System::Int32* StaticGet_maxActiveSequencesReached()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x4C4, 1);
		}
		static ::System::Single* StaticGet_maxSmoothUnscaledTime()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x4C8, 1);
		}
		static ::System::Single* StaticGet_timeScale()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x4CC, 1);
		}
		static ::System::Single* StaticGet_defaultEasePeriod()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x4D0, 1);
		}
		static ::DG::Tweening::Core::Enums::NestedTweenFailureBehaviour* StaticGet_nestedTweenFailureBehaviour()
		{
			return (::DG::Tweening::Core::Enums::NestedTweenFailureBehaviour*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x4D4, 1);
		}
		static ::System::Boolean* StaticGet_showUnityEditorReport()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x4D8, 1);
		}
		static ::System::Boolean* StaticGet__fooDebugStoreTargetId()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x4D9, 1);
		}
		static ::System::Boolean* StaticGet__foo_isQuitting()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DOTween_TypeDefinitionIndex)->GetStaticField(0x4DA, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN__CCTOR_OFFSET))();
		}

		static ::DG::Tweening::IDOTweenInit* Init(::DG::Tweening::Core::DOTweenSettings* A2EE92131F221271, ::System::Nullable_1<::System::Boolean> EAF96273046DF9E3, ::System::Nullable_1<::System::Boolean> AEFF479A17EC5E65, ::System::Nullable_1<::DG::Tweening::LogBehaviour> B0D2361FA2EF2CDA)
		{
			return ((::DG::Tweening::IDOTweenInit*(*)(::DG::Tweening::Core::DOTweenSettings*, ::System::Nullable_1<::System::Boolean>, ::System::Nullable_1<::System::Boolean>, ::System::Nullable_1<::DG::Tweening::LogBehaviour>))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_INIT_OFFSET))(A2EE92131F221271, EAF96273046DF9E3, AEFF479A17EC5E65, B0D2361FA2EF2CDA);
		}

		static ::System::Int32 SmoothRewindAll()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_SMOOTHREWINDALL_OFFSET))();
		}

		static ::System::Int32 Kill(::System::Object* A729875DF9D84702, ::System::Object* F91819856C862CCF, ::System::Boolean A7AE62A0E5BF67B0)
		{
			return ((::System::Int32(*)(::System::Object*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_KILL_OFFSET))(A729875DF9D84702, F91819856C862CCF, A7AE62A0E5BF67B0);
		}

		static ::System::Void Clear(::System::Boolean AA72C4AE06A9E3C7)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_CLEAR_OFFSET))(AA72C4AE06A9E3C7);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>* To(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Color>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Color>* A52776E296E2EB85, ::UnityEngine::Color BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>*(*)(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Color>*, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Color>*, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TO_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::System::Int32 GotoAll(::System::Single F057CEE851D2D769, ::System::Boolean E1447BC698B8D392)
		{
			return ((::System::Int32(*)(::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_GOTOALL_OFFSET))(F057CEE851D2D769, E1447BC698B8D392);
		}

		static ::System::Int32 SmoothRewind(::System::Object* E293AC9E26CBC2AF)
		{
			return ((::System::Int32(*)(::System::Object*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_SMOOTHREWIND_OFFSET))(E293AC9E26CBC2AF);
		}

		static ::System::Void ClearCachedTweens()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_CLEARCACHEDTWEENS_OFFSET))();
		}

		static ::System::Int32 Play(::System::Object* A729875DF9D84702, ::System::Object* F91819856C862CCF)
		{
			return ((::System::Int32(*)(::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_PLAY_OFFSET))(A729875DF9D84702, F91819856C862CCF);
		}

		static ::System::Collections::Generic::List_1<::DG::Tweening::Tween*>* PausedTweens(::System::Collections::Generic::List_1<::DG::Tweening::Tween*>* B3E1C29B250D10EF)
		{
			return ((::System::Collections::Generic::List_1<::DG::Tweening::Tween*>*(*)(::System::Collections::Generic::List_1<::DG::Tweening::Tween*>*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_PAUSEDTWEENS_OFFSET))(B3E1C29B250D10EF);
		}

		static ::System::Collections::Generic::List_1<::DG::Tweening::Tween*>* TweensByTarget(::System::Object* A729875DF9D84702, ::System::Boolean F3C6173244DD89C5, ::System::Collections::Generic::List_1<::DG::Tweening::Tween*>* B3E1C29B250D10EF)
		{
			return ((::System::Collections::Generic::List_1<::DG::Tweening::Tween*>*(*)(::System::Object*, ::System::Boolean, ::System::Collections::Generic::List_1<::DG::Tweening::Tween*>*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TWEENSBYTARGET_OFFSET))(A729875DF9D84702, F3C6173244DD89C5, B3E1C29B250D10EF);
		}

		static ::System::Void set_debugStoreTargetId(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_SET_DEBUGSTORETARGETID_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void AutoInit()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_AUTOINIT_OFFSET))();
		}

		static ::System::Int32 PlayForward(::System::Object* A729875DF9D84702, ::System::Object* F91819856C862CCF)
		{
			return ((::System::Int32(*)(::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_PLAYFORWARD_OFFSET))(A729875DF9D84702, F91819856C862CCF);
		}

		static ::System::Void SetTweensCapacity(::System::Int32 EECB012B8F3D1CC4, ::System::Int32 AD011606C06A2EEE)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_SETTWEENSCAPACITY_OFFSET))(EECB012B8F3D1CC4, AD011606C06A2EEE);
		}

		static ::System::Boolean get_isQuitting()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_GET_ISQUITTING_OFFSET))();
		}

		static ::System::Int32 FlipAll()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_FLIPALL_OFFSET))();
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>* Punch(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Vector3>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Vector3>* A52776E296E2EB85, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single AFD5C6E23FE127FA, ::System::Int32 B5294AD83AF7C05D, ::System::Single AC842CFF12BFA411)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>*(*)(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Vector3>*, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_PUNCH_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, EB43923D60F530A4, AFD5C6E23FE127FA, B5294AD83AF7C05D, AC842CFF12BFA411);
		}

		static ::System::Collections::Generic::List_1<::DG::Tweening::Tween*>* TweensById(::System::Object* F91819856C862CCF, ::System::Boolean F3C6173244DD89C5, ::System::Collections::Generic::List_1<::DG::Tweening::Tween*>* B3E1C29B250D10EF)
		{
			return ((::System::Collections::Generic::List_1<::DG::Tweening::Tween*>*(*)(::System::Object*, ::System::Boolean, ::System::Collections::Generic::List_1<::DG::Tweening::Tween*>*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TWEENSBYID_OFFSET))(F91819856C862CCF, F3C6173244DD89C5, B3E1C29B250D10EF);
		}

		static ::System::Int32 RestartAll(::System::Boolean F9C3161D4ADD8DDF)
		{
			return ((::System::Int32(*)(::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_RESTARTALL_OFFSET))(F9C3161D4ADD8DDF);
		}

		static ::System::Int32 PlayBackwards(::System::Object* A729875DF9D84702, ::System::Object* F91819856C862CCF)
		{
			return ((::System::Int32(*)(::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_PLAYBACKWARDS_OFFSET))(A729875DF9D84702, F91819856C862CCF);
		}

		static ::System::Void set_logBehaviour(::DG::Tweening::LogBehaviour E195662459BB85EA)
		{
			return ((::System::Void(*)(::DG::Tweening::LogBehaviour))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_SET_LOGBEHAVIOUR_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int32 PlayAll()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_PLAYALL_OFFSET))();
		}

		static ::System::Boolean IsTweening(::System::Object* E293AC9E26CBC2AF, ::System::Boolean A2172DCA7A3B2AC4)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_ISTWEENING_OFFSET))(E293AC9E26CBC2AF, A2172DCA7A3B2AC4);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>* To_1(::DG::Tweening::Core::DOGetter_1<::System::Single>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::System::Single>* A52776E296E2EB85, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>*(*)(::DG::Tweening::Core::DOGetter_1<::System::Single>*, ::DG::Tweening::Core::DOSetter_1<::System::Single>*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TO_1_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::System::Int32 Restart(::System::Object* A729875DF9D84702, ::System::Object* F91819856C862CCF, ::System::Boolean F9C3161D4ADD8DDF, ::System::Single A3E91031E052252B)
		{
			return ((::System::Int32(*)(::System::Object*, ::System::Object*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_RESTART_OFFSET))(A729875DF9D84702, F91819856C862CCF, F9C3161D4ADD8DDF, A3E91031E052252B);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::UInt32, ::System::UInt32, ::DG::Tweening::Plugins::Options::UintOptions>* To_2(::DG::Tweening::Core::DOGetter_1<::System::UInt32>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::System::UInt32>* A52776E296E2EB85, ::System::UInt32 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::UInt32, ::System::UInt32, ::DG::Tweening::Plugins::Options::UintOptions>*(*)(::DG::Tweening::Core::DOGetter_1<::System::UInt32>*, ::DG::Tweening::Core::DOSetter_1<::System::UInt32>*, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TO_2_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::System::Int32 Restart_1(::System::Object* E293AC9E26CBC2AF, ::System::Boolean F9C3161D4ADD8DDF, ::System::Single A3E91031E052252B)
		{
			return ((::System::Int32(*)(::System::Object*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_RESTART_1_OFFSET))(E293AC9E26CBC2AF, F9C3161D4ADD8DDF, A3E91031E052252B);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::Int64, ::System::Int64, ::DG::Tweening::Plugins::Options::NoOptions>* To_3(::DG::Tweening::Core::DOGetter_1<::System::Int64>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::System::Int64>* A52776E296E2EB85, ::System::Int64 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Int64, ::System::Int64, ::DG::Tweening::Plugins::Options::NoOptions>*(*)(::DG::Tweening::Core::DOGetter_1<::System::Int64>*, ::DG::Tweening::Core::DOSetter_1<::System::Int64>*, ::System::Int64, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TO_3_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>* Shake(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Vector3>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Vector3>* A52776E296E2EB85, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::Vector3 A7ADB51C18CF93B4, ::System::Int32 B5294AD83AF7C05D, ::System::Single E9D215EDD9B3C871, ::System::Boolean F7E63B89059E72DB, ::DG::Tweening::ShakeRandomnessMode AA566D744B638D9A)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>*(*)(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Vector3>*, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Vector3>*, ::System::Single, ::UnityEngine::Vector3, ::System::Int32, ::System::Single, ::System::Boolean, ::DG::Tweening::ShakeRandomnessMode))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_SHAKE_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, AFD5C6E23FE127FA, A7ADB51C18CF93B4, B5294AD83AF7C05D, E9D215EDD9B3C871, F7E63B89059E72DB, AA566D744B638D9A);
		}

		static ::System::Int32 KillAll(::System::Boolean A7AE62A0E5BF67B0, ::Il2CppArray<::System::Object*>* B9F091870AAB6E3F)
		{
			return ((::System::Int32(*)(::System::Boolean, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_KILLALL_OFFSET))(A7AE62A0E5BF67B0, B9F091870AAB6E3F);
		}

		static ::System::Int32 Pause(::System::Object* E293AC9E26CBC2AF)
		{
			return ((::System::Int32(*)(::System::Object*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_PAUSE_OFFSET))(E293AC9E26CBC2AF);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* To_4(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Vector3>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Vector3>* A52776E296E2EB85, ::UnityEngine::Vector3 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Vector3>*, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TO_4_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::System::Int32 PlayForward_1(::System::Object* E293AC9E26CBC2AF)
		{
			return ((::System::Int32(*)(::System::Object*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_PLAYFORWARD_1_OFFSET))(E293AC9E26CBC2AF);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* To_5(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Vector2>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Vector2>* A52776E296E2EB85, ::UnityEngine::Vector2 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Vector2>*, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Vector2>*, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TO_5_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::System::Int32 Validate()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_VALIDATE_OFFSET))();
		}

		static ::System::Int32 TotalTweensById(::System::Object* F91819856C862CCF, ::System::Boolean F3C6173244DD89C5)
		{
			return ((::System::Int32(*)(::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TOTALTWEENSBYID_OFFSET))(F91819856C862CCF, F3C6173244DD89C5);
		}

		static ::System::Void set_isQuitting(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_SET_ISQUITTING_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void InitCheck()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_INITCHECK_OFFSET))();
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::Double, ::System::Double, ::DG::Tweening::Plugins::Options::NoOptions>* To_6(::DG::Tweening::Core::DOGetter_1<::System::Double>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::System::Double>* A52776E296E2EB85, ::System::Double BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Double, ::System::Double, ::DG::Tweening::Plugins::Options::NoOptions>*(*)(::DG::Tweening::Core::DOGetter_1<::System::Double>*, ::DG::Tweening::Core::DOSetter_1<::System::Double>*, ::System::Double, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TO_6_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::System::Void Clear_1(::System::Boolean AA72C4AE06A9E3C7, ::System::Boolean F1DD9E97C36C1DFA)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_CLEAR_1_OFFSET))(AA72C4AE06A9E3C7, F1DD9E97C36C1DFA);
		}

		static ::System::Int32 CompleteAndReturnKilledTot(::System::Object* A729875DF9D84702, ::System::Object* F91819856C862CCF)
		{
			return ((::System::Int32(*)(::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_COMPLETEANDRETURNKILLEDTOT_OFFSET))(A729875DF9D84702, F91819856C862CCF);
		}

		static ::System::Int32 Kill_1(::System::Object* E293AC9E26CBC2AF, ::System::Boolean A7AE62A0E5BF67B0)
		{
			return ((::System::Int32(*)(::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_KILL_1_OFFSET))(E293AC9E26CBC2AF, A7AE62A0E5BF67B0);
		}

		static ::System::Int32 CompleteAndReturnKilledTot_1(::System::Object* E293AC9E26CBC2AF)
		{
			return ((::System::Int32(*)(::System::Object*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_COMPLETEANDRETURNKILLEDTOT_1_OFFSET))(E293AC9E26CBC2AF);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::UInt64, ::System::UInt64, ::DG::Tweening::Plugins::Options::NoOptions>* To_8(::DG::Tweening::Core::DOGetter_1<::System::UInt64>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::System::UInt64>* A52776E296E2EB85, ::System::UInt64 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::UInt64, ::System::UInt64, ::DG::Tweening::Plugins::Options::NoOptions>*(*)(::DG::Tweening::Core::DOGetter_1<::System::UInt64>*, ::DG::Tweening::Core::DOSetter_1<::System::UInt64>*, ::System::UInt64, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TO_8_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::IDOTweenInit* Init_1(::System::Nullable_1<::System::Boolean> EAF96273046DF9E3, ::System::Nullable_1<::System::Boolean> AEFF479A17EC5E65, ::System::Nullable_1<::DG::Tweening::LogBehaviour> B0D2361FA2EF2CDA)
		{
			return ((::DG::Tweening::IDOTweenInit*(*)(::System::Nullable_1<::System::Boolean>, ::System::Nullable_1<::System::Boolean>, ::System::Nullable_1<::DG::Tweening::LogBehaviour>))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_INIT_1_OFFSET))(EAF96273046DF9E3, AEFF479A17EC5E65, B0D2361FA2EF2CDA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>* ToAlpha(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Color>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Color>* A52776E296E2EB85, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>*(*)(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Color>*, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Color>*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TOALPHA_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Sequence* Sequence(::System::Object* A729875DF9D84702)
		{
			return ((::DG::Tweening::Sequence*(*)(::System::Object*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_SEQUENCE_OFFSET))(A729875DF9D84702);
		}

		static ::System::Int32 Complete(::System::Object* E293AC9E26CBC2AF, ::System::Boolean AB7C5D11E554C18B)
		{
			return ((::System::Int32(*)(::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_COMPLETE_OFFSET))(E293AC9E26CBC2AF, AB7C5D11E554C18B);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Rect, ::UnityEngine::Rect, ::DG::Tweening::Plugins::Options::RectOptions>* To_9(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Rect>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Rect>* A52776E296E2EB85, ::UnityEngine::Rect BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Rect, ::UnityEngine::Rect, ::DG::Tweening::Plugins::Options::RectOptions>*(*)(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Rect>*, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Rect>*, ::UnityEngine::Rect, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TO_9_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Sequence* Sequence_1()
		{
			return ((::DG::Tweening::Sequence*(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_SEQUENCE_1_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::DG::Tweening::Tween*>* PlayingTweens(::System::Collections::Generic::List_1<::DG::Tweening::Tween*>* B3E1C29B250D10EF)
		{
			return ((::System::Collections::Generic::List_1<::DG::Tweening::Tween*>*(*)(::System::Collections::Generic::List_1<::DG::Tweening::Tween*>*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_PLAYINGTWEENS_OFFSET))(B3E1C29B250D10EF);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>* Shake_1(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Vector3>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Vector3>* A52776E296E2EB85, ::System::Single AFD5C6E23FE127FA, ::System::Single A7ADB51C18CF93B4, ::System::Int32 B5294AD83AF7C05D, ::System::Single E9D215EDD9B3C871, ::System::Boolean E0AE0C088AFD5F36, ::System::Boolean F7E63B89059E72DB, ::DG::Tweening::ShakeRandomnessMode AA566D744B638D9A)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>*(*)(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Vector3>*, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Vector3>*, ::System::Single, ::System::Single, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::DG::Tweening::ShakeRandomnessMode))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_SHAKE_1_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, AFD5C6E23FE127FA, A7ADB51C18CF93B4, B5294AD83AF7C05D, E9D215EDD9B3C871, E0AE0C088AFD5F36, F7E63B89059E72DB, AA566D744B638D9A);
		}

		static ::System::Int32 Goto(::System::Object* E293AC9E26CBC2AF, ::System::Single F057CEE851D2D769, ::System::Boolean E1447BC698B8D392)
		{
			return ((::System::Int32(*)(::System::Object*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_GOTO_OFFSET))(E293AC9E26CBC2AF, F057CEE851D2D769, E1447BC698B8D392);
		}

		static ::System::Int32 RewindAll(::System::Boolean F9C3161D4ADD8DDF)
		{
			return ((::System::Int32(*)(::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_REWINDALL_OFFSET))(F9C3161D4ADD8DDF);
		}

		static ::System::Int32 TogglePause(::System::Object* E293AC9E26CBC2AF)
		{
			return ((::System::Int32(*)(::System::Object*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TOGGLEPAUSE_OFFSET))(E293AC9E26CBC2AF);
		}

		static ::System::Int32 Flip(::System::Object* E293AC9E26CBC2AF)
		{
			return ((::System::Int32(*)(::System::Object*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_FLIP_OFFSET))(E293AC9E26CBC2AF);
		}

		static ::System::Int32 PlayForwardAll()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_PLAYFORWARDALL_OFFSET))();
		}

		static ::DG::Tweening::LogBehaviour get_logBehaviour()
		{
			return ((::DG::Tweening::LogBehaviour(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_GET_LOGBEHAVIOUR_OFFSET))();
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::String*, ::System::String*, ::DG::Tweening::Plugins::Options::StringOptions>* To_10(::DG::Tweening::Core::DOGetter_1<::System::String*>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::System::String*>* A52776E296E2EB85, ::System::String* BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::String*, ::System::String*, ::DG::Tweening::Plugins::Options::StringOptions>*(*)(::DG::Tweening::Core::DOGetter_1<::System::String*>*, ::DG::Tweening::Core::DOSetter_1<::System::String*>*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TO_10_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Tweener* To_11(::DG::Tweening::Core::DOGetter_1<::UnityEngine::RectOffset*>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::RectOffset*>* A52776E296E2EB85, ::UnityEngine::RectOffset* BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Tweener*(*)(::DG::Tweening::Core::DOGetter_1<::UnityEngine::RectOffset*>*, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::RectOffset*>*, ::UnityEngine::RectOffset*, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TO_11_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::System::Int32 CompleteAndReturnKilledTotExceptFor(::Il2CppArray<::System::Object*>* FB62353C979AC567)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_COMPLETEANDRETURNKILLEDTOTEXCEPTFOR_OFFSET))(FB62353C979AC567);
		}

		static ::System::Int32 CompleteAll(::System::Boolean AB7C5D11E554C18B)
		{
			return ((::System::Int32(*)(::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_COMPLETEALL_OFFSET))(AB7C5D11E554C18B);
		}

		static ::System::Boolean get_debugStoreTargetId()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_GET_DEBUGSTORETARGETID_OFFSET))();
		}

		static ::System::Int32 PlayBackwards_1(::System::Object* E293AC9E26CBC2AF)
		{
			return ((::System::Int32(*)(::System::Object*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_PLAYBACKWARDS_1_OFFSET))(E293AC9E26CBC2AF);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::DG::Tweening::Color2, ::DG::Tweening::Color2, ::DG::Tweening::Plugins::Options::ColorOptions>* To_12(::DG::Tweening::Core::DOGetter_1<::DG::Tweening::Color2>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::DG::Tweening::Color2>* A52776E296E2EB85, ::DG::Tweening::Color2 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::DG::Tweening::Color2, ::DG::Tweening::Color2, ::DG::Tweening::Plugins::Options::ColorOptions>*(*)(::DG::Tweening::Core::DOGetter_1<::DG::Tweening::Color2>*, ::DG::Tweening::Core::DOSetter_1<::DG::Tweening::Color2>*, ::DG::Tweening::Color2, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TO_12_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::System::Int32 KillAll_1(::System::Boolean A7AE62A0E5BF67B0)
		{
			return ((::System::Int32(*)(::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_KILLALL_1_OFFSET))(A7AE62A0E5BF67B0);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::Int32, ::System::Int32, ::DG::Tweening::Plugins::Options::NoOptions>* To_13(::DG::Tweening::Core::DOGetter_1<::System::Int32>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::System::Int32>* A52776E296E2EB85, ::System::Int32 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Int32, ::System::Int32, ::DG::Tweening::Plugins::Options::NoOptions>*(*)(::DG::Tweening::Core::DOGetter_1<::System::Int32>*, ::DG::Tweening::Core::DOSetter_1<::System::Int32>*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TO_13_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::System::Int32 PlayBackwardsAll()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_PLAYBACKWARDSALL_OFFSET))();
		}

		static ::System::Int32 TogglePauseAll()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TOGGLEPAUSEALL_OFFSET))();
		}

		static ::System::Int32 TotalActiveTweeners()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TOTALACTIVETWEENERS_OFFSET))();
		}

		static ::System::Int32 Play_1(::System::Object* E293AC9E26CBC2AF)
		{
			return ((::System::Int32(*)(::System::Object*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_PLAY_1_OFFSET))(E293AC9E26CBC2AF);
		}

		static ::System::Int32 TotalPlayingTweens()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TOTALPLAYINGTWEENS_OFFSET))();
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>* ToArray(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Vector3>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Vector3>* A52776E296E2EB85, ::Il2CppArray<::UnityEngine::Vector3>* FFD92AE1991FE8AE, ::Il2CppArray<::System::Single>* B94D13392805AC7C)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>*(*)(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Vector3>*, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TOARRAY_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, FFD92AE1991FE8AE, B94D13392805AC7C);
		}

		static ::System::Int32 TotalActiveSequences()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TOTALACTIVESEQUENCES_OFFSET))();
		}

		static ::System::Int32 PauseAll()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_PAUSEALL_OFFSET))();
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector4, ::UnityEngine::Vector4, ::DG::Tweening::Plugins::Options::VectorOptions>* To_14(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Vector4>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Vector4>* A52776E296E2EB85, ::UnityEngine::Vector4 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector4, ::UnityEngine::Vector4, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Vector4>*, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Vector4>*, ::UnityEngine::Vector4, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TO_14_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Tweener* To_15(::DG::Tweening::Core::DOSetter_1<::System::Single>* A52776E296E2EB85, ::System::Single EEEB0E5079AE240B, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Tweener*(*)(::DG::Tweening::Core::DOSetter_1<::System::Single>*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TO_15_OFFSET))(A52776E296E2EB85, EEEB0E5079AE240B, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::QuaternionOptions>* To_16(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Quaternion>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Quaternion>* A52776E296E2EB85, ::UnityEngine::Vector3 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::QuaternionOptions>*(*)(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Quaternion>*, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Quaternion>*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TO_16_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>* Shake_2(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Vector3>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Vector3>* A52776E296E2EB85, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::Vector3 A7ADB51C18CF93B4, ::System::Int32 B5294AD83AF7C05D, ::System::Single E9D215EDD9B3C871, ::System::Boolean E0AE0C088AFD5F36, ::System::Boolean A33E44AAC63EB7FC, ::System::Boolean F7E63B89059E72DB, ::DG::Tweening::ShakeRandomnessMode AA566D744B638D9A)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>*(*)(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Vector3>*, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Vector3>*, ::System::Single, ::UnityEngine::Vector3, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::DG::Tweening::ShakeRandomnessMode))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_SHAKE_2_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, AFD5C6E23FE127FA, A7ADB51C18CF93B4, B5294AD83AF7C05D, E9D215EDD9B3C871, E0AE0C088AFD5F36, A33E44AAC63EB7FC, F7E63B89059E72DB, AA566D744B638D9A);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* ToAxis(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Vector3>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Vector3>* A52776E296E2EB85, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::AxisConstraint B455C69667E7E13A)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Vector3>*, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Vector3>*, ::System::Single, ::System::Single, ::DG::Tweening::AxisConstraint))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TOAXIS_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, B455C69667E7E13A);
		}

		static ::System::Int32 CompleteAndReturnKilledTot_2()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_COMPLETEANDRETURNKILLEDTOT_2_OFFSET))();
		}

		static ::System::Int32 TotalActiveTweens()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_TOTALACTIVETWEENS_OFFSET))();
		}

		static ::System::Int32 Rewind(::System::Object* E293AC9E26CBC2AF, ::System::Boolean F9C3161D4ADD8DDF)
		{
			return ((::System::Int32(*)(::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_REWIND_OFFSET))(E293AC9E26CBC2AF, F9C3161D4ADD8DDF);
		}

		static ::System::Void ManualUpdate(::System::Single E137857F053F828C, ::System::Single AB2FAA02CDB9C4A6)
		{
			return ((::System::Void(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEEN_MANUALUPDATE_OFFSET))(E137857F053F828C, AB2FAA02CDB9C4A6);
		}
	};
}
