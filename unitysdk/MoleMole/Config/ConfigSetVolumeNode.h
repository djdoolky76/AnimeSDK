#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IEAMINKLFBK.h"
#include "unitysdk/MoleMole/Config/ConfigUIBaseActionNode.h"

class GJACGENHMPJ;

#define MOLEMOLE_CONFIG_CONFIGSETVOLUMENODE_GETUIANIMATIONNODE_OFFSET UNITYSDK_OFFSET(0x175FFFD0)
#define MOLEMOLE_CONFIG_CONFIGSETVOLUMENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x17600090)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSetVolumeNode_TypeDefinitionIndex = 67088;

	class ConfigSetVolumeNode : public ::MoleMole::Config::ConfigUIBaseActionNode
	{
	public:
		::IEAMINKLFBK VolumeType; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSETVOLUMENODE__CTOR_OFFSET))(this);
		}

		::GJACGENHMPJ* GetUIAnimationNode()
		{
			return ((::GJACGENHMPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSETVOLUMENODE_GETUIANIMATIONNODE_OFFSET))(this);
		}
	};
}
