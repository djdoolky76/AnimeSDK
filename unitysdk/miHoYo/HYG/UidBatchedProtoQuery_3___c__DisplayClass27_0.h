#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { template <typename T1, typename T2, typename T3> class UidBatchedProtoQuery_3; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int UidBatchedProtoQuery_3___c__DisplayClass27_0_TypeDefinitionIndex = 25238;

	template <typename T1, typename T2, typename T3>
	class UidBatchedProtoQuery_3___c__DisplayClass27_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::UidBatchedProtoQuery_3<::System::Object*, ::System::Object*, ::System::Object*>* __4__this; // 0x0
		::System::UInt32 token; // 0x0
		::System::Collections::Generic::List_1<::System::UInt32>* batch; // 0x0
	};
}
