#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Input/InputManager_InputAction.h"

namespace System { class Object; }

#define MIHOYO_HYG_INPUT_INPUTMANAGER_FAKEVECTOR2ACTION_READVALUEASOBJECT_OFFSET UNITYSDK_OFFSET(0xCB6DD30)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_FAKEVECTOR2ACTION_SETVALUE_OFFSET UNITYSDK_OFFSET(0xCB6DC80)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_FAKEVECTOR2ACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xCB6DDF0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_FAKEVECTOR2ACTION___IFIXBASEPROXY_READVALUEASOBJECT_OFFSET UNITYSDK_OFFSET(0xCB6DE00)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int InputManager_FakeVector2Action_TypeDefinitionIndex = 15493;

	class InputManager_FakeVector2Action : public ::miHoYo::HYG::Input::InputManager_InputAction
	{
	public:
		::UnityEngine::Vector2 _value; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_FAKEVECTOR2ACTION__CTOR_OFFSET))(this);
		}

		::System::Void SetValue(::UnityEngine::Vector2 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_FAKEVECTOR2ACTION_SETVALUE_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Object* ReadValueAsObject()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_FAKEVECTOR2ACTION_READVALUEASOBJECT_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_ReadValueAsObject()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_FAKEVECTOR2ACTION___IFIXBASEPROXY_READVALUEASOBJECT_OFFSET))(this);
		}
	};
}
