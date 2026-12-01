#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigUIBaseActionNode.h"

class GJACGENHMPJ;

#define MOLEMOLE_CONFIG_CONFIGMODIFYPLUGIN_GETUIANIMATIONNODE_OFFSET UNITYSDK_OFFSET(0x1C12DFB0)
#define MOLEMOLE_CONFIG_CONFIGMODIFYPLUGIN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C12E070)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigModifyPlugin_TypeDefinitionIndex = 46620;

	class ConfigModifyPlugin : public ::MoleMole::Config::ConfigUIBaseActionNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMODIFYPLUGIN__CTOR_OFFSET))(this);
		}

		::GJACGENHMPJ* GetUIAnimationNode()
		{
			return ((::GJACGENHMPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMODIFYPLUGIN_GETUIANIMATIONNODE_OFFSET))(this);
		}
	};
}
