#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/MouseButton.h"

#define MOLEMOLE_CONFIG_MOUSEINPUTCODESETTING__CTOR_OFFSET UNITYSDK_OFFSET(0x1D170FF0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int MouseInputCodeSetting_TypeDefinitionIndex = 89517;

	class MouseInputCodeSetting : public ::System::Object
	{
	public:
		::UnityEngine::InputSystem::LowLevel::MouseButton MouseCode; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MOUSEINPUTCODESETTING__CTOR_OFFSET))(this);
		}
	};
}
