#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UI/UIAnimationHelper_UIAnimationType.h"

namespace DG::Tweening { class DOTweenAnimation; }
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Object; }
namespace miHoYo::HYG::UI { class UIAnimationHelper; }

#define MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_CLEAR_OFFSET UNITYSDK_OFFSET(0xA1B8950)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_ENDPLAYING_OFFSET UNITYSDK_OFFSET(0xA1BB2D0)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_GETANIMANAME_OFFSET UNITYSDK_OFFSET(0xA1BA880)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_GETDURATION_OFFSET UNITYSDK_OFFSET(0xA1BAA30)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_ISPLAYING_OFFSET UNITYSDK_OFFSET(0xA1B9E80)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_PLAYANIMATION_OFFSET UNITYSDK_OFFSET(0xA1BAC80)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_PLAYDTANIMA_OFFSET UNITYSDK_OFFSET(0xA1BAEC0)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_PLAY_OFFSET UNITYSDK_OFFSET(0xA1B8E30)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_REWIND_OFFSET UNITYSDK_OFFSET(0xA1BA590)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_SAMPLETOLASTFRAME_OFFSET UNITYSDK_OFFSET(0xA1BB0B0)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_SETHELPER_OFFSET UNITYSDK_OFFSET(0xA1B9210)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_STOPANIMATION_OFFSET UNITYSDK_OFFSET(0xA1BB3A0)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_STOPDTANIMA_OFFSET UNITYSDK_OFFSET(0xA1BB460)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_STOP_OFFSET UNITYSDK_OFFSET(0xA1B9FC0)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT__CTOR_OFFSET UNITYSDK_OFFSET(0xA1BB530)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT__PLAYDTANIMA_B__16_0_OFFSET UNITYSDK_OFFSET(0xA1BB540)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIAnimationHelper_UIAnimaVariant_TypeDefinitionIndex = 24095;

	class UIAnimationHelper_UIAnimaVariant : public ::System::Object
	{
	public:
		::miHoYo::HYG::UI::UIAnimationHelper* _helper; // 0x10
		::System::Action* _callback; // 0x18
		::UnityEngine::Object* root; // 0x20
		::UnityEngine::Animation* animation; // 0x28
		::System::String* clipName; // 0x30
		::DG::Tweening::DOTweenAnimation* dtAnima; // 0x38
		::System::String* animaName; // 0x40
		::miHoYo::HYG::UI::UIAnimationHelper_UIAnimationType uiAnimationType; // 0x48
		::System::Boolean _isPlaying; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT__CTOR_OFFSET))(this);
		}

		::System::Boolean IsPlaying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_ISPLAYING_OFFSET))(this);
		}

		::System::Void SetHelper(::miHoYo::HYG::UI::UIAnimationHelper* B6083584C20B48D2)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::UIAnimationHelper*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_SETHELPER_OFFSET))(this, B6083584C20B48D2);
		}

		::System::String* GetAnimaName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_GETANIMANAME_OFFSET))(this);
		}

		::System::Single GetDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_GETDURATION_OFFSET))(this);
		}

		::System::Void Play(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_PLAY_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Boolean PlayAnimation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_PLAYANIMATION_OFFSET))(this);
		}

		::System::Void SampleToLastFrame()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_SAMPLETOLASTFRAME_OFFSET))(this);
		}

		::System::Boolean PlayDTAnima()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_PLAYDTANIMA_OFFSET))(this);
		}

		::System::Void EndPlaying()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_ENDPLAYING_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_STOP_OFFSET))(this);
		}

		::System::Void Rewind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_REWIND_OFFSET))(this);
		}

		::System::Void StopAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_STOPANIMATION_OFFSET))(this);
		}

		::System::Void StopDTAnima()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_STOPDTANIMA_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT_CLEAR_OFFSET))(this);
		}

		::System::Void _PlayDTAnima_b__16_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_UIANIMAVARIANT__PLAYDTANIMA_B__16_0_OFFSET))(this);
		}
	};
}
