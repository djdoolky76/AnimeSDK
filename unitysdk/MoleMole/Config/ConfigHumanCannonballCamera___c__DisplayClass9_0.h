#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHumanCannonballCamera; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA___C__DISPLAYCLASS9_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13661180)
#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA___C__DISPLAYCLASS9_0__RELOADFROMFILE_B__0_OFFSET UNITYSDK_OFFSET(0x13661190)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHumanCannonballCamera___c__DisplayClass9_0_TypeDefinitionIndex = 47856;

	class ConfigHumanCannonballCamera___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::System::Action_1<::MoleMole::Config::ConfigHumanCannonballCamera*>* __9__0; // 0x10
		::System::Action* complete; // 0x18
		::System::Int32 remaining; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA___C__DISPLAYCLASS9_0__CTOR_OFFSET))(this);
		}

		::System::Void _ReloadFromFile_b__0(::MoleMole::Config::ConfigHumanCannonballCamera* asset)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHumanCannonballCamera*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA___C__DISPLAYCLASS9_0__RELOADFROMFILE_B__0_OFFSET))(this, asset);
		}
	};
}
