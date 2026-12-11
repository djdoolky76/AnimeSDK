#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class LazyHelper; }
namespace System { template <typename T> class Func_1; }

namespace System
{
	inline static constexpr unsigned int Lazy_1_TypeDefinitionIndex = 43396;

	template <typename T>
	class Lazy_1 : public ::System::Object
	{
	public:
		::System::LazyHelper* _state; // 0x0
		::System::Func_1<T>* _factory; // 0x0
		T _value; // 0x0
	};
}
