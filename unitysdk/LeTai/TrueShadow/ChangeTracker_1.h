#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int ChangeTracker_1_TypeDefinitionIndex = 60394;

	template <typename T>
	class ChangeTracker_1 : public ::System::Object
	{
	public:
		T previousValue; // 0x0
		::System::Func_1<T>* getValue; // 0x0
		::System::Func_2<T, T>* onChange; // 0x0
		::System::Func_3<T, T, ::System::Boolean>* compare; // 0x0
	};
}
