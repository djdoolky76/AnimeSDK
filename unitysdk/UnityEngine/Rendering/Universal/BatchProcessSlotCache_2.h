#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BatchProcessSlotCache_2_TypeDefinitionIndex = 3172;

	template <typename T1, typename T2>
	class BatchProcessSlotCache_2 : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<T1, ::System::Object*>* _cache; // 0x0
		::Il2CppArray<T1>* _slots; // 0x0
		::System::Collections::Generic::Queue_1<::System::Int32>* _availableSlots; // 0x0
		::System::Collections::Generic::Queue_1<::System::Object*>* _pendingAdds; // 0x0
		::System::Collections::Generic::Queue_1<::System::Object*>* _pendingUpdates; // 0x0
		::System::Collections::Generic::Queue_1<T1>* _pendingRemoves; // 0x0
		::System::Action_1<T2>* _onValueDiscarded; // 0x0
		::System::Int32 _Capacity_k__BackingField; // 0x0
	};
}
