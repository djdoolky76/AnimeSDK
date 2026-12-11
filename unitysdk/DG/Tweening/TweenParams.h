#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Ease.h"
#include "unitysdk/DG/Tweening/LoopType.h"
#include "unitysdk/DG/Tweening/UpdateType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

namespace DG::Tweening { class EaseFunction; }
namespace DG::Tweening { class TweenCallback; }
namespace DG::Tweening { template <typename T> class TweenCallback_1; }
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define DG_TWEENING_TWEENPARAMS_CLEAR_OFFSET UNITYSDK_OFFSET(0xD97A6A0)
#define DG_TWEENING_TWEENPARAMS_ONCOMPLETE_OFFSET UNITYSDK_OFFSET(0xD97A420)
#define DG_TWEENING_TWEENPARAMS_ONKILL_OFFSET UNITYSDK_OFFSET(0xD97A510)
#define DG_TWEENING_TWEENPARAMS_ONPLAY_OFFSET UNITYSDK_OFFSET(0xD97A590)
#define DG_TWEENING_TWEENPARAMS_ONREWIND_OFFSET UNITYSDK_OFFSET(0xD97A9B0)
#define DG_TWEENING_TWEENPARAMS_ONSTART_OFFSET UNITYSDK_OFFSET(0xD97A580)
#define DG_TWEENING_TWEENPARAMS_ONSTEPCOMPLETE_OFFSET UNITYSDK_OFFSET(0xD97A980)
#define DG_TWEENING_TWEENPARAMS_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xD97A950)
#define DG_TWEENING_TWEENPARAMS_ONWAYPOINTCHANGE_OFFSET UNITYSDK_OFFSET(0xD97A550)
#define DG_TWEENING_TWEENPARAMS_SETAUTOKILL_OFFSET UNITYSDK_OFFSET(0xD97A430)
#define DG_TWEENING_TWEENPARAMS_SETDELAY_OFFSET UNITYSDK_OFFSET(0xD97A570)
#define DG_TWEENING_TWEENPARAMS_SETEASE_1_OFFSET UNITYSDK_OFFSET(0xD97A520)
#define DG_TWEENING_TWEENPARAMS_SETEASE_2_OFFSET UNITYSDK_OFFSET(0xD97A5A0)
#define DG_TWEENING_TWEENPARAMS_SETEASE_OFFSET UNITYSDK_OFFSET(0xD97A440)
#define DG_TWEENING_TWEENPARAMS_SETID_1_OFFSET UNITYSDK_OFFSET(0xD97A560)
#define DG_TWEENING_TWEENPARAMS_SETID_2_OFFSET UNITYSDK_OFFSET(0xD97A9A0)
#define DG_TWEENING_TWEENPARAMS_SETID_OFFSET UNITYSDK_OFFSET(0xD97A540)
#define DG_TWEENING_TWEENPARAMS_SETLOOPS_OFFSET UNITYSDK_OFFSET(0xD97A630)
#define DG_TWEENING_TWEENPARAMS_SETRECYCLABLE_OFFSET UNITYSDK_OFFSET(0xD97A620)
#define DG_TWEENING_TWEENPARAMS_SETRELATIVE_OFFSET UNITYSDK_OFFSET(0xD97A970)
#define DG_TWEENING_TWEENPARAMS_SETSPEEDBASED_OFFSET UNITYSDK_OFFSET(0xD97A610)
#define DG_TWEENING_TWEENPARAMS_SETTARGET_OFFSET UNITYSDK_OFFSET(0xD97A960)
#define DG_TWEENING_TWEENPARAMS_SETUPDATE_1_OFFSET UNITYSDK_OFFSET(0xD97A990)
#define DG_TWEENING_TWEENPARAMS_SETUPDATE_OFFSET UNITYSDK_OFFSET(0xD97A4D0)
#define DG_TWEENING_TWEENPARAMS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD97A770)
#define DG_TWEENING_TWEENPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0xD97A880)

namespace DG::Tweening
{
	inline static constexpr unsigned int TweenParams_TypeDefinitionIndex = 58479;

