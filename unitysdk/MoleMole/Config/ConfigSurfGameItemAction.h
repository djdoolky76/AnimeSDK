#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JADAJOCMMJB;

#define MOLEMOLE_CONFIG_CONFIGSURFGAMEITEMACTION_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x1AB1D7B0)
#define MOLEMOLE_CONFIG_CONFIGSURFGAMEITEMACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB1D810)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSurfGameItemAction_TypeDefinitionIndex = 69282;

	class ConfigSurfGameItemAction : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSURFGAMEITEMACTION__CTOR_OFFSET))(this);
		}

		::System::Void Execute_1(::JADAJOCMMJB* source)
		{
			return ((::System::Void(*)(::PVOID, ::JADAJOCMMJB*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSURFGAMEITEMACTION_EXECUTE_1_OFFSET))(this, source);
		}
	};
}
