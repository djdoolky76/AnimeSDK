#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic
{
	inline static constexpr unsigned int LowLevelDictionary_2_Entry_TypeDefinitionIndex = 41814;

	template <typename T1, typename T2>
	class LowLevelDictionary_2_Entry : public ::System::Object
	{
	public:
		T1 _key; // 0x0
		T2 _value; // 0x0
		::System::Object* _next; // 0x0
	};
}
