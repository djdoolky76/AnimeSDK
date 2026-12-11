#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"

namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBArrayIdentical_1_TypeDefinitionIndex = 23641;

	template <typename T>
	class BBArrayIdentical_1 : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataEntityPort* inDataBoardOwnerEntityA; // 0x0
		::miHoYo::HYG::Scripting::InDataEntityPort* inDataBoardOwnerEntityB; // 0x0
		::miHoYo::HYG::DataSharing::BlackboardSelectKey keyForEntityA; // 0x0
		::miHoYo::HYG::DataSharing::BlackboardSelectKey keyForEntityB; // 0x0
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* outDataResult; // 0x0
	};
}
