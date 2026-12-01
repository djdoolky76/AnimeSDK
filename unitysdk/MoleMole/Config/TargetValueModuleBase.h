#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_CONFIG_TARGETVALUEMODULEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x16E26DE0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int TargetValueModuleBase_TypeDefinitionIndex = 68190;

	class TargetValueModuleBase : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TARGETVALUEMODULEBASE__CTOR_OFFSET))(this);
		}
	};
}
