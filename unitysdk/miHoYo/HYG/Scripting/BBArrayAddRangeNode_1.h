#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/Scripting/SetBlackboardNode.h"

namespace miHoYo::HYG::Scripting { class InDataEntityPort; }

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBArrayAddRangeNode_1_TypeDefinitionIndex = 19591;

	template <typename T>
	class BBArrayAddRangeNode_1 : public ::miHoYo::HYG::Scripting::SetBlackboardNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataEntityPort* inDataSourceBoardOwnerEntity; // 0x0
		::miHoYo::HYG::DataSharing::BlackboardSelectKey sourceBoardKey; // 0x0
	};
}
