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
namespace System { class String; }
namespace System { class Type; }

#define DG_TWEENING_TWEEN_DOGOTO_OFFSET UNITYSDK_OFFSET(0xD94D040)
#define DG_TWEENING_TWEEN_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0xD982B40)
#define DG_TWEENING_TWEEN_GET_FULLPOSITION_OFFSET UNITYSDK_OFFSET(0xD982AC0)
#define DG_TWEENING_TWEEN_GET_HASLOOPS_OFFSET UNITYSDK_OFFSET(0xD975440)
#define DG_TWEENING_TWEEN_GET_ISRELATIVE_OFFSET UNITYSDK_OFFSET(0xD982A80)
#define DG_TWEENING_TWEEN_GET_PLAYEDONCE_OFFSET UNITYSDK_OFFSET(0xD982A60)
#define DG_TWEENING_TWEEN_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xD982A90)
#define DG_TWEENING_TWEEN_ONTWEENCALLBACK_1_OFFSET UNITYSDK_OFFSET(0xD94CCC0)
#define DG_TWEENING_TWEEN_RESET_OFFSET UNITYSDK_OFFSET(0xD974570)
#define DG_TWEENING_TWEEN_SET_ACTIVE_OFFSET UNITYSDK_OFFSET(0xD982AB0)
#define DG_TWEENING_TWEEN_SET_FULLPOSITION_OFFSET UNITYSDK_OFFSET(0xD982A40)
#define DG_TWEENING_TWEEN_SET_ISRELATIVE_OFFSET UNITYSDK_OFFSET(0xD982A70)
#define DG_TWEENING_TWEEN_SET_PLAYEDONCE_OFFSET UNITYSDK_OFFSET(0xD982A50)
#define DG_TWEENING_TWEEN_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xD982AA0)
#define DG_TWEENING_TWEEN_UPDATEDELAY_OFFSET UNITYSDK_OFFSET(0xD982B50)
#define DG_TWEENING_TWEEN__CTOR_OFFSET UNITYSDK_OFFSET(0xD975460)

namespace DG::Tweening
{
	inline static constexpr unsigned int Tween_TypeDefinitionIndex = 58497;

	class Tween : public ::DG::Tweening::Core::ABSSequentiable
	{
	public:
		::DG::Tweening::TweenCallback* onUpdate; // 0x28
		::System::Object* target; // 0x30
		::DG::Tweening::TweenCallback_1<::System::Int32>* onWaypointChange; // 0x38
		::DG::Tweening::TweenCallback* onRewind; // 0x40
		::DG::Tweening::TweenCallback* onComplete; // 0x48
		::DG::Tweening::TweenCallback* onPlay; // 0x50
		::DG::Tweening::Sequence* sequenceParent; // 0x58
		::System::Type* typeofT2; // 0x60
		::DG::Tweening::EaseFunction* customEase; // 0x68
		::System::String* debugTargetId; // 0x70
		::System::Type* typeofT1; // 0x78
		::DG::Tweening::TweenCallback* onStepComplete; // 0x80
		::DG::Tweening::TweenCallback* onKill; // 0x88
		::DG::Tweening::TweenCallback* onPause; // 0x90
		::System::Object* id; // 0x98
		::System::Type* typeofTPlugOptions; // 0xA0
		::System::String* stringId; // 0xA8
		::System::Int32 activeId; // 0xB0
		::System::Boolean isSpeedBased; // 0xB4
		::System::Boolean isBlendable; // 0xB5
		::System::Boolean isPlaying; // 0xB6
		::System::Boolean isSequenced; // 0xB7
		::DG::Tweening::LoopType loopType; // 0xB8
		::DG::Tweening::Ease easeType; // 0xBC
		::DG::Tweening::UpdateType updateType; // 0xC0
		::System::Int32 loops; // 0xC4
		::System::Single duration; // 0xC8
		::System::Int32 intId; // 0xCC
		::System::Int32 miscInt; // 0xD0
		::DG::Tweening::Core::Enums::SpecialStartupMode specialStartupMode; // 0xD4
		::System::Boolean _active_k__BackingField; // 0xD8
		::System::Boolean isInverted; // 0xD9
		::System::Boolean creationLocked; // 0xDA
		::System::Boolean autoKill; // 0xDB
		::System::Int32 completedLoops; // 0xDC
		::System::Single easeOvershootOrAmplitude; // 0xE0
		::System::Single easePeriod; // 0xE4
		::System::Single elapsedDelay; // 0xE8
		::System::Single _position_k__BackingField; // 0xEC
		::System::Boolean delayComplete; // 0xF0
		::System::Boolean isBackwards; // 0xF1
		::System::Boolean isComplete; // 0xF2
		::System::Boolean isIndependentUpdate; // 0xF3
		::System::Boolean isRecyclable; // 0xF4
		::System::Boolean isFrom; // 0xF5
		::System::Boolean _playedOnce_k__BackingField; // 0xF6
		::System::Boolean _isRelative_k__BackingField; // 0xF7
		::System::Boolean startupDone; // 0xF8
		::System::Byte _padding0[0x3];
		::System::Single fullDuration; // 0xFC
		::System::Single delay; // 0x100
		::System::Single timeScale; // 0x104

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEEN__CTOR_OFFSET))(this);
		}

		::System::Void set_fullPosition(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEEN_SET_FULLPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_playedOnce(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEEN_SET_PLAYEDONCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_playedOnce()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEEN_GET_PLAYEDONCE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEEN_RESET_OFFSET))(this);
		}

		::System::Void set_isRelative(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEEN_SET_ISRELATIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_isRelative()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEEN_GET_ISRELATIVE_OFFSET))(this);
		}

		::System::Single get_position()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEEN_GET_POSITION_OFFSET))(this);
		}

		::System::Void set_position(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEEN_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_active(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEEN_SET_ACTIVE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean DoGoto(::DG::Tweening::Tween* E3528DD04464D710, ::System::Single B1A25253880D9613, ::System::Int32 F2B0778601819AC3, ::DG::Tweening::Core::Enums::UpdateMode E655967083B38AF9)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Tween*, ::System::Single, ::System::Int32, ::DG::Tweening::Core::Enums::UpdateMode))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEEN_DOGOTO_OFFSET))(E3528DD04464D710, B1A25253880D9613, F2B0778601819AC3, E655967083B38AF9);
		}

		static ::System::Boolean OnTweenCallback_1(::DG::Tweening::TweenCallback* B3D271288425E9AB, ::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::DG::Tweening::TweenCallback*, ::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEEN_ONTWEENCALLBACK_1_OFFSET))(B3D271288425E9AB, E3528DD04464D710);
		}

		::System::Single get_fullPosition()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEEN_GET_FULLPOSITION_OFFSET))(this);
		}

		::System::Boolean get_active()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEEN_GET_ACTIVE_OFFSET))(this);
		}

		::System::Boolean get_hasLoops()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEEN_GET_HASLOOPS_OFFSET))(this);
		}

		::System::Single UpdateDelay(::System::Single E5287A500EB71D9D)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEEN_UPDATEDELAY_OFFSET))(this, E5287A500EB71D9D);
		}
	};
}
