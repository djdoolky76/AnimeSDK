#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEHFABBBCBD.h"
#include "unitysdk/MoleMole/Config/ConfigUIBaseActionNode.h"
#include "unitysdk/ProtoScript/NodeState.h"
#include "unitysdk/ProtoScript/NodeVisible.h"

class GJACGENHMPJ;
namespace MoleMole::Config { class ListCellUISpecialNum; }
namespace MoleMole::Config { class ListIntUISpecialNum; }

#define MOLEMOLE_CONFIG_CONFIGSETCHESSBOARDNODE_GETUIANIMATIONNODE_OFFSET UNITYSDK_OFFSET(0x1D1E1710)
#define MOLEMOLE_CONFIG_CONFIGSETCHESSBOARDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1E17D0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSetChessboardNode_TypeDefinitionIndex = 95052;

	class ConfigSetChessboardNode : public ::MoleMole::Config::ConfigUIBaseActionNode
	{
	public:
		::MoleMole::Config::ListCellUISpecialNum* PieceCellList; // 0x18
		::MoleMole::Config::ListIntUISpecialNum* PieceIndexList; // 0x20
		::System::Int32 EventID; // 0x28
		::ProtoScript::NodeVisible NodeVisible; // 0x2C
		::DEHFABBBCBD SubState; // 0x30
		::ProtoScript::NodeState NodeState; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSETCHESSBOARDNODE__CTOR_OFFSET))(this);
		}

		::GJACGENHMPJ* GetUIAnimationNode()
		{
			return ((::GJACGENHMPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSETCHESSBOARDNODE_GETUIANIMATIONNODE_OFFSET))(this);
		}
	};
}
