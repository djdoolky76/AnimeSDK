#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Linq { template <typename T1, typename T2> class IGrouping_2; }
namespace System::Linq { template <typename T1, typename T2> class Lookup_2; }

namespace System::Linq
{
	inline static constexpr unsigned int Lookup_2__GetEnumerator_d__12_TypeDefinitionIndex = 55095;

	template <typename T1, typename T2>
	class Lookup_2__GetEnumerator_d__12 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x0
		::System::Linq::IGrouping_2<::System::Object*, T1>* __2__current; // 0x0
		::System::Linq::Lookup_2<::System::Object*, T1>* __4__this; // 0x0
		::System::Object* _g_5__2; // 0x0
	};
}
