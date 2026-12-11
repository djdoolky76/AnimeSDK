#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_UI_UIANIMATIONHELPER_AWAKE_OFFSET UNITYSDK_OFFSET(0xA1B9060)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_CLEAR_OFFSET UNITYSDK_OFFSET(0xA1B8750)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_FINDPLAYINGANIMAS_OFFSET UNITYSDK_OFFSET(0xA1B9420)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_INTERNALPLAY_OFFSET UNITYSDK_OFFSET(0xA1B8C80)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA1BA7E0)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA1B89F0)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_PLAYENTER_OFFSET UNITYSDK_OFFSET(0xA1BA3F0)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_PLAYEXIT_OFFSET UNITYSDK_OFFSET(0xA1B9AA0)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_PLAY_OFFSET UNITYSDK_OFFSET(0xA1B92C0)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_STOPANIMATION_OFFSET UNITYSDK_OFFSET(0xA1B8A90)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER_UPDATE_OFFSET UNITYSDK_OFFSET(0xA1B9C40)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0xA1B8610)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIAnimationHelper_TypeDefinitionIndex = 24098;

	class UIAnimationHelper : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* allAnimas; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* _playingAnimas; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* _playAnimas; // 0x30
		::System::Boolean _isInFindPlayingAnimas; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_CLEAR_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_ONDISABLE_OFFSET))(this);
		}

		::System::Void InternalPlay(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_INTERNALPLAY_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_AWAKE_OFFSET))(this);
		}

		::System::Boolean Play(::System::String* A43C32ECE0889298, ::System::Action* B3D271288425E9AB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_PLAY_OFFSET))(this, A43C32ECE0889298, B3D271288425E9AB);
		}

		::System::Boolean PlayExit(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_PLAYEXIT_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_UPDATE_OFFSET))(this);
		}

		::System::Boolean PlayEnter(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_PLAYENTER_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void StopAnimation(::System::Boolean A30722B6F09A8C1E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_STOPANIMATION_OFFSET))(this, A30722B6F09A8C1E);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean FindPlayingAnimas(::System::Func_2<::System::Object*, ::System::Boolean>* FF8DCE8D2D6AE950)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Func_2<::System::Object*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER_FINDPLAYINGANIMAS_OFFSET))(this, FF8DCE8D2D6AE950);
		}
	};
}
