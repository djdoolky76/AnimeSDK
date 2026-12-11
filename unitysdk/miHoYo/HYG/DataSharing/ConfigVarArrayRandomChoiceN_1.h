#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarArrayRandomChoiceN_1_TypeDefinitionIndex = 6215;

	template <typename T>
	class ConfigVarArrayRandomChoiceN_1
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<T>*>* source; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* count; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* _swapMap; // 0x0
	};
}
