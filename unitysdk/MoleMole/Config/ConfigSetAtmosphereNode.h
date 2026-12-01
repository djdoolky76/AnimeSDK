#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AtmosphereSourceType.h"
#include "unitysdk/MoleMole/Config/ConfigUIBaseActionNode.h"

class GJACGENHMPJ;
namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGSETATMOSPHERENODE_GETUIANIMATIONNODE_OFFSET UNITYSDK_OFFSET(0x1AB1C430)
#define MOLEMOLE_CONFIG_CONFIGSETATMOSPHERENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB1C4F0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSetAtmosphereNode_TypeDefinitionIndex = 61394;

	class ConfigSetAtmosphereNode : public ::MoleMole::Config::ConfigUIBaseActionNode
	{
	public:
		::System::String* TargetAtmosphere; // 0x18
		::MoleMole::Config::AtmosphereSourceType AtmosphereType; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSETATMOSPHERENODE__CTOR_OFFSET))(this);
		}

		::GJACGENHMPJ* GetUIAnimationNode()
		{
			return ((::GJACGENHMPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSETATMOSPHERENODE_GETUIANIMATIONNODE_OFFSET))(this);
		}
	};
}
