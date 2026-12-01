#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/BigSceneMiscLogicSubSystem_StackedSwitch.h"

#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_TWOGROUPSVISIBILITY_SWITCH_OFFSET UNITYSDK_OFFSET(0x15A011E0)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_TWOGROUPSVISIBILITY__CTOR_OFFSET UNITYSDK_OFFSET(0x15A01360)

namespace MoleMole
{
	inline static constexpr unsigned int BigSceneMiscLogicSubSystem_TwoGroupsVisibility_TypeDefinitionIndex = 41109;

	class BigSceneMiscLogicSubSystem_TwoGroupsVisibility : public ::MoleMole::BigSceneMiscLogicSubSystem_StackedSwitch
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_TWOGROUPSVISIBILITY__CTOR_OFFSET))(this);
		}

		::System::Void Switch(::System::Boolean isOn)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_TWOGROUPSVISIBILITY_SWITCH_OFFSET))(this, isOn);
		}
	};
}
