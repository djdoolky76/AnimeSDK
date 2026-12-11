#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::ObjectModel { template <typename T> class ObservableCollection_1; }

namespace System::Collections::ObjectModel
{
	inline static constexpr unsigned int ObservableCollection_1_SimpleMonitor_TypeDefinitionIndex = 49977;

	template <typename T>
	class ObservableCollection_1_SimpleMonitor : public ::System::Object
	{
	public:
		::System::Int32 _busyCount; // 0x0
		::System::Collections::ObjectModel::ObservableCollection_1<T>* _collection; // 0x0
	};
}
