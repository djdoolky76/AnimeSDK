#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarArrayOptRemoveAt_1_TypeDefinitionIndex = 4024;

	template <typename T>
	class ConfigVarArrayOptRemoveAt_1
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<T>*>* source; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* index; // 0x0
	};
}
