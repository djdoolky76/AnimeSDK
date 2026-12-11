#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

namespace miHoYo::HYG::Verifiable
{
	inline static constexpr unsigned int VerifiableNode_1_TypeDefinitionIndex = 15812;

	template <typename T>
	class VerifiableNode_1 : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Object*>* _commandHandlers; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Object*>* _queryHandlers; // 0x0
		::System::Boolean _registrationsFrozen; // 0x0
	};
}
