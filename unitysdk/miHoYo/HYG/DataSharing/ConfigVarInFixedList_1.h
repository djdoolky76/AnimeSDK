#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarInFixedList_1_TypeDefinitionIndex = 9327;

	template <typename T>
	class ConfigVarInFixedList_1
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<T>* _target; // 0x0
		::System::Collections::Generic::List_1<T>* _list; // 0x0
	};
}
