#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Verifiable { template <typename T1, typename T2> class NodeQueryHandler_2; }

namespace miHoYo::HYG::Verifiable
{
	inline static constexpr unsigned int VerifiableNode_1_QueryHandlerRegistration_2_TypeDefinitionIndex = 15811;

	template <typename T1, typename T2>
	class VerifiableNode_1_QueryHandlerRegistration_2 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Verifiable::NodeQueryHandler_2<::System::Object*, ::System::Object*>* _handler; // 0x0
	};
}
