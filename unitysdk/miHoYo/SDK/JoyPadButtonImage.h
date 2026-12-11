#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class Sprite; }

#define MIHOYO_SDK_JOYPADBUTTONIMAGE_AWAKE_OFFSET UNITYSDK_OFFSET(0x13F0A830)
#define MIHOYO_SDK_JOYPADBUTTONIMAGE_GETSPRITE_OFFSET UNITYSDK_OFFSET(0x13F0A660)
#define MIHOYO_SDK_JOYPADBUTTONIMAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x13F0A8F0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int JoyPadButtonImage_TypeDefinitionIndex = 44302;

	class JoyPadButtonImage : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Sprite* PS4Sprite; // 0x20
		::UnityEngine::Sprite* XBoxSprite; // 0x28
		::UnityEngine::Sprite* PS5Sprite; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JOYPADBUTTONIMAGE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Sprite* GetSprite(::System::String* FD84F2FAD9776C4F)
		{
			return ((::UnityEngine::Sprite*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JOYPADBUTTONIMAGE_GETSPRITE_OFFSET))(this, FD84F2FAD9776C4F);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_JOYPADBUTTONIMAGE_AWAKE_OFFSET))(this);
		}
	};
}
