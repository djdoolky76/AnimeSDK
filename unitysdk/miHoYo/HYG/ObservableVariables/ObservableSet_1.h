#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ObservableVariables/ObservableSet.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

namespace miHoYo::HYG::ObservableVariables
{
	inline static constexpr unsigned int ObservableSet_1_TypeDefinitionIndex = 22906;

	template <typename T>
	class ObservableSet_1 : public ::miHoYo::HYG::ObservableVariables::ObservableSet
	{
	public:
		::System::Collections::Generic::HashSet_1<T>* _innerSet; // 0x0
		::miHoYo::HYG::Events::HEvent_1<::System::Object*>* _onSetChanged; // 0x0
	};
}
