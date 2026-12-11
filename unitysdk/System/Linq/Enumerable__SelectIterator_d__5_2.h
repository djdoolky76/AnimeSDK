#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

namespace System::Linq
{
	inline static constexpr unsigned int Enumerable__SelectIterator_d__5_2_TypeDefinitionIndex = 55031;

	template <typename T1, typename T2>
	class Enumerable__SelectIterator_d__5_2 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x0
		T1 __2__current; // 0x0
		::System::Int32 __l__initialThreadId; // 0x0
		::System::Collections::Generic::IEnumerable_1<::System::Object*>* source; // 0x0
		::System::Collections::Generic::IEnumerable_1<::System::Object*>* __3__source; // 0x0
		::System::Func_3<::System::Object*, ::System::Int32, ::System::Object*>* selector; // 0x0
		::System::Func_3<::System::Object*, ::System::Int32, ::System::Object*>* __3__selector; // 0x0
		::System::Int32 _index_5__2; // 0x0
		::System::Collections::Generic::IEnumerator_1<::System::Object*>* __7__wrap2; // 0x0
	};
}
