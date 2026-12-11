#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

namespace ZenFulcrum::EmbeddedBrowser::Promises
{
	inline static constexpr unsigned int EnumerableExt__LazyEach_d__1_1_TypeDefinitionIndex = 56560;

	template <typename T>
	class EnumerableExt__LazyEach_d__1_1 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x0
		T __2__current; // 0x0
		::System::Int32 __l__initialThreadId; // 0x0
		::System::Collections::Generic::IEnumerable_1<::System::Object*>* source; // 0x0
		::System::Collections::Generic::IEnumerable_1<::System::Object*>* __3__source; // 0x0
		::System::Action_1<::System::Object*>* fn; // 0x0
		::System::Action_1<::System::Object*>* __3__fn; // 0x0
		::System::Collections::Generic::IEnumerator_1<::System::Object*>* __7__wrap1; // 0x0
	};
}
