#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigUIBaseActionNode.h"

class GJACGENHMPJ;
namespace MoleMole::Config { class IntUISpecialNum; }

#define MOLEMOLE_CONFIG_CONFIGPLAYCUSTOMSOUNDNODE_GETUIANIMATIONNODE_OFFSET UNITYSDK_OFFSET(0x1D8907A0)
#define MOLEMOLE_CONFIG_CONFIGPLAYCUSTOMSOUNDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D890810)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigPlayCustomSoundNode_TypeDefinitionIndex = 70871;

	class ConfigPlayCustomSoundNode : public ::MoleMole::Config::ConfigUIBaseActionNode
	{
	public:
		::MoleMole::Config::IntUISpecialNum* ID; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPLAYCUSTOMSOUNDNODE__CTOR_OFFSET))(this);
		}

		::GJACGENHMPJ* GetUIAnimationNode()
		{
			return ((::GJACGENHMPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPLAYCUSTOMSOUNDNODE_GETUIANIMATIONNODE_OFFSET))(this);
		}
	};
}