	class TweenParams : public ::System::Object
	{
	public:
		static ::DG::Tweening::TweenParams** StaticGet_Params()
		{
			return (::DG::Tweening::TweenParams**)Il2CppClass::FromTypeDefinitionIndex(TweenParams_TypeDefinitionIndex)->GetStaticField(0xAD18, 2);
		}
		::DG::Tweening::TweenCallback* onStart; // 0x10
		::DG::Tweening::TweenCallback_1<::System::Int32>* onWaypointChange; // 0x18
		::DG::Tweening::TweenCallback* onKill; // 0x20
		::DG::Tweening::TweenCallback* onUpdate; // 0x28
		::System::String* stringId; // 0x30
		::DG::Tweening::TweenCallback* onRewind; // 0x38
		::System::Object* id; // 0x40
		::DG::Tweening::EaseFunction* customEase; // 0x48
		::DG::Tweening::TweenCallback* onPlay; // 0x50
		::DG::Tweening::TweenCallback* onComplete; // 0x58
		::DG::Tweening::TweenCallback* onStepComplete; // 0x60
		::System::Object* target; // 0x68
		::System::Boolean isRelative; // 0x70
		::System::Boolean isRecyclable; // 0x71
		::System::Byte _padding0[0x2];
		::DG::Tweening::LoopType loopType; // 0x74
		::System::Boolean autoKill; // 0x78
		::System::Boolean isSpeedBased; // 0x79
		::System::Boolean isIndependentUpdate; // 0x7A
		::System::Byte _padding1[0x1];
		::System::Int32 intId; // 0x7C
		::System::Single easeOvershootOrAmplitude; // 0x80
		::System::Single easePeriod; // 0x84
		::System::Int32 loops; // 0x88
		::System::Single delay; // 0x8C
		::DG::Tweening::UpdateType updateType; // 0x90
		::DG::Tweening::Ease easeType; // 0x94

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS__CTOR_OFFSET))(this);
		}

		::DG::Tweening::TweenParams* OnComplete(::DG::Tweening::TweenCallback* B68FE63E3C4511BA)
		{
			return ((::DG::Tweening::TweenParams*(*)(::PVOID, ::DG::Tweening::TweenCallback*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS_ONCOMPLETE_OFFSET))(this, B68FE63E3C4511BA);
		}

		::DG::Tweening::TweenParams* SetAutoKill(::System::Boolean A43FBEBB30EC8E45)
		{
			return ((::DG::Tweening::TweenParams*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS_SETAUTOKILL_OFFSET))(this, A43FBEBB30EC8E45);
		}

		::DG::Tweening::TweenParams* SetEase(::DG::Tweening::Ease F70215200B51D233, ::System::Nullable_1<::System::Single> E2DFB658368C800F, ::System::Nullable_1<::System::Single> FADEAD14D278D499)
		{
			return ((::DG::Tweening::TweenParams*(*)(::PVOID, ::DG::Tweening::Ease, ::System::Nullable_1<::System::Single>, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS_SETEASE_OFFSET))(this, F70215200B51D233, E2DFB658368C800F, FADEAD14D278D499);
		}

		::DG::Tweening::TweenParams* SetUpdate(::System::Boolean E15DD4A51E737866)
		{
			return ((::DG::Tweening::TweenParams*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS_SETUPDATE_OFFSET))(this, E15DD4A51E737866);
		}

		::DG::Tweening::TweenParams* OnKill(::DG::Tweening::TweenCallback* B68FE63E3C4511BA)
		{
			return ((::DG::Tweening::TweenParams*(*)(::PVOID, ::DG::Tweening::TweenCallback*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS_ONKILL_OFFSET))(this, B68FE63E3C4511BA);
		}

		::DG::Tweening::TweenParams* SetEase_1(::DG::Tweening::EaseFunction* B31BBA60ABB08266)
		{
			return ((::DG::Tweening::TweenParams*(*)(::PVOID, ::DG::Tweening::EaseFunction*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS_SETEASE_1_OFFSET))(this, B31BBA60ABB08266);
		}

		::DG::Tweening::TweenParams* SetId(::System::Object* A17269A26729E48A)
		{
			return ((::DG::Tweening::TweenParams*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS_SETID_OFFSET))(this, A17269A26729E48A);
		}

		::DG::Tweening::TweenParams* OnWaypointChange(::DG::Tweening::TweenCallback_1<::System::Int32>* B68FE63E3C4511BA)
		{
			return ((::DG::Tweening::TweenParams*(*)(::PVOID, ::DG::Tweening::TweenCallback_1<::System::Int32>*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS_ONWAYPOINTCHANGE_OFFSET))(this, B68FE63E3C4511BA);
		}

		::DG::Tweening::TweenParams* SetId_1(::System::String* AB93BA34DD5F4E6E)
		{
			return ((::DG::Tweening::TweenParams*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS_SETID_1_OFFSET))(this, AB93BA34DD5F4E6E);
		}

		::DG::Tweening::TweenParams* SetDelay(::System::Single E88D248FCFA01754)
		{
			return ((::DG::Tweening::TweenParams*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS_SETDELAY_OFFSET))(this, E88D248FCFA01754);
		}

		::DG::Tweening::TweenParams* OnStart(::DG::Tweening::TweenCallback* B68FE63E3C4511BA)
		{
			return ((::DG::Tweening::TweenParams*(*)(::PVOID, ::DG::Tweening::TweenCallback*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS_ONSTART_OFFSET))(this, B68FE63E3C4511BA);
		}

		::DG::Tweening::TweenParams* OnPlay(::DG::Tweening::TweenCallback* B68FE63E3C4511BA)
		{
			return ((::DG::Tweening::TweenParams*(*)(::PVOID, ::DG::Tweening::TweenCallback*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS_ONPLAY_OFFSET))(this, B68FE63E3C4511BA);
		}

		::DG::Tweening::TweenParams* SetEase_2(::UnityEngine::AnimationCurve* E01423031AF44D58)
		{
			return ((::DG::Tweening::TweenParams*(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS_SETEASE_2_OFFSET))(this, E01423031AF44D58);
		}

		::DG::Tweening::TweenParams* SetSpeedBased(::System::Boolean BF35ECF5F8774BB2)
		{
			return ((::DG::Tweening::TweenParams*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS_SETSPEEDBASED_OFFSET))(this, BF35ECF5F8774BB2);
		}

		::DG::Tweening::TweenParams* SetRecyclable(::System::Boolean EF73E630109B9073)
		{
			return ((::DG::Tweening::TweenParams*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS_SETRECYCLABLE_OFFSET))(this, EF73E630109B9073);
		}

		::DG::Tweening::TweenParams* SetLoops(::System::Int32 B334A56A1D0A3266, ::System::Nullable_1<::DG::Tweening::LoopType> E942B4416F5C9A76)
		{
			return ((::DG::Tweening::TweenParams*(*)(::PVOID, ::System::Int32, ::System::Nullable_1<::DG::Tweening::LoopType>))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS_SETLOOPS_OFFSET))(this, B334A56A1D0A3266, E942B4416F5C9A76);
		}

		::DG::Tweening::TweenParams* Clear()
		{
			return ((::DG::Tweening::TweenParams*(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS_CLEAR_OFFSET))(this);
		}

		::DG::Tweening::TweenParams* OnUpdate(::DG::Tweening::TweenCallback* B68FE63E3C4511BA)
		{
			return ((::DG::Tweening::TweenParams*(*)(::PVOID, ::DG::Tweening::TweenCallback*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS_ONUPDATE_OFFSET))(this, B68FE63E3C4511BA);
		}

		::DG::Tweening::TweenParams* SetTarget(::System::Object* A729875DF9D84702)
		{
			return ((::DG::Tweening::TweenParams*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS_SETTARGET_OFFSET))(this, A729875DF9D84702);
		}

		::DG::Tweening::TweenParams* SetRelative(::System::Boolean E50773BBCBFBF472)
		{
			return ((::DG::Tweening::TweenParams*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS_SETRELATIVE_OFFSET))(this, E50773BBCBFBF472);
		}

		::DG::Tweening::TweenParams* OnStepComplete(::DG::Tweening::TweenCallback* B68FE63E3C4511BA)
		{
			return ((::DG::Tweening::TweenParams*(*)(::PVOID, ::DG::Tweening::TweenCallback*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS_ONSTEPCOMPLETE_OFFSET))(this, B68FE63E3C4511BA);
		}

		::DG::Tweening::TweenParams* SetUpdate_1(::DG::Tweening::UpdateType EF51B54C6CA8213B, ::System::Boolean E15DD4A51E737866)
		{
			return ((::DG::Tweening::TweenParams*(*)(::PVOID, ::DG::Tweening::UpdateType, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS_SETUPDATE_1_OFFSET))(this, EF51B54C6CA8213B, E15DD4A51E737866);
		}

		::DG::Tweening::TweenParams* SetId_2(::System::Int32 BD54BA57F9286411)
		{
			return ((::DG::Tweening::TweenParams*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS_SETID_2_OFFSET))(this, BD54BA57F9286411);
		}

		::DG::Tweening::TweenParams* OnRewind(::DG::Tweening::TweenCallback* B68FE63E3C4511BA)
		{
			return ((::DG::Tweening::TweenParams*(*)(::PVOID, ::DG::Tweening::TweenCallback*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENPARAMS_ONREWIND_OFFSET))(this, B68FE63E3C4511BA);
		}
	};
}
