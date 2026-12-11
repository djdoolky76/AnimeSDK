#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int ThreadSafeStore_2_TypeDefinitionIndex = 55513;

	template <typename T1, typename T2>
	class ThreadSafeStore_2 : public ::System::Object
	{
	public:
		::System::Collections::Concurrent::ConcurrentDictionary_2<T1, T2>* _concurrentStore; // 0x0
		::System::Func_2<T1, T2>* _creator; // 0x0
	};
}
