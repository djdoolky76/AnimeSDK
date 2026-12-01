#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigUIBaseActionNode.h"

class GJACGENHMPJ;
namespace MoleMole::Config { class StringUISpecialNum; }

#define MOLEMOLE_CONFIG_CONFIGREMOVENPCNODE_GETUIANIMATIONNODE_OFFSET UNITYSDK_OFFSET(0x1BEA57C0)
#define MOLEMOLE_CONFIG_CONFIGREMOVENPCNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BEA5880)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigRemoveNpcNode_TypeDefinitionIndex = 61326;

	class ConfigRemoveNpcNode : public ::MoleMole::Config::ConfigUIBaseActionNode
	{
	public:
		::MoleMole::Config::StringUISpecialNum* RemoveUIDKey; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGREMOVENPCNODE__CTOR_OFFSET))(this);
		}

		::GJACGENHMPJ* GetUIAnimationNode()
		{
			return ((::GJACGENHMPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGREMOVENPCNODE_GETUIANIMATIONNODE_OFFSET))(this);
		}
	};
}
