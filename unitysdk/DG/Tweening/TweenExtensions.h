#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening { class Tween; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class YieldInstruction; }

#define DG_TWEENING_TWEENEXTENSIONS_COMPLETEDLOOPS_OFFSET UNITYSDK_OFFSET(0xD97F570)
#define DG_TWEENING_TWEENEXTENSIONS_COMPLETE_1_OFFSET UNITYSDK_OFFSET(0xD97F330)
#define DG_TWEENING_TWEENEXTENSIONS_COMPLETE_OFFSET UNITYSDK_OFFSET(0xD94F370)
#define DG_TWEENING_TWEENEXTENSIONS_DELAY_OFFSET UNITYSDK_OFFSET(0xD97ECB0)
#define DG_TWEENING_TWEENEXTENSIONS_DOGOTO_OFFSET UNITYSDK_OFFSET(0xD97E450)
#define DG_TWEENING_TWEENEXTENSIONS_DURATION_OFFSET UNITYSDK_OFFSET(0xD97FE30)
#define DG_TWEENING_TWEENEXTENSIONS_ELAPSEDDELAY_OFFSET UNITYSDK_OFFSET(0xD97EA20)
#define DG_TWEENING_TWEENEXTENSIONS_ELAPSEDDIRECTIONALPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xD951C10)
#define DG_TWEENING_TWEENEXTENSIONS_ELAPSEDPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xD95FBA0)
#define DG_TWEENING_TWEENEXTENSIONS_ELAPSED_OFFSET UNITYSDK_OFFSET(0xD97F4E0)
#define DG_TWEENING_TWEENEXTENSIONS_FLIP_OFFSET UNITYSDK_OFFSET(0xD97E930)
#define DG_TWEENING_TWEENEXTENSIONS_FORCEINIT_OFFSET UNITYSDK_OFFSET(0xD97FAD0)
#define DG_TWEENING_TWEENEXTENSIONS_GOTOWAYPOINT_OFFSET UNITYSDK_OFFSET(0xD980060)
#define DG_TWEENING_TWEENEXTENSIONS_GOTOWITHCALLBACKS_OFFSET UNITYSDK_OFFSET(0xD97E440)
#define DG_TWEENING_TWEENEXTENSIONS_GOTO_OFFSET UNITYSDK_OFFSET(0xD951CD0)
#define DG_TWEENING_TWEENEXTENSIONS_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xD980690)
#define DG_TWEENING_TWEENEXTENSIONS_ISBACKWARDS_OFFSET UNITYSDK_OFFSET(0xD9806A0)
#define DG_TWEENING_TWEENEXTENSIONS_ISCOMPLETE_OFFSET UNITYSDK_OFFSET(0xD97F6B0)
#define DG_TWEENING_TWEENEXTENSIONS_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xD97EED0)
#define DG_TWEENING_TWEENEXTENSIONS_ISLOOPINGOREXECUTINGBACKWARDS_OFFSET UNITYSDK_OFFSET(0xD9805F0)
#define DG_TWEENING_TWEENEXTENSIONS_ISPLAYING_OFFSET UNITYSDK_OFFSET(0xD980580)
#define DG_TWEENING_TWEENEXTENSIONS_KILL_OFFSET UNITYSDK_OFFSET(0xD97F8E0)
#define DG_TWEENING_TWEENEXTENSIONS_LOOPS_OFFSET UNITYSDK_OFFSET(0xD97EB70)
#define DG_TWEENING_TWEENEXTENSIONS_MANUALUPDATE_OFFSET UNITYSDK_OFFSET(0xD97E800)
#define DG_TWEENING_TWEENEXTENSIONS_PATHGETDRAWPOINTS_OFFSET UNITYSDK_OFFSET(0xD97FEC0)
#define DG_TWEENING_TWEENEXTENSIONS_PATHGETPOINT_OFFSET UNITYSDK_OFFSET(0xD97F010)
#define DG_TWEENING_TWEENEXTENSIONS_PATHLENGTH_OFFSET UNITYSDK_OFFSET(0xD97ED10)
#define DG_TWEENING_TWEENEXTENSIONS_PLAYBACKWARDS_OFFSET UNITYSDK_OFFSET(0xD951B20)
#define DG_TWEENING_TWEENEXTENSIONS_PLAYFORWARD_OFFSET UNITYSDK_OFFSET(0xD97EA80)
#define DG_TWEENING_TWEENEXTENSIONS_RESTART_OFFSET UNITYSDK_OFFSET(0xD97F720)
#define DG_TWEENING_TWEENEXTENSIONS_REWIND_OFFSET UNITYSDK_OFFSET(0xD94F380)
#define DG_TWEENING_TWEENEXTENSIONS_SMOOTHREWIND_OFFSET UNITYSDK_OFFSET(0xD97F240)
#define DG_TWEENING_TWEENEXTENSIONS_TOGGLEPAUSE_OFFSET UNITYSDK_OFFSET(0xD97FC50)
#define DG_TWEENING_TWEENEXTENSIONS_WAITFORCOMPLETION_OFFSET UNITYSDK_OFFSET(0xD97EBE0)
#define DG_TWEENING_TWEENEXTENSIONS_WAITFORELAPSEDLOOPS_OFFSET UNITYSDK_OFFSET(0xD9804A0)
#define DG_TWEENING_TWEENEXTENSIONS_WAITFORKILL_OFFSET UNITYSDK_OFFSET(0xD97F5E0)
#define DG_TWEENING_TWEENEXTENSIONS_WAITFORPOSITION_OFFSET UNITYSDK_OFFSET(0xD97E350)
#define DG_TWEENING_TWEENEXTENSIONS_WAITFORREWIND_OFFSET UNITYSDK_OFFSET(0xD97E730)
#define DG_TWEENING_TWEENEXTENSIONS_WAITFORSTART_OFFSET UNITYSDK_OFFSET(0xD97EF40)

