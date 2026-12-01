#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigUIBaseActionNode.h"

class GJACGENHMPJ;

#define MOLEMOLE_CONFIG_CONFIGBIGTVMINIGAMESWITCHNODE_GETUIANIMATIONNODE_OFFSET UNITYSDK_OFFSET(0x13338010)
#define MOLEMOLE_CONFIG_CONFIGBIGTVMINIGAMESWITCHNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x133380D0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigBigTVMinigameSwitchNode_TypeDefinitionIndex = 74610;

	class ConfigBigTVMinigameSwitchNode : public ::MoleMole::Config::ConfigUIBaseActionNode
	{
	public:
		::System::Boolean Open; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGBIGTVMINIGAMESWITCHNODE__CTOR_OFFSET))(this);
		}

		::GJACGENHMPJ* GetUIAnimationNode()
		{
			return ((::GJACGENHMPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGBIGTVMINIGAMESWITCHNODE_GETUIANIMATIONNODE_OFFSET))(this);
		}
	};
}
