#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/InputFramework/GamepadButtonId.h"
#include "unitysdk/miHoYo/HYG/InputFramework/GamepadStick.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine::InputSystem { class Gamepad; }
namespace UnityEngine::InputSystem { class InputDevice; }
namespace UnityEngine::InputSystem::Controls { class ButtonControl; }

#define F4100E5F795A59FD_AED8C511536665D0_OFFSET UNITYSDK_OFFSET(0xC491B90)
#define F4100E5F795A59FD_AF96C26471B2309C_OFFSET UNITYSDK_OFFSET(0xC4919B0)
#define F4100E5F795A59FD_F0AE3D0216535E9A_OFFSET UNITYSDK_OFFSET(0xC4916A0)
#define F4100E5F795A59FD_F12A7EBE26D0F443_OFFSET UNITYSDK_OFFSET(0xC491CE0)
#define F4100E5F795A59FD_F35FB368E5429AA0_OFFSET UNITYSDK_OFFSET(0xC491E60)
#define F4100E5F795A59FD_F603BA56DA3E3050_OFFSET UNITYSDK_OFFSET(0xC491B70)
#define F4100E5F795A59FD__CTOR_OFFSET UNITYSDK_OFFSET(0xC491690)

inline static constexpr unsigned int F4100E5F795A59FD_TypeDefinitionIndex = 13015;

class F4100E5F795A59FD : public ::System::Object
{
public:
	// static const ::System::String* FB32438BBF8297E4; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4100E5F795A59FD__CTOR_OFFSET))(this);
	}

	static ::UnityEngine::InputSystem::Controls::ButtonControl* F0AE3D0216535E9A(::UnityEngine::InputSystem::Gamepad* E319B5A18DFA48F2, ::miHoYo::HYG::InputFramework::GamepadButtonId B8A2CDB54B80A4B6)
	{
		return ((::UnityEngine::InputSystem::Controls::ButtonControl*(*)(::UnityEngine::InputSystem::Gamepad*, ::miHoYo::HYG::InputFramework::GamepadButtonId))((::PBYTE)hIl2Cpp + F4100E5F795A59FD_F0AE3D0216535E9A_OFFSET))(E319B5A18DFA48F2, B8A2CDB54B80A4B6);
	}

	static ::System::Boolean AF96C26471B2309C(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5)
	{
		return ((::System::Boolean(*)(::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + F4100E5F795A59FD_AF96C26471B2309C_OFFSET))(EB64A76F246F8DD5);
	}

	::System::Boolean F603BA56DA3E3050()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F4100E5F795A59FD_F603BA56DA3E3050_OFFSET))(this);
	}

	::UnityEngine::Vector2 F12A7EBE26D0F443(::miHoYo::HYG::InputFramework::GamepadStick A14BED80143F5B68)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::miHoYo::HYG::InputFramework::GamepadStick))((::PBYTE)hIl2Cpp + F4100E5F795A59FD_F12A7EBE26D0F443_OFFSET))(this, A14BED80143F5B68);
	}

	static ::UnityEngine::InputSystem::Gamepad* AED8C511536665D0()
	{
		return ((::UnityEngine::InputSystem::Gamepad*(*)())((::PBYTE)hIl2Cpp + F4100E5F795A59FD_AED8C511536665D0_OFFSET))();
	}

	::System::Boolean F35FB368E5429AA0(::miHoYo::HYG::InputFramework::GamepadButtonId B8A2CDB54B80A4B6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::InputFramework::GamepadButtonId))((::PBYTE)hIl2Cpp + F4100E5F795A59FD_F35FB368E5429AA0_OFFSET))(this, B8A2CDB54B80A4B6);
	}
};
