#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIndexer_1_TypeDefinitionIndex = 17081;

	template <typename T>
	class ConfigVarIndexer_1
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _index; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<T>*>* _array; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<T>* _fallbackValue; // 0x0
	};
}
