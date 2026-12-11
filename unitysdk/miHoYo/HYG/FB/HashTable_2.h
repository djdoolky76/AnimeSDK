#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/FB/HashTable.h"

namespace System { class Object; }

namespace miHoYo::HYG::FB
{
	inline static constexpr unsigned int HashTable_2_TypeDefinitionIndex = 39878;

	template <typename T1, typename T2>
	class HashTable_2 : public ::miHoYo::HYG::FB::HashTable
	{
	public:
		::System::Object* _comparer; // 0x0
		::Il2CppArray<::System::Object*>* _entries; // 0x0
	};
}
