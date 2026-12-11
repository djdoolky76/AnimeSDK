#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int InternalSDKUtils__Zip_d__27_3_TypeDefinitionIndex = 41577;

	template <typename T1, typename T2, typename T3>
	class InternalSDKUtils__Zip_d__27_3 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x0
		T1 __2__current; // 0x0
		::System::Int32 __l__initialThreadId; // 0x0
		::System::Collections::Generic::IEnumerable_1<::System::Object*>* first; // 0x0
		::System::Collections::Generic::IEnumerable_1<::System::Object*>* __3__first; // 0x0
		::System::Collections::Generic::IEnumerable_1<::System::Object*>* second; // 0x0
		::System::Collections::Generic::IEnumerable_1<::System::Object*>* __3__second; // 0x0
		::System::Func_3<::System::Object*, ::System::Object*, ::System::Object*>* resultSelector; // 0x0
		::System::Func_3<::System::Object*, ::System::Object*, ::System::Object*>* __3__resultSelector; // 0x0
		::System::Collections::Generic::IEnumerator_1<::System::Object*>* _enumerator1_5__2; // 0x0
		::System::Collections::Generic::IEnumerator_1<::System::Object*>* _enumerator2_5__3; // 0x0
	};
}
