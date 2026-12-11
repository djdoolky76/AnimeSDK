#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarArrayUnion_1_TypeDefinitionIndex = 14951;

	template <typename T>
	class ConfigVarArrayUnion_1
	{
	public:
		::System::Collections::Generic::HashSet_1<T>* _tempSet; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<T>*>* l1; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<T>*>* l2; // 0x0
	};
}
