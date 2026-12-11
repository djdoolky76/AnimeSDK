#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEKEYBOARDDRIVER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xB483EF0)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEKEYBOARDDRIVER_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0xB4843F0)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEKEYBOARDDRIVER_ONAPPLICATIONQUIT_OFFSET UNITYSDK_OFFSET(0xB484570)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEKEYBOARDDRIVER_UPDATE_OFFSET UNITYSDK_OFFSET(0xB484490)
#define MIHOYO_HYG_SOFTKEYBOARD_NATIVEKEYBOARDDRIVER__CTOR_OFFSET UNITYSDK_OFFSET(0xB483ED0)

namespace miHoYo::HYG::SoftKeyboard
{
	inline static constexpr unsigned int NativeKeyboardDriver_TypeDefinitionIndex = 7509;

	class NativeKeyboardDriver : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean _mousePressed; // 0x20
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector2 _mousePressPos; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEKEYBOARDDRIVER__CTOR_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEKEYBOARDDRIVER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void OnApplicationFocus(::System::Boolean F9D6CE950BDD2FC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEKEYBOARDDRIVER_ONAPPLICATIONFOCUS_OFFSET))(this, F9D6CE950BDD2FC4);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEKEYBOARDDRIVER_UPDATE_OFFSET))(this);
		}

		::System::Void OnApplicationQuit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTKEYBOARD_NATIVEKEYBOARDDRIVER_ONAPPLICATIONQUIT_OFFSET))(this);
		}
	};
}
