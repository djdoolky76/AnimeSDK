#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Threading { class AutoResetEvent; }
namespace System::Threading { class Thread; }

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int BackgroundDispatcher_1_TypeDefinitionIndex = 41472;

	template <typename T>
	class BackgroundDispatcher_1 : public ::System::Object
	{
	public:
		// static const ::System::Int32 MAX_QUEUE_SIZE = 0x64; // 0x0
		::System::Boolean isDisposed; // 0x0
		::System::Action_1<T>* action; // 0x0
		::System::Collections::Generic::Queue_1<T>* queue; // 0x0
		::System::Threading::Thread* backgroundThread; // 0x0
		::System::Threading::AutoResetEvent* resetEvent; // 0x0
		::System::Boolean shouldStop; // 0x0
		::System::Boolean _IsRunning_k__BackingField; // 0x0
	};
}
