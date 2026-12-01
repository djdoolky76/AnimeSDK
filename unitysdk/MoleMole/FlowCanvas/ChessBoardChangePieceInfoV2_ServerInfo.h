#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICCELGDOAIK.h"
#include "unitysdk/MoleMole/FlowCanvas/Optional_1.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/NEFMIDIPKPN_ILKFOHAIBGL.h"
#include "unitysdk/NOMFEOFFLEI.h"
#include "unitysdk/ProtoScript/NodeState.h"
#include "unitysdk/ProtoScript/NodeVisible.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::FlowCanvas
{
	inline static constexpr unsigned int ChessBoardChangePieceInfoV2_ServerInfo_TypeDefinitionIndex = 86326;

	struct alignas(8) ChessBoardChangePieceInfoV2_ServerInfo
	{
		::MoleMole::Vector2Int Index; // 0x10
		::MoleMole::FlowCanvas::Optional_1<::System::Int32> EventID; // 0x18
		::MoleMole::FlowCanvas::Optional_1<::NOMFEOFFLEI> Flag; // 0x20
		::MoleMole::FlowCanvas::Optional_1<::ProtoScript::NodeState> NodeState; // 0x28
		::MoleMole::FlowCanvas::Optional_1<::ProtoScript::NodeVisible> VisibleState; // 0x30
		::MoleMole::FlowCanvas::Optional_1<::ICCELGDOAIK> GridType; // 0x38
		::NEFMIDIPKPN_ILKFOHAIBGL ChangeType; // 0x40
	};
}
