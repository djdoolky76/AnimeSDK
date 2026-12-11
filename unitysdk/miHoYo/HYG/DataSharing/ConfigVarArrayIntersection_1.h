#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarArrayIntersection_1_TypeDefinitionIndex = 8777;

	template <typename T>
	class ConfigVarArrayIntersection_1
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<T>*>* l1; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<T>*>* l2; // 0x0
		::System::Collections::Generic::HashSet_1<T>* _set; // 0x0
		::System::Collections::Generic::HashSet_1<T>* _set2; // 0x0
	};
}
