#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarArrayRandomChoice_1_TypeDefinitionIndex = 21525;

	template <typename T>
	class ConfigVarArrayRandomChoice_1
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<T>*>* Source; // 0x0
	};
}
