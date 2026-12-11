#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"

namespace miHoYo::HYG::Scripting { class InDataPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int DecodeCustomEventDataNode_1_TypeDefinitionIndex = 1099;

	template <typename T>
	class DecodeCustomEventDataNode_1 : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* decodeSuc; // 0x0
		::miHoYo::HYG::Scripting::InDataPort* inDataEventData; // 0x0
		T _data; // 0x0
	};
}
