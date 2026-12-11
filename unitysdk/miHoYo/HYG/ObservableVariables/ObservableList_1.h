#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ObservableVariables/ObservableList.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

namespace miHoYo::HYG::ObservableVariables
{
	inline static constexpr unsigned int ObservableList_1_TypeDefinitionIndex = 25633;

	template <typename T>
	class ObservableList_1 : public ::miHoYo::HYG::ObservableVariables::ObservableList
	{
	public:
		::miHoYo::HYG::Events::HEvent_1<::System::Object*>* _onListChanged; // 0x0
		::System::Collections::Generic::List_1<T>* _innerList; // 0x0
	};
}
