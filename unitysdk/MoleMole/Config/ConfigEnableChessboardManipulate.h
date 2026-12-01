#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigUIBaseActionNode.h"

class GJACGENHMPJ;

#define MOLEMOLE_CONFIG_CONFIGENABLECHESSBOARDMANIPULATE_GETUIANIMATIONNODE_OFFSET UNITYSDK_OFFSET(0x1D160AE0)
#define MOLEMOLE_CONFIG_CONFIGENABLECHESSBOARDMANIPULATE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D160BA0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigEnableChessboardManipulate_TypeDefinitionIndex = 47364;

	class ConfigEnableChessboardManipulate : public ::MoleMole::Config::ConfigUIBaseActionNode
	{
	public:
		::System::Boolean Enable; // 0x18
		::System::Boolean Total; // 0x19

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENABLECHESSBOARDMANIPULATE__CTOR_OFFSET))(this);
		}

		::GJACGENHMPJ* GetUIAnimationNode()
		{
			return ((::GJACGENHMPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENABLECHESSBOARDMANIPULATE_GETUIANIMATIONNODE_OFFSET))(this);
		}
	};
}
