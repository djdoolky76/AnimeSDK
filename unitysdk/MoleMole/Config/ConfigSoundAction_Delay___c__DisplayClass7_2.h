#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PBGECEOCAFK;

#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_DELAY___C__DISPLAYCLASS7_2__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1E2A20)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_DELAY___C__DISPLAYCLASS7_2__EXECUTE_B__1_OFFSET UNITYSDK_OFFSET(0x1D1E2A30)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSoundAction_Delay___c__DisplayClass7_2_TypeDefinitionIndex = 88680;

	template <typename T1, typename T2>
	class ConfigSoundAction_Delay___c__DisplayClass7_2 : public ::System::Object
	{
	public:
		::PBGECEOCAFK* copyContext; // 0x10
		::System::Object* CS___8__locals2; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_DELAY___C__DISPLAYCLASS7_2__CTOR_OFFSET))(this);
		}

		::System::Void _Execute_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_DELAY___C__DISPLAYCLASS7_2__EXECUTE_B__1_OFFSET))(this);
		}
	};
}
