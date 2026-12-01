#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ChessboardChangeGridType.h"
#include "unitysdk/MoleMole/Config/ConfigUIBaseActionNode.h"
#include "unitysdk/MoleMole/Config/DiffusionChangeGridConfig.h"
#include "unitysdk/MoleMole/Config/SinkAllThenRiseAllPhaseType.h"

class GJACGENHMPJ;

#define MOLEMOLE_CONFIG_CONFIGCHANGEGRIDNODE_GETUIANIMATIONNODE_OFFSET UNITYSDK_OFFSET(0x1BC96720)
#define MOLEMOLE_CONFIG_CONFIGCHANGEGRIDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BC96820)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigChangeGridNode_TypeDefinitionIndex = 53795;

	class ConfigChangeGridNode : public ::MoleMole::Config::ConfigUIBaseActionNode
	{
	public:
		::MoleMole::Config::SinkAllThenRiseAllPhaseType SinkAllThenRiseAllPhase; // 0x18
		::MoleMole::Config::ChessboardChangeGridType changeGridType; // 0x1C
		::System::Single ChangeGridDelay; // 0x20
		::MoleMole::Config::DiffusionChangeGridConfig RiseDiffusionConfig; // 0x24
		::MoleMole::Config::DiffusionChangeGridConfig SinkDiffusionConfig; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCHANGEGRIDNODE__CTOR_OFFSET))(this);
		}

		::GJACGENHMPJ* GetUIAnimationNode()
		{
			return ((::GJACGENHMPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCHANGEGRIDNODE_GETUIANIMATIONNODE_OFFSET))(this);
		}
	};
}
