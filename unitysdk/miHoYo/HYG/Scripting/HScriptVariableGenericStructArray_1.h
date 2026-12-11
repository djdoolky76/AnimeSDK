#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableGenericStructArray_1_TypeDefinitionIndex = 24178;

	template <typename T>
	class HScriptVariableGenericStructArray_1
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* _Value_k__BackingField; // 0x0
	};
}
