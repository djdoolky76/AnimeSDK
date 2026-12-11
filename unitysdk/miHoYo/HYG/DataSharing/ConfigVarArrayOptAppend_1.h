#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarArrayOptAppend_1_TypeDefinitionIndex = 13986;

	template <typename T>
	class ConfigVarArrayOptAppend_1
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<T>*>* source; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<T>* target; // 0x0
	};
}
