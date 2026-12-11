#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int UidBatchedProtoQuery_3_RequestContext_TypeDefinitionIndex = 25234;

	template <typename T1, typename T2, typename T3>
	class UidBatchedProtoQuery_3_RequestContext : public ::System::Object
	{
	public:
		::System::Action_1<::System::Object*>* Callback; // 0x0
		::System::Int32 RemainingCount; // 0x0
		::System::Collections::Generic::List_1<::System::UInt32>* RequestedUids; // 0x0
	};
}
