#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHumanCannonCamera; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONCAMERA___C__DISPLAYCLASS8_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1D88E290)
#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONCAMERA___C__DISPLAYCLASS8_0__RELOADFROMFILE_B__0_OFFSET UNITYSDK_OFFSET(0x1D88E2A0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHumanCannonCamera___c__DisplayClass8_0_TypeDefinitionIndex = 73954;

	class ConfigHumanCannonCamera___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::System::Action* complete; // 0x10
		::System::Action_1<::MoleMole::Config::ConfigHumanCannonCamera*>* __9__0; // 0x18
		::System::Int32 inLoadingRef; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONCAMERA___C__DISPLAYCLASS8_0__CTOR_OFFSET))(this);
		}

		::System::Void _ReloadFromFile_b__0(::MoleMole::Config::ConfigHumanCannonCamera* config)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHumanCannonCamera*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONCAMERA___C__DISPLAYCLASS8_0__RELOADFROMFILE_B__0_OFFSET))(this, config);
		}
	};
}
