#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace miHoYo::HYG::Tutorial { class FocusStableData; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSSIMPLEFOLLOW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD20F6A0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSSIMPLEFOLLOW_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD20F930)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSSIMPLEFOLLOW_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD20F300)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSSIMPLEFOLLOW_ONTUTORIALUIELEMENTDEACTIVE_OFFSET UNITYSDK_OFFSET(0xD20F520)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSSIMPLEFOLLOW_SETCHECKFOCUSSTABLE_OFFSET UNITYSDK_OFFSET(0xD20F0D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSSIMPLEFOLLOW_SETDATA_OFFSET UNITYSDK_OFFSET(0xD20F180)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSSIMPLEFOLLOW_SETFOCUSACTIVE_OFFSET UNITYSDK_OFFSET(0xD20F7E0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSSIMPLEFOLLOW_SETFOLLOW_OFFSET UNITYSDK_OFFSET(0xD20FA70)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSSIMPLEFOLLOW_UPDATE_OFFSET UNITYSDK_OFFSET(0xD20FB30)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSSIMPLEFOLLOW__CTOR_OFFSET UNITYSDK_OFFSET(0xD20F050)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialFocusSimpleFollow_TypeDefinitionIndex = 17649;

	class TutorialFocusSimpleFollow : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::RectTransform* target; // 0x20
		::UnityEngine::GameObject* targetGameObject; // 0x28
		::UnityEngine::RectTransform* focusTransform; // 0x30
		::UnityEngine::GameObject* focusGameObject; // 0x38
		::System::Boolean follow; // 0x40
		::System::Boolean followPos; // 0x41
		::System::Boolean followSize; // 0x42
		::System::Byte _padding0[0x1];
		::System::UInt32 tutorialKey; // 0x44
		::System::Boolean checkFocusStable; // 0x48
		::System::Byte _padding1[0x7];
		::miHoYo::HYG::Tutorial::FocusStableData* focusStableData; // 0x50
		::UnityEngine::Vector2 framePosOffset; // 0x58
		::UnityEngine::Vector2 frameSizeOffset; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSSIMPLEFOLLOW__CTOR_OFFSET))(this);
		}

		::System::Void SetCheckFocusStable(::System::Boolean A089E941B327391D, ::miHoYo::HYG::Tutorial::FocusStableData* BF6F96DB0F57374A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::Tutorial::FocusStableData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSSIMPLEFOLLOW_SETCHECKFOCUSSTABLE_OFFSET))(this, A089E941B327391D, BF6F96DB0F57374A);
		}

		::System::Void SetData(::System::UInt32 B55F3996699535CC, ::UnityEngine::RectTransform* B0697103C62A4A41, ::UnityEngine::Vector3 E362512702DDAE0A, ::UnityEngine::Vector3 EDDC22F249FE6867)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::RectTransform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSSIMPLEFOLLOW_SETDATA_OFFSET))(this, B55F3996699535CC, B0697103C62A4A41, E362512702DDAE0A, EDDC22F249FE6867);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSSIMPLEFOLLOW_ONENABLE_OFFSET))(this);
		}

		::System::Void OnTutorialUIElementDeactive(::System::Object* E03BCDB8D79ECB04)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSSIMPLEFOLLOW_ONTUTORIALUIELEMENTDEACTIVE_OFFSET))(this, E03BCDB8D79ECB04);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSSIMPLEFOLLOW_ONDESTROY_OFFSET))(this);
		}

		::System::Void SetFocusActive(::System::Boolean A28AE8E25EF04884)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSSIMPLEFOLLOW_SETFOCUSACTIVE_OFFSET))(this, A28AE8E25EF04884);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSSIMPLEFOLLOW_ONDISABLE_OFFSET))(this);
		}

		::System::Void SetFollow(::System::Boolean EDD78507AAA4D48E, ::System::Boolean E1BE909FD6C2845D, ::System::Boolean FCA4ABED0B65C751)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSSIMPLEFOLLOW_SETFOLLOW_OFFSET))(this, EDD78507AAA4D48E, E1BE909FD6C2845D, FCA4ABED0B65C751);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSSIMPLEFOLLOW_UPDATE_OFFSET))(this);
		}
	};
}
