#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PBGECEOCAFK;

#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_DELAY___C__DISPLAYCLASS7_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1E2830)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_DELAY___C__DISPLAYCLASS7_1__EXECUTE_B__0_OFFSET UNITYSDK_OFFSET(0x1D1E2840)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSoundAction_Delay___c__DisplayClass7_1_TypeDefinitionIndex = 88679;

	template <typename T>
	class ConfigSoundAction_Delay___c__DisplayClass7_1 : public ::System::Object
	{
	public:
		::PBGECEOCAFK* copyContext; // 0x10
		::System::Object* CS___8__locals1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_DELAY___C__DISPLAYCLASS7_1__CTOR_OFFSET))(this);
		}

		::System::Void _Execute_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_DELAY___C__DISPLAYCLASS7_1__EXECUTE_B__0_OFFSET))(this);
		}
	};
}
