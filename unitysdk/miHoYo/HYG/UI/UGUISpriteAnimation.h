#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine::UI { class Image; }

#define MIHOYO_HYG_UI_UGUISPRITEANIMATION_AWAKE_OFFSET UNITYSDK_OFFSET(0xAA7F240)
#define MIHOYO_HYG_UI_UGUISPRITEANIMATION_CHECKEXT_OFFSET UNITYSDK_OFFSET(0xAA7F570)
#define MIHOYO_HYG_UI_UGUISPRITEANIMATION_GET_FRAMECOUNT_OFFSET UNITYSDK_OFFSET(0xAA7F0B0)
#define MIHOYO_HYG_UI_UGUISPRITEANIMATION_LOADSPRITE_OFFSET UNITYSDK_OFFSET(0xAA7F3E0)
#define MIHOYO_HYG_UI_UGUISPRITEANIMATION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xAA80500)
#define MIHOYO_HYG_UI_UGUISPRITEANIMATION_PAUSE_OFFSET UNITYSDK_OFFSET(0xAA7FCF0)
#define MIHOYO_HYG_UI_UGUISPRITEANIMATION_PLAYREVERSE_OFFSET UNITYSDK_OFFSET(0xAA7FD90)
#define MIHOYO_HYG_UI_UGUISPRITEANIMATION_PLAY_OFFSET UNITYSDK_OFFSET(0xAA7FAB0)
#define MIHOYO_HYG_UI_UGUISPRITEANIMATION_PREPARELIST_OFFSET UNITYSDK_OFFSET(0xAA7F0D0)
#define MIHOYO_HYG_UI_UGUISPRITEANIMATION_RESUME_OFFSET UNITYSDK_OFFSET(0xAA7F320)
#define MIHOYO_HYG_UI_UGUISPRITEANIMATION_REWIND_OFFSET UNITYSDK_OFFSET(0xAA7FB70)
#define MIHOYO_HYG_UI_UGUISPRITEANIMATION_SETSPRITEIMAGE_OFFSET UNITYSDK_OFFSET(0xAA80090)
#define MIHOYO_HYG_UI_UGUISPRITEANIMATION_SETSPRITE_OFFSET UNITYSDK_OFFSET(0xAA7F770)
#define MIHOYO_HYG_UI_UGUISPRITEANIMATION_START_OFFSET UNITYSDK_OFFSET(0xAA7F930)
#define MIHOYO_HYG_UI_UGUISPRITEANIMATION_STOP_OFFSET UNITYSDK_OFFSET(0xAA7FFE0)
#define MIHOYO_HYG_UI_UGUISPRITEANIMATION_UPDATE_OFFSET UNITYSDK_OFFSET(0xAA7FE30)
#define MIHOYO_HYG_UI_UGUISPRITEANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0xAA7F3C0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UGUISpriteAnimation_TypeDefinitionIndex = 3938;

	class UGUISpriteAnimation : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::UI::Image* ImageSource; // 0x20
		::System::Int32 mCurFrame; // 0x28
		::System::Single mDelta; // 0x2C
		::System::Single FPS; // 0x30
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::Sprite*>* SpriteFrames; // 0x38
		::System::Boolean _isPlaying; // 0x40
		::System::Boolean Foward; // 0x41
		::System::Boolean AutoPlay; // 0x42
		::System::Boolean Loop; // 0x43
		::System::Boolean fixedSpriteSize; // 0x44
		::System::Byte _padding1[0x3];
		::System::Action* _callback; // 0x48
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _handles; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UGUISPRITEANIMATION__CTOR_OFFSET))(this);
		}

		::System::Int32 get_FrameCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UGUISPRITEANIMATION_GET_FRAMECOUNT_OFFSET))(this);
		}

		::System::Void PrepareList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UGUISPRITEANIMATION_PREPARELIST_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UGUISPRITEANIMATION_AWAKE_OFFSET))(this);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UGUISPRITEANIMATION_RESUME_OFFSET))(this);
		}

		::UnityEngine::Sprite* LoadSprite(::System::String* F3750C4E81B54C2E)
		{
			return ((::UnityEngine::Sprite*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UGUISPRITEANIMATION_LOADSPRITE_OFFSET))(this, F3750C4E81B54C2E);
		}

		::System::String* CheckExt(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UGUISPRITEANIMATION_CHECKEXT_OFFSET))(this, F3750C4E81B54C2E);
		}

		::System::Void SetSprite(::System::Int32 B3851F917B499A71)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UGUISPRITEANIMATION_SETSPRITE_OFFSET))(this, B3851F917B499A71);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UGUISPRITEANIMATION_START_OFFSET))(this);
		}

		::System::Void Rewind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UGUISPRITEANIMATION_REWIND_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UGUISPRITEANIMATION_PAUSE_OFFSET))(this);
		}

		::System::Void PlayReverse()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UGUISPRITEANIMATION_PLAYREVERSE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UGUISPRITEANIMATION_UPDATE_OFFSET))(this);
		}

		::System::Void Play(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UGUISPRITEANIMATION_PLAY_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UGUISPRITEANIMATION_STOP_OFFSET))(this);
		}

		::System::Void SetSpriteImage(::System::Collections::Generic::List_1<::System::String*>* E5CD4A640A418B97)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UGUISPRITEANIMATION_SETSPRITEIMAGE_OFFSET))(this, E5CD4A640A418B97);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UGUISPRITEANIMATION_ONDESTROY_OFFSET))(this);
		}
	};
}
