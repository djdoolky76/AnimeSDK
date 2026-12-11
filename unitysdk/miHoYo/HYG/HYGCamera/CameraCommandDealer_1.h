#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int CameraCommandDealer_1_TypeDefinitionIndex = 22812;

	template <typename T>
	class CameraCommandDealer_1 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<T>* commands; // 0x0
		::System::Action_1<T>* action; // 0x0
		::System::Boolean _ShouldBroadcast_k__BackingField; // 0x0
	};
}
