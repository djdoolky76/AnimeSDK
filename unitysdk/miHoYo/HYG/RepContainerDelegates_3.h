#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Func_2; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RepContainerDelegates_3_TypeDefinitionIndex = 35635;

	template <typename T1, typename T2, typename T3>
	class RepContainerDelegates_3 : public ::System::Object
	{
	public:
		::System::Func_2<T1, ::System::Boolean>* HasAuthority; // 0x0
		::System::Action_3<T1, T2, T3>* OnAttach; // 0x0
		::System::Action_3<T1, T2, T3>* OnDetach; // 0x0
	};
}