namespace DG::Tweening
{
	inline static constexpr unsigned int TweenExtensions_TypeDefinitionIndex = 58490;

	class TweenExtensions : public ::System::Object
	{
	public:
		static ::UnityEngine::YieldInstruction* WaitForPosition(::DG::Tweening::Tween* E3528DD04464D710, ::System::Single E9B0D312D0999C8E)
		{
			return ((::UnityEngine::YieldInstruction*(*)(::DG::Tweening::Tween*, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_WAITFORPOSITION_OFFSET))(E3528DD04464D710, E9B0D312D0999C8E);
		}

		static ::System::Void GotoWithCallbacks(::DG::Tweening::Tween* E3528DD04464D710, ::System::Single F057CEE851D2D769, ::System::Boolean E1447BC698B8D392)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_GOTOWITHCALLBACKS_OFFSET))(E3528DD04464D710, F057CEE851D2D769, E1447BC698B8D392);
		}

		static ::UnityEngine::YieldInstruction* WaitForRewind(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::UnityEngine::YieldInstruction*(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_WAITFORREWIND_OFFSET))(E3528DD04464D710);
		}

		static ::System::Void ManualUpdate(::DG::Tweening::Tween* E3528DD04464D710, ::System::Single E137857F053F828C, ::System::Single AB2FAA02CDB9C4A6)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_MANUALUPDATE_OFFSET))(E3528DD04464D710, E137857F053F828C, AB2FAA02CDB9C4A6);
		}

		static ::System::Single ElapsedPercentage(::DG::Tweening::Tween* E3528DD04464D710, ::System::Boolean A3C36B2272C3D646)
		{
			return ((::System::Single(*)(::DG::Tweening::Tween*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_ELAPSEDPERCENTAGE_OFFSET))(E3528DD04464D710, A3C36B2272C3D646);
		}

		static ::System::Void Flip(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_FLIP_OFFSET))(E3528DD04464D710);
		}

		static ::System::Void Rewind(::DG::Tweening::Tween* E3528DD04464D710, ::System::Boolean F9C3161D4ADD8DDF)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_REWIND_OFFSET))(E3528DD04464D710, F9C3161D4ADD8DDF);
		}

		static ::System::Single ElapsedDelay(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Single(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_ELAPSEDDELAY_OFFSET))(E3528DD04464D710);
		}

		static ::System::Void PlayForward(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_PLAYFORWARD_OFFSET))(E3528DD04464D710);
		}

		static ::System::Int32 Loops(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Int32(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_LOOPS_OFFSET))(E3528DD04464D710);
		}

		static ::UnityEngine::YieldInstruction* WaitForCompletion(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::UnityEngine::YieldInstruction*(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_WAITFORCOMPLETION_OFFSET))(E3528DD04464D710);
		}

		static ::System::Single Delay(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Single(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_DELAY_OFFSET))(E3528DD04464D710);
		}

		static ::System::Single PathLength(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Single(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_PATHLENGTH_OFFSET))(E3528DD04464D710);
		}

		static ::System::Boolean IsInitialized(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_ISINITIALIZED_OFFSET))(E3528DD04464D710);
		}

		static ::UnityEngine::Coroutine* WaitForStart(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::UnityEngine::Coroutine*(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_WAITFORSTART_OFFSET))(E3528DD04464D710);
		}

		static ::UnityEngine::Vector3 PathGetPoint(::DG::Tweening::Tween* E3528DD04464D710, ::System::Single E5699BBE9E316EB0)
		{
			return ((::UnityEngine::Vector3(*)(::DG::Tweening::Tween*, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_PATHGETPOINT_OFFSET))(E3528DD04464D710, E5699BBE9E316EB0);
		}

		static ::System::Void SmoothRewind(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_SMOOTHREWIND_OFFSET))(E3528DD04464D710);
		}

		static ::System::Void Complete(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_COMPLETE_OFFSET))(E3528DD04464D710);
		}

		static ::System::Single Elapsed(::DG::Tweening::Tween* E3528DD04464D710, ::System::Boolean A3C36B2272C3D646)
		{
			return ((::System::Single(*)(::DG::Tweening::Tween*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_ELAPSED_OFFSET))(E3528DD04464D710, A3C36B2272C3D646);
		}

		static ::System::Int32 CompletedLoops(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Int32(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_COMPLETEDLOOPS_OFFSET))(E3528DD04464D710);
		}

		static ::UnityEngine::YieldInstruction* WaitForKill(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::UnityEngine::YieldInstruction*(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_WAITFORKILL_OFFSET))(E3528DD04464D710);
		}

		static ::System::Boolean IsComplete(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_ISCOMPLETE_OFFSET))(E3528DD04464D710);
		}

		static ::System::Void Restart(::DG::Tweening::Tween* E3528DD04464D710, ::System::Boolean F9C3161D4ADD8DDF, ::System::Single A3E91031E052252B)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_RESTART_OFFSET))(E3528DD04464D710, F9C3161D4ADD8DDF, A3E91031E052252B);
		}

		static ::System::Void Kill(::DG::Tweening::Tween* E3528DD04464D710, ::System::Boolean A7AE62A0E5BF67B0)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_KILL_OFFSET))(E3528DD04464D710, A7AE62A0E5BF67B0);
		}

		static ::System::Void ForceInit(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_FORCEINIT_OFFSET))(E3528DD04464D710);
		}

		static ::System::Void PlayBackwards(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_PLAYBACKWARDS_OFFSET))(E3528DD04464D710);
		}

		static ::System::Void TogglePause(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_TOGGLEPAUSE_OFFSET))(E3528DD04464D710);
		}

		static ::System::Single Duration(::DG::Tweening::Tween* E3528DD04464D710, ::System::Boolean A3C36B2272C3D646)
		{
			return ((::System::Single(*)(::DG::Tweening::Tween*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_DURATION_OFFSET))(E3528DD04464D710, A3C36B2272C3D646);
		}

		static ::Il2CppArray<::UnityEngine::Vector3>* PathGetDrawPoints(::DG::Tweening::Tween* E3528DD04464D710, ::System::Int32 AD8CB379240C4EF7)
		{
			return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::DG::Tweening::Tween*, ::System::Int32))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_PATHGETDRAWPOINTS_OFFSET))(E3528DD04464D710, AD8CB379240C4EF7);
		}

		static ::System::Void GotoWaypoint(::DG::Tweening::Tween* E3528DD04464D710, ::System::Int32 AEA203DBA583A6A0, ::System::Boolean E1447BC698B8D392)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_GOTOWAYPOINT_OFFSET))(E3528DD04464D710, AEA203DBA583A6A0, E1447BC698B8D392);
		}

		static ::System::Void DoGoto(::DG::Tweening::Tween* E3528DD04464D710, ::System::Single F057CEE851D2D769, ::System::Boolean E1447BC698B8D392, ::System::Boolean AB7C5D11E554C18B)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_DOGOTO_OFFSET))(E3528DD04464D710, F057CEE851D2D769, E1447BC698B8D392, AB7C5D11E554C18B);
		}

		static ::UnityEngine::YieldInstruction* WaitForElapsedLoops(::DG::Tweening::Tween* E3528DD04464D710, ::System::Int32 BB5155DD856E58A6)
		{
			return ((::UnityEngine::YieldInstruction*(*)(::DG::Tweening::Tween*, ::System::Int32))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_WAITFORELAPSEDLOOPS_OFFSET))(E3528DD04464D710, BB5155DD856E58A6);
		}

		static ::System::Boolean IsPlaying(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_ISPLAYING_OFFSET))(E3528DD04464D710);
		}

		static ::System::Single ElapsedDirectionalPercentage(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Single(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_ELAPSEDDIRECTIONALPERCENTAGE_OFFSET))(E3528DD04464D710);
		}

		static ::System::Void Goto(::DG::Tweening::Tween* E3528DD04464D710, ::System::Single F057CEE851D2D769, ::System::Boolean E1447BC698B8D392)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_GOTO_OFFSET))(E3528DD04464D710, F057CEE851D2D769, E1447BC698B8D392);
		}

		static ::System::Boolean IsLoopingOrExecutingBackwards(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_ISLOOPINGOREXECUTINGBACKWARDS_OFFSET))(E3528DD04464D710);
		}

		static ::System::Boolean IsActive(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_ISACTIVE_OFFSET))(E3528DD04464D710);
		}

		static ::System::Boolean IsBackwards(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_ISBACKWARDS_OFFSET))(E3528DD04464D710);
		}

		static ::System::Void Complete_1(::DG::Tweening::Tween* E3528DD04464D710, ::System::Boolean AB7C5D11E554C18B)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENEXTENSIONS_COMPLETE_1_OFFSET))(E3528DD04464D710, AB7C5D11E554C18B);
		}
	};
}
