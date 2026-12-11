#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Verifiable { template <typename T> class NodeCommandHandler_1; }

namespace miHoYo::HYG::Verifiable
{
	inline static constexpr unsigned int VerifiableNode_1_CommandHandlerRegistration_1_TypeDefinitionIndex = 15809;

	template <typename T>
	class VerifiableNode_1_CommandHandlerRegistration_1 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Verifiable::NodeCommandHandler_1<::System::Object*>* _handler; // 0x0
	};
}
