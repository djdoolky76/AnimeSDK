#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigUIBaseActionNode.h"

class GJACGENHMPJ;

#define MOLEMOLE_CONFIG_CONFIGLEVELRESULTEXITNODE_GETUIANIMATIONNODE_OFFSET UNITYSDK_OFFSET(0x14534790)
#define MOLEMOLE_CONFIG_CONFIGLEVELRESULTEXITNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x14534800)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigLevelResultExitNode_TypeDefinitionIndex = 78607;

	class ConfigLevelResultExitNode : public ::MoleMole::Config::ConfigUIBaseActionNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLEVELRESULTEXITNODE__CTOR_OFFSET))(this);
		}

		::GJACGENHMPJ* GetUIAnimationNode()
		{
			return ((::GJACGENHMPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLEVELRESULTEXITNODE_GETUIANIMATIONNODE_OFFSET))(this);
		}
	};
}
