#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class LowLevelListWithIList_1; }

namespace System::Collections::Generic
{
	inline static constexpr unsigned int LowLevelListWithIList_1_Enumerator_TypeDefinitionIndex = 42481;

	template <typename T>
	struct alignas(8) LowLevelListWithIList_1_Enumerator
	{
		::System::Collections::Generic::LowLevelListWithIList_1<::System::Object*>* _list; // 0x0
		::System::Int32 _index; // 0x0
		::System::Int32 _version; // 0x0
		T _current; // 0x0
	};
}
