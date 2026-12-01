#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Core/Enums/SpecialStartupMode.h"
#include "unitysdk/DG/Tweening/Core/Enums/UpdateMode.h"
#include "unitysdk/DG/Tweening/Core/ABSSequentiable.h"
#include "unitysdk/DG/Tweening/Ease.h"
#include "unitysdk/DG/Tweening/LoopType.h"
#include "unitysdk/DG/Tweening/UpdateType.h"

namespace DG::Tweening { class EaseFunction; }
namespace DG::Tweening { class Sequence; }
namespace DG::Tweening { class TweenCallback; }
namespace DG::Tweening { template <typename T> class TweenCallback_1; }
namespace System { class Object; }
namespace System { class Type; }

#define DG_TWEENING_TWEEN_DOGOTO_OFFSET UNITYSDK_OFFSET(0x214C4030)
#define DG_TWEENING_TWEEN_GET_FULLPOSITION_OFFSET UNITYSDK_OFFSET(0x214C3B20)
#define DG_TWEENING_TWEEN_ONTWEENCALLBACK_OFFSET UNITYSDK_OFFSET(0x214C4340)
#define DG_TWEENING_TWEEN_RESET_OFFSET UNITYSDK_OFFSET(0x214C3F60)
#define DG_TWEENING_TWEEN_SET_FULLPOSITION_OFFSET UNITYSDK_OFFSET(0x214C3D00)
#define DG_TWEENING_TWEEN_UPDATEDELAY_OFFSET UNITYSDK_OFFSET(0x214C4020)
#define DG_TWEENING_TWEEN__CTOR_OFFSET UNITYSDK_OFFSET(0x214C44E0)

namespace DG::Tweening
{
	inline static constexpr unsigned int Tween_TypeDefinitionIndex = 28871;

	class Tween : public ::DG::Tweening::Core::ABSSequentiable
	{
	public:
		::System::Type* typeofT2; // 0x28
		::DG::Tweening::Sequence* sequenceParent; // 0x30
		::System::Type* typeofTPlugOptions; // 0x38
		::DG::Tweening::TweenCallback* onPlay; // 0x40
		::DG::Tweening::EaseFunction* customEase; // 0x48
		::DG::Tweening::TweenCallback* onUpdate; // 0x50
		::DG::Tweening::TweenCallback_1<::System::Int32>* onWaypointChange; // 0x58
		::System::Object* target; // 0x60
		::DG::Tweening::TweenCallback* onStepComplete; // 0x68
		::DG::Tweening::TweenCallback* onRewind; // 0x70
		::DG::Tweening::TweenCallback* onKill; // 0x78
		::System::Object* id; // 0x80
		::DG::Tweening::TweenCallback* onComplete; // 0x88
		::System::Type* typeofT1; // 0x90
		::DG::Tweening::TweenCallback* onPause; // 0x98
		::System::Boolean isIndependentUpdate; // 0xA0
		::System::Boolean isRecyclable; // 0xA1
		::System::Boolean isPlaying; // 0xA2
		::System::Boolean autoKill; // 0xA3
		::System::Int32 loops; // 0xA4
		::System::Single fullDuration; // 0xA8
		::System::Boolean startupDone; // 0xAC
		::System::Boolean isBackwards; // 0xAD
		::System::Boolean active; // 0xAE
		::System::Boolean isComplete; // 0xAF
		::System::Single timeScale; // 0xB0
		::DG::Tweening::UpdateType updateType; // 0xB4
		::System::Single duration; // 0xB8
		::System::Int32 activeId; // 0xBC
		::System::Boolean isBlendable; // 0xC0
		::System::Boolean isSpeedBased; // 0xC1
		::System::Boolean playedOnce; // 0xC2
		::System::Boolean creationLocked; // 0xC3
		::System::Single easePeriod; // 0xC4
		::System::Int32 completedLoops; // 0xC8
		::DG::Tweening::Ease easeType; // 0xCC
		::System::Single position; // 0xD0
		::DG::Tweening::LoopType loopType; // 0xD4
		::System::Single delay; // 0xD8
		::System::Boolean isFrom; // 0xDC
		::System::Boolean isRelative; // 0xDD
		::System::Boolean isSequenced; // 0xDE
		::System::Boolean delayComplete; // 0xDF
		::System::Int32 miscInt; // 0xE0
		::DG::Tweening::Core::Enums::SpecialStartupMode specialStartupMode; // 0xE4
		::System::Single elapsedDelay; // 0xE8
		::System::Single easeOvershootOrAmplitude; // 0xEC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEEN__CTOR_OFFSET))(this);
		}

		::System::Single get_fullPosition()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEEN_GET_FULLPOSITION_OFFSET))(this);
		}

		::System::Void set_fullPosition(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEEN_SET_FULLPOSITION_OFFSET))(this, value);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEEN_RESET_OFFSET))(this);
		}

		::System::Single UpdateDelay(::System::Single elapsed)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEEN_UPDATEDELAY_OFFSET))(this, elapsed);
		}

		static ::System::Boolean DoGoto(::DG::Tweening::Tween* t, ::System::Single toPosition, ::System::Int32 toCompletedLoops, ::DG::Tweening::Core::Enums::UpdateMode updateMode)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Tween*, ::System::Single, ::System::Int32, ::DG::Tweening::Core::Enums::UpdateMode))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEEN_DOGOTO_OFFSET))(t, toPosition, toCompletedLoops, updateMode);
		}

		static ::System::Boolean OnTweenCallback(::DG::Tweening::TweenCallback* callback)
		{
			return ((::System::Boolean(*)(::DG::Tweening::TweenCallback*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEEN_ONTWEENCALLBACK_OFFSET))(callback);
		}
	};
}
