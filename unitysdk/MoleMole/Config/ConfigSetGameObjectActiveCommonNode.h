#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigUIBaseActionNode.h"

class GJACGENHMPJ;
namespace MoleMole::Config { class BoolUISpecialNum; }
namespace MoleMole::Config { class StringUISpecialNum; }

#define MOLEMOLE_CONFIG_CONFIGSETGAMEOBJECTACTIVECOMMONNODE_GETUIANIMATIONNODE_OFFSET UNITYSDK_OFFSET(0x18CB7280)
#define MOLEMOLE_CONFIG_CONFIGSETGAMEOBJECTACTIVECOMMONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x18CB72F0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSetGameObjectActiveCommonNode_TypeDefinitionIndex = 51988;

	class ConfigSetGameObjectActiveCommonNode : public ::MoleMole::Config::ConfigUIBaseActionNode
	{
	public:
		::MoleMole::Config::StringUISpecialNum* GameObjectKey; // 0x18
		::MoleMole::Config::BoolUISpecialNum* IsActive; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSETGAMEOBJECTACTIVECOMMONNODE__CTOR_OFFSET))(this);
		}

		::GJACGENHMPJ* GetUIAnimationNode()
		{
			return ((::GJACGENHMPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSETGAMEOBJECTACTIVECOMMONNODE_GETUIANIMATIONNODE_OFFSET))(this);
		}
	};
}
