#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ObservableVariables/ObservableMap.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

namespace miHoYo::HYG::ObservableVariables
{
	inline static constexpr unsigned int ObservableMap_2_TypeDefinitionIndex = 8605;

	template <typename T1, typename T2>
	class ObservableMap_2 : public ::miHoYo::HYG::ObservableVariables::ObservableMap
	{
	public:
		::System::Collections::Generic::Dictionary_2<T1, T2>* _innerMap; // 0x0
		::miHoYo::HYG::Events::HEvent_1<::System::Object*>* _onMapChanged; // 0x0
	};
}
